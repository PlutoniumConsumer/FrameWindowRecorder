param(
  [Parameter(Mandatory=$true)][string]$NdkPath,
  [string]$SdkPath = $env:GEODE_SDK,
  [ValidateSet('arm64-v8a','armeabi-v7a')][string]$Abi='arm64-v8a',
  [string]$CMake='cmake',
  [string]$GeodeCli='geode',
  [string]$Ninja='ninja'
)
$ErrorActionPreference='Stop'
if(-not $SdkPath){throw 'Set GEODE_SDK or pass the Geode SDK directory.'}
$env:GEODE_SDK=(Resolve-Path -LiteralPath $SdkPath).Path
$ndk=(Resolve-Path -LiteralPath $NdkPath).Path
$toolchain=Join-Path $ndk 'build/cmake/android.toolchain.cmake'
if(-not (Test-Path -LiteralPath $toolchain)){throw 'Invalid Android NDK directory.'}
$cli=(Get-Command $GeodeCli -ErrorAction Stop).Source
$ninjaPath=(Get-Command $Ninja -ErrorAction Stop).Source
$target=if($Abi -eq 'arm64-v8a'){'Android64'}else{'Android32'}
$build=Join-Path $PSScriptRoot "build-$target"
& $CMake -S $PSScriptRoot -B $build -G Ninja `
  "-DCMAKE_MAKE_PROGRAM=$ninjaPath" "-DGEODE_CLI=$cli" "-DCMAKE_TOOLCHAIN_FILE=$toolchain" `
  "-DANDROID_ABI=$Abi" '-DANDROID_PLATFORM=android-23' '-DANDROID_STL=c++_shared' `
  "-DGEODE_TARGET_PLATFORM=$target" '-DCMAKE_BUILD_TYPE=Release'
if($LASTEXITCODE -ne 0){throw 'Android CMake configuration failed.'}
& $CMake --build $build --parallel 4
if($LASTEXITCODE -ne 0){throw 'Android compilation/package failed.'}
Get-ChildItem -LiteralPath $build -Recurse -Filter '*.geode'
