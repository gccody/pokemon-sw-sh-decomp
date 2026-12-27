// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The settings in the save data.
struct Unk_1357400;
struct Unk_13574f0;
u32 Unk_1357400_get(const Unk_1357400*);
u32 Unk_13574f0_get(const Unk_13574f0*);
bool Unk_13574b0(void*);

struct Unk_24ba4e0_Data {
    u8 _0[0x1f0];
    Unk_239a418_Ref<Unk_239a418> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1f0, 0x1f0);
struct Unk_24ba560_Data {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x268 - 0x50];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_268, 0x268);
struct Unk_24ba648_Data {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba648_Data, field_60, 0x60);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
extern Unk_24ba560_Data* Unk_24ba560;
extern Unk_24ba648_Data* Unk_24ba648;

void Unk_1309a90(u32);
u8 Unk_7c2b90(u32);
void Unk_7c22f0(u8, u64, u32);
void Unk_1104d80(u64);
void Unk_14bdd50(void*);

inline void Unk_ApplyMode(void* settings) {
    u8 mode = Unk_7c2b90(Unk_13574f0_get(static_cast<const Unk_13574f0*>(settings)));
    Unk_7c22f0(mode, Unk_24ba560->field_48, Unk_13574b0(settings));
}
static void Unk_ApplyMode() {
    if (Unk_239a418* settings = Unk_24ba4e0->field_1f0.m_ptr) {
        Unk_239a418_Ref<Unk_239a418> ref(settings);
        Unk_ApplyMode(settings);
    } else {
        Unk_ApplyMode(nullptr);
    }
}

// 0x7100e8e4b0
// Applies the settings of the save data.
void Unk_e8e4b0(u64) {
    Unk_239a418_Ref<Unk_239a418> settings = Unk_24ba4e0->field_1f0;
    Unk_1309a90(Unk_1357400_get(reinterpret_cast<const Unk_1357400*>(settings.m_ptr)));
    Unk_ApplyMode();
    Unk_1104d80(Unk_24ba648->field_60);
    Unk_14bdd50(Unk_24ba560->field_268);
}
