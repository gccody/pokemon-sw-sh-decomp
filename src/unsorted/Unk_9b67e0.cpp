// Scope: common
#include <types.h>
struct Unk_95abd0;
struct Unk_9b67e0_Self_5c8;
struct Unk_9b67e0_Self {
    u64 _0[0xb9];
    Unk_9b67e0_Self_5c8* field_5c8;
    u8 _5d0[0x1124];
    s32 field_16f4;
    u8 _16f8[0x30];
    u32 field_1728;
    u8 _172c[0x4];
    bool field_1730;
};
PKMN_OFFSET_ASSERT(Unk_9b67e0_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_9b67e0_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b67e0_Self, field_1728, 0x1728);
PKMN_OFFSET_ASSERT(Unk_9b67e0_Self, field_1730, 0x1730);
struct Unk_9b67e0_Self_5c8 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9b67e0_Self_5c8, field_38, 0x38);
struct Unk_98ab90_Result {
    u64 _0[0x5f];
    u8 field_2f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ab90_Result, field_2f8, 0x2f8);
bool Unk_9b6d80(void*);
void Unk_95a2a0(void*, u32, bool);
bool Unk_95abd0_check(const Unk_95abd0*);
void Unk_8ea710(void*, u32, void*);
Unk_98ab90_Result* Unk_98ab90(u64);

// 0x71009b67e0
bool Unk_9b67e0(void* a0, u32 a1) {
    Unk_9b67e0_Self* self = static_cast<Unk_9b67e0_Self*>(a0);
    if (self->field_16f4 >= 0x64) {
        return Unk_9b6d80(self);
    }
    switch (self->field_16f4) {
        case 0: {
            self->field_16f4 = 2;
            break;
        }
        case 1:
            self->field_16f4 = 2;
        case 2: {
            if (self->field_1730) {
                self->field_16f4 = 3;
                break;
            }
            self->field_16f4 = 6;
            break;
        }
        case 3: {
            Unk_95a2a0(self, 0x34, false);
            self->field_16f4 = 5;
            break;
        }
        case 5: {
            if (!Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self))) {
                break;
            }
            self->field_16f4 = 6;
            break;
        }
        case 6: {
            Unk_95a2a0(self, self->field_1728, false);
            self->field_16f4 = 7;
            break;
        }
        case 7: {
            u32 v1 = Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self));
            if (!(v1 != 0)) {
                break;
            }
            Unk_8ea710(Unk_98ab90(self->field_5c8->field_38)->field_2f8, 0x12, self);
            if (self->field_1730) {
                self->field_16f4 = 8;
                break;
            }
            self->field_16f4 = 0xb;
            break;
        }
        case 8: {
            Unk_95a2a0(self, 0x35, false);
            self->field_1730 = false;
            self->field_16f4 = 0xa;
            break;
        }
        case 0xa: {
            if (!Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self))) {
                break;
            }
            self->field_16f4 = 0xb;
            break;
        }
        case 0xb:
            return true;
    }
    return false;
}
