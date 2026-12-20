#pragma once
#include <string>
#include <string_view>
namespace meter {
// Conservative Windows-safe basename: no path separators, device names, or trailing dots.
inline std::string exportStem(std::string_view level) {
    std::string out="FWR-";
    for (unsigned char c : level) {
        if (out.size()>=80) break;
        if ((c>='a'&&c<='z')||(c>='A'&&c<='Z')||(c>='0'&&c<='9')||c=='-'||c=='_') out+=static_cast<char>(c);
        else if(out.back()!='-') out+='-';
    }
    while (out.size()>4 && out.back()=='-') out.pop_back();
    if(out.size()==4) out+="macro";
    return out;
}
}
