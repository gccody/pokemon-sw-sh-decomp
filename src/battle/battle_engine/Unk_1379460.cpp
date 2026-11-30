// Scope: common
// Unk_1379460 (declared in src/battle/battle_engine/Unk_1379600.h), in a TU of
// its own: Unk_2432ae0::Unk_1379170 (Unk_1378de0.cpp) calls it, and the
// original doesn't inline it there.
#include "battle/battle_engine/Unk_1379600.h"

// 0x7101379460
bool Unk_1379460(Unk_1379460_Arg, u32 species) {
    switch (species) {
        case 6:
        case 12:
        case 25:
        case 52:
        case 68:
        case 94:
        case 99:
        case 131:
        case 133:
        case 143:
        case 569:
        case 809:
        case 823:
        case 826:
        case 834:
        case 839:
        case 841:
        case 842:
        case 844:
        case 849:
        case 851:
        case 858:
        case 861:
        case 869:
        case 879:
        case 884:
        case 890:
            return true;
    }
    return false;
}
