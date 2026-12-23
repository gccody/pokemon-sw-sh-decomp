// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_680be0;
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_13dc4e0_Local80_18;
struct Unk_13dc4e0_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13dc4e0_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local80, field_18, 0x18);
struct Unk_13dc4e0_Local60_18;
struct Unk_13dc4e0_Local60 {
    u64 field_0;
    u8 _8[0x10];
    Unk_13dc4e0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local60, field_18, 0x18);
struct Unk_13dc4e0_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13dc4e0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13dc4e0_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local80_18, field_48, 0x48);
struct Unk_13dc4e0_Self_0_90;
struct Unk_13dc4e0_Self_0 {
    u64 _0[0x12];
    Unk_13dc4e0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Self_0, field_90, 0x90);
struct Unk_13dc4e0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Local60_18, field_48, 0x48);
struct Unk_13dc4e0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13dc4e0_Self_0_90, field_60, 0x60);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
Unk_13dc4e0_Local60 Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
f32 Unk_680e00(void*, u64);
bool Unk_680e70(void*, u64);
void Unk_66c4e0(void*, u64);
void Unk_13a8200(void*, void*);

// 0x71013dc4e0
u64 Unk_13dc4e0(void* a0, void* a1) {
    Unk_13dc4e0_Local60 l1;
    Unk_13dc4e0_Self_0** self = static_cast<Unk_13dc4e0_Self_0**>(a0);
    Unk_13dc4e0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_13dc4e0_Local80 l0;
    l0.field_0 = 0x2036f83774399ea;
    l0.field_8 = "Direction";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    new (&l1) Unk_13dc4e0_Local60(Unk_680f00(a1, Unk_680c80(a1, &l0)));
    Unk_13dc4e0_Local80_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13dc4e0_Local80_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x5925fa3a92333d80;
    l0.field_8 = "Speed";
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13dc4e0_Local80_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13dc4e0_Local80_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x4278f9ad910e2a07;
    l0.field_8 = "IsEyeMove";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    bool r2 = Unk_680e70(a1, Unk_680c80(a1, &l0));
    Unk_13dc4e0_Local80_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13dc4e0_Local80_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xa8510e97a0a1bc6;
    l0.field_8 = "isEyeMoveReset";
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, &l0));
    Unk_13dc4e0_Local80_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13dc4e0_Local80_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    u64 v0 = l1.field_0;
    u64 v1;
    switch (v0) {
        case 0xec0271d2abb9a17c: {
            v1 = 5;
            break;
        }
        case 0xc511bea54c427121: {
            v1 = 3;
            break;
        }
        case 0x79bb7489a9d73fdf: {
            v1 = 4;
            break;
        }
        case 0xc64f86ecd3c82749: {
            v1 = 0;
            break;
        }
        case 0xb6daf4c38071d4b4: {
            v1 = 2;
            break;
        }
        case 0x1cd5ece8301d5f7c: {
            v1 = 1;
            break;
        }
        default: {
            v1 = v0 == 0x28f2a006427be989 ? 7 : 0;
            break;
        }
        case 0xc36ed9c9d092155a: {
            v1 = 6;
            break;
        }
    }
    u64 v2 = static_cast<u64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v2);
    u64 v3 = static_cast<u64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v3);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, r0);
    l0.field_0 = 0x8669f098304271ed;
    l0.field_8 = "CS_FObjLookAtDirectionSpeed";
    l0.field_10 = 0x1b;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13dc4e0_Local80_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13dc4e0_Local80_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13dc4e0_Local60_18* p6 = l1.field_18;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r4 = reinterpret_cast<Unk_13dc4e0_Local60_18_48*>(&p6->field_48)->vf3();
    l1.field_18 = nullptr;
    return r4;
}
