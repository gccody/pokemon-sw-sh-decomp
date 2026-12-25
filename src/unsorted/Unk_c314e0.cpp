// Scope: common
#include <types.h>

#include "unsorted/Unk_d0c0.h"

class Unk_23f4760;
bool Unk_1502120(const Unk_5cfaf0_Name& name);
u32 Unk_c25c90(u64 list, void* kind);
u32 Unk_c20cb0(const u32& kind, const u32& mode, const bool& flag3, const bool& flag10);
u32 Unk_c20d30(const u32& kind, const u32& mode, const bool& flag3, const bool& flag10);
void Unk_c2d5e0(void* self, void* a1);
void Unk_c2e610(void* self, void* kind, void* a2);
void Unk_e833a0(Unk_23f4760* self, const char* name);
extern const Unk_5cfad0_Literal Unk_23da750 __attribute__((visibility("hidden")));

struct Unk_c314e0_Player {
    u8 _0[0x58];
    bool field_58;
};
struct Unk_c314e0_Data {
    u8 _0[0x60];
    u8 field_60[0x218];
    Unk_c314e0_Player* field_278;
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c314e0_Data, field_278, 0x278);
struct Unk_c314e0_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_c314e0_Data* field_5d0;
    u32 field_5d8;
    u32 field_5dc;
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_c314e0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c314e0_Self, field_5e0, 0x5e0);

inline bool Unk_HasAny(void* list, u32 kind) {
    return Unk_c25c90(reinterpret_cast<u64>(list), &kind) != 0;
}
inline void Unk_Show(Unk_c314e0_Self* self, u32& kind, u32 how) {
    Unk_c2e610(self, &kind, &how);
}
inline void Unk_Set(Unk_c314e0_Self* self, bool on) {
    Unk_c2d5e0(self, &on);
}

// 0x7100c314e0
void Unk_c314e0(void* a0, void* a1) {
    Unk_c314e0_Self* self = static_cast<Unk_c314e0_Self*>(a0);
    const bool& right = *static_cast<const bool*>(a1);
    Unk_1502120(Unk_23da750.Unk_5cfad0());
    const bool any = Unk_HasAny(self->field_5d0->field_60, 11);
    self->field_5e0 = right ? Unk_c20d30(self->field_5dc, *self->field_5d0->field_280,
                                         bool(self->field_5d0->field_278->field_58), any)
                            : Unk_c20cb0(self->field_5dc, *self->field_5d0->field_280,
                                         bool(self->field_5d0->field_278->field_58), any);
    Unk_Set(self, false);
    Unk_Show(self, self->field_5dc, 1);
    Unk_Show(self, self->field_5e0, 0);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
               right ? "anime_L_tab_right_00_key_select" : "anime_L_tab_left_00_key_select");
    self->field_5d8 = 2;
}
