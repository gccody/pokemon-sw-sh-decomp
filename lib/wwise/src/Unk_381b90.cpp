// Scope: common
#include <types.h>
struct Unk_3c0010_T;
struct Unk_381b90_Self_0_0;
struct Unk_381b90_Self {
    Unk_381b90_Self_0_0** field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    u8 _12[0x1];
    u8 field_13;
};
PKMN_OFFSET_ASSERT(Unk_381b90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_381b90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_381b90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_381b90_Self, field_13, 0x13);
struct Unk_381b90_Self_0_0 {
    u8 _0[0x26b];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; };
};
struct Unk_381b90_S0 {
    u8 _0[0x26b];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; };
};
bool Unk_38e050(void*);
void Unk_38e370(void*, u32);
void Unk_38dfb0(void*, u32);
extern Unk_381b90_Self Unk_24df108;

// 0x7100381b90
void Unk_381b90(Unk_3c0010_T* a0) {
    Unk_381b90_Self* self = reinterpret_cast<Unk_381b90_Self*>(a0);
    u16 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    u32 v1 = self->field_8;
    if (v1 <= v0) {
        return;
    }
    Unk_381b90_Self_0_0** p0 = self->field_0;
    Unk_381b90_Self_0_0** p1 = p0;
    Unk_381b90_Self_0_0** v2 = p0 + v1;
    u32 v3 = 0;
    do {
        Unk_381b90_Self_0_0* p2 = *p1;
        u32 v4;
        if ((static_cast<u64>(static_cast<u32>(p2->field_26b)) & 0xe010000) == 0 && (Unk_38e050(p2) || (static_cast<u64>(static_cast<u32>(p2->field_26b)) & 0x78) == 0)) {
            v4 = v3 + 1;
        } else {
            v4 = v3;
        }
        p1 = p1 + 1;
        v3 = v4;
    } while (p1 != v2 && v3 < v0);
    if (p1 == v2) {
        return;
    }
    s32 v6 = self == &Unk_24df108 ? 2 : 1;
    do {
        Unk_381b90_S0* p3 = reinterpret_cast<Unk_381b90_S0*>(*p1);
        if ((static_cast<u64>(static_cast<u32>(p3->field_26b)) & 0x4010000) == 0) {
            if (self->field_13 != 0) {
                Unk_38e370(p3, v6);
            } else {
                Unk_38dfb0(p3, v6);
            }
        }
        ++p1;
    } while (p1 != v2);
}
