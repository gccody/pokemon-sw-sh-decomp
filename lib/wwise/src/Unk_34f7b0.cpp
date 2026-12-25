// Scope: common
#include <types.h>
struct Unk_24df148_Mix;
struct Unk_362ea0_T;
struct Unk_34f7b0_Self_140;
struct Unk_34f7b0_Self {
    u64 _0[0x2];
    u8 field_10[0x100];
    f32 field_110;
    f32 field_114;
    f32 field_118;
    bool field_11c;
    bool field_11d;
    u8 _11e[0x22];
    Unk_34f7b0_Self_140* field_140;
    void* field_148;
    u8 _150[0x4];
    union { u16 field_154; struct { u16 field_154_0 : 2, : 2; bool field_154_4 : 1; u16 : 11; }; };
};
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_11d, 0x11d);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self, field_148, 0x148);
struct Unk_34f7b0_Self_140 {
    u32 _0[0x7];
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    u32 field_28;
    u8 _2c[0x20];
    union { u8 field_4c; struct { u8 : 4, field_4c_4 : 1, : 1, field_4c_6 : 1, : 1; }; };
};
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self_140, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self_140, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self_140, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_34f7b0_Self_140, field_28, 0x28);
struct Unk_34f7b0_S0 {
    u32 _0[0x1];
};
f32 Unk_34fa40(void*, f32);
void Unk_3887d0(void*, void*, void*, void*, void*, void*);
void Unk_34e900(void*);
void Unk_362f80(Unk_362ea0_T*, u32);

// 0x710034f7b0
void Unk_34f7b0(Unk_24df148_Mix* a0, u32 a1, f32 a2) {
    Unk_34f7b0_Self* self = reinterpret_cast<Unk_34f7b0_Self*>(a0);
    u16 v0 = self->field_154;
    if (!(v0 & 0x800)) {
        switch (a1) {
        case 0x12:
            self->field_110 = self->field_110 + a2;
            return;
        case 0x13:
            self->field_114 = self->field_114 + a2;
            return;
        case 0x14: {
            if (self->field_140 == nullptr) {
                return;
            }
            f32 r0 = Unk_34fa40(self, a2);
            Unk_34f7b0_Self_140* p0 = self->field_140;
            p0->field_1c = p0->field_1c + r0;
            return;
        }
        case 0x15: {
            if (self->field_140 == nullptr) {
                return;
            }
            f32 r1 = Unk_34fa40(self, a2);
            Unk_34f7b0_Self_140* p1 = self->field_140;
            p1->field_24 = p1->field_24 + r1;
            return;
        }
        case 0x16: {
            if (self->field_140 == nullptr) {
                return;
            }
            f32 r2 = Unk_34fa40(self, a2);
            Unk_34f7b0_Self_140* p2 = self->field_140;
            p2->field_20 = p2->field_20 + r2;
            return;
        }
        case 0x17: {
            s32 v1 = static_cast<s32>(a2);
            self->field_154_4 |= self->field_154_0 != v1;
            self->field_154_0 = v1;
            if (self->field_154_0 != 1) {
                return;
            }
            if (self->field_140 != nullptr) {
                return;
            }
            u32 l0;
            Unk_34f7b0_S0 l1;
            Unk_3887d0(self->field_148, &self->field_140, self->field_10, &l0, &l1, &self->field_110);
            if (self->field_140 != nullptr) {
                return;
            }
            self->field_154_0 = 0;
            return;
        }
        case 0x18:
            self->field_118 = a2;
            return;
        default: {
            Unk_34f7b0_Self_140* p3 = self->field_140;
            if (p3 != nullptr) {
                switch (a1) {
                case 0x2e:
                    Unk_34e900(self);
                    return;
                default:
                    return;
                case 0x41:
                    p3->field_4c_4 = a2 != 0.0f;
                    return;
                case 0x42:
                    p3->field_4c_6 = a2 != 0.0f;
                    return;
                case 0x43:
                    Unk_362f80(reinterpret_cast<Unk_362ea0_T*>(p3), static_cast<s32>(a2));
                    return;
                case 0x44:
                    p3->field_28 = static_cast<s32>(a2);
                    return;
                }
            }
            return;
        }
        case 0x40:
            self->field_11c = a2 > 0.0f;
            return;
        case 0x45:
            self->field_11d = a2 > 0.0f;
            return;
        }
    }
}
