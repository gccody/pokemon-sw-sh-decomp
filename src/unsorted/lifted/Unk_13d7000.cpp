// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_13d7000_Local50_18;
struct Unk_13d7000_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13d7000_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13d7000_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d7000_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13d7000_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13d7000_Local50, field_18, 0x18);
struct Unk_13d7000_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13d7000_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d7000_Local50_18, field_48, 0x48);
struct Unk_13d7000_Self_0_90;
struct Unk_13d7000_Self_0 {
    u64 _0[0x12];
    Unk_13d7000_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d7000_Self_0, field_90, 0x90);
struct Unk_13d7000_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d7000_Self_0_90, field_60, 0x60);
struct Unk_13db050_Local50_18;
struct Unk_13db050_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13db050_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13db050_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13db050_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13db050_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13db050_Local50, field_18, 0x18);
struct Unk_13db050_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13db050_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13db050_Local50_18, field_48, 0x48);
struct Unk_13db050_Self_0_90;
struct Unk_13db050_Self_0 {
    u64 _0[0x12];
    Unk_13db050_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13db050_Self_0, field_90, 0x90);
struct Unk_13db050_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13db050_Self_0_90, field_60, 0x60);
struct Unk_13de100_Local60_18;
struct Unk_13de100_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13de100_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13de100_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13de100_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13de100_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13de100_Local60, field_18, 0x18);
struct Unk_13de100_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13de100_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13de100_Local60_18, field_48, 0x48);
struct Unk_13de100_Self_0_90;
struct Unk_13de100_Self_0 {
    u64 _0[0x12];
    Unk_13de100_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13de100_Self_0, field_90, 0x90);
struct Unk_13de100_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13de100_Self_0_90, field_60, 0x60);
struct Unk_13de350_Local60_18;
struct Unk_13de350_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13de350_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13de350_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13de350_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13de350_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13de350_Local60, field_18, 0x18);
struct Unk_13de350_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13de350_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13de350_Local60_18, field_48, 0x48);
struct Unk_13de350_Self_0_90;
struct Unk_13de350_Self_0 {
    u64 _0[0x12];
    Unk_13de350_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13de350_Self_0, field_90, 0x90);
struct Unk_13de350_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13de350_Self_0_90, field_60, 0x60);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
void Unk_66c4e0(void*, u64);
void Unk_13a8200(void*, void*);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
f32 Unk_680e00(void*, u64);
bool Unk_680e70(void*, u64);

// 0x71013d7000
u64 Unk_13d7000(void* a0, void* a1) {
    Unk_13d7000_Self_0** self = static_cast<Unk_13d7000_Self_0**>(a0);
    Unk_13d7000_Self_0* p0 = *self;
    Unk_13d7000_Local50 l0;
    l0.field_0 = 0xa0cc4d927f87630f;
    l0.field_8 = "BufId";
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    s32 r0 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13d7000_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13d7000_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x4e7c62a296c200db;
    l0.field_8 = "MonsNo_v1";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13d7000_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13d7000_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x4e7c63a296c2028e;
    l0.field_8 = "MonsNo_v2";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13d7000_Local50_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13d7000_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    s64 v0 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v0);
    s64 v1 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_13d7000_Self_0_90* p4 = p0->field_90;
    s64 v2 = static_cast<s64>(r0);
    Unk_66c4e0(p4->field_60, v2);
    l0.field_0 = 0x1430fe8faf1fc04a;
    l0.field_8 = "CS_WordSetMonsNameRomVersion";
    l0.field_10 = 0x1c;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13d7000_Local50_18* p5 = l0.field_18;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_13d7000_Local50_18_48*>(&p5->field_48)->vf3();
    l0.field_18 = nullptr;
    return r3;
}

// 0x71013db050
u64 Unk_13db050(void* a0, void* a1) {
    Unk_13db050_Self_0** self = static_cast<Unk_13db050_Self_0**>(a0);
    Unk_13db050_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_13db050_Local50 l0;
    l0.field_0 = 0x20273b40d0897dfa;
    l0.field_8 = "EyeType";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13db050_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13db050_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x12a40ce91307b394;
    l0.field_8 = "MouthType";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13db050_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13db050_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    s64 v0 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v0);
    s64 v1 = static_cast<s64>(r1);
    void* p3 = p0->field_90->field_60;
    Unk_66c4e0(p3, v1);
    Unk_66c4e0(p0->field_90->field_60, r0);
    l0.field_0 = 0x6cabc9cd42e27818;
    l0.field_8 = "CS_FObjSetFace";
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13db050_Local50_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_13db050_Local50_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return r3;
}

// 0x71013de100
u64 Unk_13de100(void* a0, void* a1) {
    Unk_13de100_Self_0** self = static_cast<Unk_13de100_Self_0**>(a0);
    Unk_13de100_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_13de100_Local60 l0;
    l0.field_0 = 0xd3a8e2830d5cea4b;
    l0.field_8 = "PathID";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13de100_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13de100_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x59b22f9d92fd4d4;
    l0.field_8 = "MotionParam";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13de100_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13de100_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x882c1bc40704b8c6;
    l0.field_8 = "Deceleration";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13de100_Local60_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13de100_Local60_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_66c4e0(p0->field_90->field_60, 1);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r3)));
    s64 v0 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    l0.field_0 = 0xd7b8085edea418d5;
    l0.field_8 = "CS_FObjACPathMove";
    l0.field_10 = 0x11;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13de100_Local60_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r4 = reinterpret_cast<Unk_13de100_Local60_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return r4;
}

// 0x71013de350
u64 Unk_13de350(void* a0, void* a1) {
    Unk_13de350_Self_0** self = static_cast<Unk_13de350_Self_0**>(a0);
    Unk_13de350_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_13de350_Local60 l0;
    l0.field_0 = 0xd0aa6978130d3378;
    l0.field_8 = "Angle";
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13de350_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13de350_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x75fac32ea43ad665;
    l0.field_8 = "DelayFrame";
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13de350_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13de350_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x3b4a5c5e73eb015d;
    l0.field_8 = "IsPerfectRotate";
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, &l0));
    Unk_13de350_Local60_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13de350_Local60_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x192eba9a9c971e5a;
    l0.field_8 = "IsFixedFrame";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    bool r4 = Unk_680e70(a1, Unk_680c80(a1, &l0));
    Unk_13de350_Local60_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13de350_Local60_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    u64 v0 = static_cast<u64>(r4);
    void* p5 = p0->field_90->field_60;
    Unk_66c4e0(p5, v0);
    u64 v1 = static_cast<u64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v2 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, r0);
    l0.field_0 = 0xb2af12e7a8f00da4;
    l0.field_8 = "CS_FObjACRot";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13de350_Local60_18* p6 = l0.field_18;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r5 = reinterpret_cast<Unk_13de350_Local60_18_48*>(&p6->field_48)->vf3();
    l0.field_18 = nullptr;
    return r5;
}
