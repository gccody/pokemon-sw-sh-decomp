// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
struct Unk_8a9060;
struct Unk_95abd0;
struct Unk_95abe0;
struct Unk_95abf0;
struct Unk_9b4200_Self_5c8;
struct Unk_9b4200_Self {
    u64 _0[0xb9];
    Unk_9b4200_Self_5c8* field_5c8;
    u8 _5d0[0x1124];
    u32 field_16f4;
    u8 _16f8[0xc];
    u32 field_1704;
    u8 _1708[0x5c];
    u8 field_1764;
    u8 _1765[0x3];
    u32 field_1768;
};
PKMN_OFFSET_ASSERT(Unk_9b4200_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_9b4200_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b4200_Self, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_9b4200_Self, field_1764, 0x1764);
PKMN_OFFSET_ASSERT(Unk_9b4200_Self, field_1768, 0x1768);
struct Unk_9b4200_Self_5c8 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9b4200_Self_5c8, field_38, 0x38);
struct Unk_98ab90_Result {
    u64 _0[0x5f];
    u8 field_2f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ab90_Result, field_2f8, 0x2f8);
void Unk_958180(void*);
void Unk_8ea710(void*, u32, void*);
Unk_98ab90_Result* Unk_98ab90(u64);
bool Unk_95a690(void*);
void* Unk_8a9060_getField58(const Unk_8a9060*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void Unk_95a2a0(void*, u32, bool);
void Unk_95abf0_call(Unk_95abf0*, u32);
bool Unk_95abd0_check(const Unk_95abd0*);
void Unk_95abe0_call(const Unk_95abe0*);

// 0x71009b4200
bool Unk_9b4200(void* a0) {
    Unk_9b4200_Self* self = static_cast<Unk_9b4200_Self*>(a0);
    u32 v0 = self->field_16f4;
    switch (v0) {
        case 0:
            if (self->field_1764 != 0) {
                Unk_958180(self);
                Unk_8ea710(Unk_98ab90(self->field_5c8->field_38)->field_2f8, 8, self);
                self->field_16f4 = 1;
                break;
            } else {
                self->field_16f4 = 4;
                break;
            }
        default:
            if (v0 == 0x64) {
                return true;
            }
            break;
        case 1:
            if (!Unk_95a690(self)) {
                break;
            }
            Unk_8ea710(Unk_98ab90(self->field_5c8->field_38)->field_2f8, 9, self);
            return true;
        case 4: {
            u32 v2 = self->field_1768;
            void* r0 = Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self));
            u32 v3;
            if (v2 != 0) {
                if (r0 != nullptr) {
                    v3 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(Unk_8a9060_getField58(
                                              reinterpret_cast<const Unk_8a9060*>(self))),
                                          0x4000)
                             ? 0xd8
                             : 0x18;
                } else {
                    v3 = 0x18;
                }
            } else {
                if (r0 != nullptr) {
                    v3 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(Unk_8a9060_getField58(
                                              reinterpret_cast<const Unk_8a9060*>(self))),
                                          0x4000)
                             ? 0xd7
                             : 0x17;
                } else {
                    v3 = 0x17;
                }
            }
            Unk_95a2a0(self, v3, false);
            Unk_95abf0_call(reinterpret_cast<Unk_95abf0*>(self), self->field_1704);
            self->field_16f4 = 5;
        }
        case 5:
            if (!Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self))) {
                break;
            }
            Unk_95abe0_call(reinterpret_cast<const Unk_95abe0*>(self));
            return true;
    }
    return false;
}
