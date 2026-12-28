// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include "unsorted/Unk_2429868.h"

// 0x710127cdd0: its key function
Unk_2429868::~Unk_2429868() {}

// 0x710127cdc0
void Unk_2429868::vf9() {}

// 0x710127ceb0; its type 0x710127cf20
const Unk_239a418_Type* Unk_2429868::vf_type() {
    return Unk_GetType();
}
