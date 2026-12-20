#pragma once
namespace meter {
// Standard single-control dual mode broadcasts to both active players.
// Recorded channel identity selects an avatar only in true two-player mode.
inline unsigned replayTargets(bool twoPlayer,bool dual,bool player1,bool flipped){
    if(!twoPlayer)return dual?3u:1u;
    bool second=(!player1)!=flipped;
    return second?2u:1u;
}
}
