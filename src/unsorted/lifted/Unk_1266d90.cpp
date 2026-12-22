// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_113a3b0;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x578];
};
struct Unk_2428228 : Unk_23f4660 {
    ~Unk_2428228();
    Unk_2428228(void*, void*, u64);
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 _5f0[0x60];
    u64 field_650;
    u64 field_658;
    u64 field_660;
    u64 field_668;
};
PKMN_OFFSET_ASSERT(Unk_2428228, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2428228, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2428228, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2428228, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_2428228, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_2428228, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_2428228, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_2428228, field_668, 0x668);
struct Unk_1268170_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1268170_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1268170_Arg1_0, field_48, 0x48);
struct Unk_1268170_S0 {
    u64 _0[0x1];
};
struct Unk_1268240_Self_8 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1268240_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1268240_Self_8, field_1, 0x1);
struct Unk_1268240_Self_0 {
    u64 _0[0x56];
    u64 field_2b0;
    u8 _2b8[0x318];
    u64 field_5d0;
    u8 _5d8[0x18];
    u8 field_5f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1268240_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1268240_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1268240_Self_0, field_5f0, 0x5f0);
struct Unk_1268240_Self {
    Unk_1268240_Self_0* field_0;
    Unk_1268240_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1268240_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1268240_Self, field_8, 0x8);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
bool Unk_113a3b0_call(const Unk_113a3b0*);
void Unk_1313580(void*, u32, void*);
void* Unk_1108730_getField58(const Unk_1108730*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
bool Unk_14ab2b0(u64, u64);

// 0x7101266d90
Unk_2428228::Unk_2428228(void* a0, void* a1, u64 a2)
    : Unk_23f4660(a0, static_cast<const char*>(a1), a2) {
    field_5e8 = 0;
    field_5e0 = 0;
    field_5d8 = 0;
    field_5d0 = 0;
    field_668 = 0;
    field_660 = 0;
    field_658 = 0;
    field_650 = 0;
}

// 0x7101268170
bool Unk_1268170(void* a0, void* a1) {
    void*** self = static_cast<void***>(a0);
    Unk_1268170_Arg1_0** p1_ = static_cast<Unk_1268170_Arg1_0**>(a1);
    Unk_1268170_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1268170_S0 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    bool v0;
    if (r0 == nullptr || Unk_113a3b0_call(static_cast<const Unk_113a3b0*>(r0))) {
        v0 = false;
    } else {
        void* p1 = **self;
        Unk_1313580(p1, 1,
                    Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                        *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0)))));
        v0 = true;
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_1268170_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x7101268240
bool Unk_1268240(void* a0) {
    Unk_1268240_Self* self = static_cast<Unk_1268240_Self*>(a0);
    Unk_1268240_Self_0* p0 = self->field_0;
    Unk_1268240_Self_8* p1 = self->field_8;
    u8 v0 = p1->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p2 = p1->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p2;
            p2 = p2 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l0;
    l0 = v5;
    u64 v6 = p0->field_2b0;
    if (v6 != 0 && !Unk_14ab2b0(v6, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    reinterpret_cast<void (*)(void*)>(p0->field_5d0)(p0->field_5f0);
    return true;
}
