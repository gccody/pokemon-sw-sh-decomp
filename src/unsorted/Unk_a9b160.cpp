// Scope: common
#include <types.h>
struct Unk_23f4760;
struct Unk_a9b160_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0x1c];
    u32 field_614;
    u32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_a9b160_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9b160_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_a9b160_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a9b160_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_a9b160_Self, field_618, 0x618);
struct Unk_ab0c80_Self;
bool Unk_ab16d0(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_ab0d70(Unk_ab0c80_Self*, u64, u32, u32, bool);
void* Unk_aac6b0_call(void*, u32, u32, u32);
void Unk_ab2d40(Unk_ab0c80_Self*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
void Unk_ab2e90(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_a97680(void*, void*, u32, bool);
void Unk_ab0c80(Unk_ab0c80_Self*, u32, bool);
void Unk_a9b370(void*, u32, bool);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_e833a0(Unk_23f4760*, const char*);

// 0x7100a9b160
bool Unk_a9b160(void* a0, u32 a1) {
    Unk_a9b160_Self* self = static_cast<Unk_a9b160_Self*>(a0);
    u32 v0 = self->field_614;
    if (v0 != 0) {
        s32 index = v0 - 1;
        index += a1;
        if (index >= 0) {
            index -= index < 6 ? 0 : 6;
        } else {
            index += 6;
        }
        u32 v4 = index + 1;
        if (v4 != v0) {
            u32 v5 = 0;
            do {
                void* p0 = self->field_5f0;
                u32 v6 = self->field_618;
                bool r0 = Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(p0), 1, v4, v5);
                if (v6 != 2 && r0) {
                    Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, 2, v5, false);
                    Unk_a97680(self, nullptr, v5, true);
                } else {
                    void* r1 = Unk_aac6b0_call(self->field_5e8, 1, v4, v5);
                    Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0),
                               reinterpret_cast<u64>(r1), 2, v5, false);
                    if (r1 != nullptr) {
                        void* p2 = self->field_5f0;
                        Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p2), 2, v5,
                                   Unk_aa8470(self, 1, v4, v5) ? 0 : 2, r0);
                        Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 2, v5, 0);
                        Unk_a97680(self, r1, v5, true);
                    } else {
                        Unk_a97680(self, nullptr, v5, true);
                    }
                }
                u32 v7 = v5 + 1;
                v5 = v7;
            } while (v5 != 6);
            Unk_ab0c80(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, true);
            Unk_a9b370(self, v4, true);
            self->field_614 = v4;
            void* p3 = self->field_100;
            if (static_cast<s32>(a1) >= 0) {
                Unk_e837c0(static_cast<Unk_23f4760*>(p3), "anime_team_shift_right");
                Unk_e833a0(static_cast<Unk_23f4760*>(p3), "anime_team_shift_left");
                Unk_e833a0(static_cast<Unk_23f4760*>(p3), "anime_L_header_team_00_arrow_r");
                return true;
            } else {
                Unk_e837c0(static_cast<Unk_23f4760*>(p3), "anime_team_shift_left");
                Unk_e833a0(static_cast<Unk_23f4760*>(p3), "anime_team_shift_right");
                Unk_e833a0(static_cast<Unk_23f4760*>(p3), "anime_L_header_team_00_arrow_l");
                return true;
            }
        }
    }
    return false;
}
