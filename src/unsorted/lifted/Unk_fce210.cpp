// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_e83b20;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_fce210_Self_5e0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fce210_Self_5e0_2e8;
struct Unk_fce210_Self_5e0 {
    u64 _0[0x5d];
    Unk_fce210_Self_5e0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fce210_Self_5e0, field_2e8, 0x2e8);
struct Unk_fce210_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x8];
    Unk_fce210_Self_5e0* field_5e0;
    u8 _5e8[0x120];
    u64 field_708;
};
PKMN_OFFSET_ASSERT(Unk_fce210_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fce210_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fce210_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fce210_Self, field_708, 0x708);
struct Unk_fce210_Self_5e0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fce210_Self_5e0_2e8, field_48, 0x48);
struct Unk_fce6b0_Self_5e0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fce6b0_Self_5e0_2e8;
struct Unk_fce6b0_Self_5e0 {
    u64 _0[0x5d];
    Unk_fce6b0_Self_5e0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self_5e0, field_2e8, 0x2e8);
struct Unk_fce6b0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x8];
    Unk_fce6b0_Self_5e0* field_5e0;
    u8 _5e8[0x120];
    u64 field_708;
    void* field_710;
    void* field_718;
    void* field_720;
    void* field_728;
};
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self, field_728, 0x728);
struct Unk_fce6b0_Self_5e0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fce6b0_Self_5e0_2e8, field_48, 0x48);
struct Unk_fce9e0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x130];
    u64 field_708;
    void* field_710;
    void* field_718;
    void* field_720;
    void* field_728;
};
PKMN_OFFSET_ASSERT(Unk_fce9e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fce9e0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fce9e0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fce9e0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_fce9e0_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_fce9e0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_fce9e0_Self, field_728, 0x728);
struct Unk_fce9e0_Arg2 {
    u8 _0[0x1a];
    u8 field_1a;
    u8 field_1b;
};
PKMN_OFFSET_ASSERT(Unk_fce9e0_Arg2, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_fce9e0_Arg2, field_1b, 0x1b);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83b20_call(const Unk_e83b20*, void*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern u64 Unk_2403760[] __attribute__((visibility("hidden")));
struct Unk_239a418;
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);

// 0x7100fce210
void Unk_fce210(void* a0) {
    Unk_fce210_Self* self = static_cast<Unk_fce210_Self*>(a0);
    void* p0 = self->field_5d0;
    u64 l0;
    l0 = 0x459b2be26b4615c2;
    Unk_fce210_Self_5e0_2e8* p1 = self->field_5e0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    u64 v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p1->field_48)->vf3();
        v0 = 0x1f0;
    } else {
        v0 = 0x1f0;
    }
    do {
        void* p2 = static_cast<u8*>(reinterpret_cast<void*>(self->field_708)) + v0;
        Unk_fce210_Self_5e0_2e8* p3 = self->field_5e0->field_2e8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p3->field_48)->vf2();
        }
        Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p2,
                        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p3)), 0xa);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p3->field_48)->vf3();
        }
        v0 = v0 + 8;
    } while (v0 != 0x240);
    void* p4 = self->field_5d0;
    l0 = 0x459b2ce26b461775;
    Unk_fce210_Self_5e0_2e8* p5 = self->field_5e0->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p5->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p5));
    u64 v1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p5->field_48)->vf3();
        v1 = 0x240;
    } else {
        v1 = 0x240;
    }
    do {
        void* p6 = static_cast<u8*>(reinterpret_cast<void*>(self->field_708)) + v1;
        Unk_fce210_Self_5e0_2e8* p7 = self->field_5e0->field_2e8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p7->field_48)->vf2();
        }
        Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p6,
                        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p7)), 0xa);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_fce210_Self_5e0_2e8_48*>(&p7->field_48)->vf3();
        }
        v1 = v1 + 8;
    } while (v1 != 0x290);
}

// 0x7100fce6b0
void Unk_fce6b0(void* a0, u8 a1) {
    Unk_fce6b0_Self* self = static_cast<Unk_fce6b0_Self*>(a0);
    if (a1 >= 4) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = a1;
    void* p0 = self->field_5d0;
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(Unk_2403760[v0]));
    u64 l0;
    l0 = v1;
    Unk_fce6b0_Self_5e0_2e8* p1 = self->field_5e0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fce6b0_Self_5e0_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fce6b0_Self_5e0_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_fce6b0_Self_5e0_2e8* p2 = self->field_5e0->field_2e8;
    u64 v2 = v0 + 6;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fce6b0_Self_5e0_2e8_48*>(&p2->field_48)->vf2();
    }
    void* r0 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fce6b0_Self_5e0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_67be60_call(static_cast<Unk_23a0e68*>(self->field_718), reinterpret_cast<const u16*>(r0));
    void* p3 = self->field_5d0;
    l0 = 0xcf177e9705ae4de5;
    Unk_67d450(static_cast<Unk_239a418*>(p3), &l0, static_cast<Unk_239a418*>(self->field_728));
    Unk_13133a0(self->field_710, 0, *reinterpret_cast<Unk_23a0e68*>(self->field_718), 0, 0);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_710), self->field_720,
                     *reinterpret_cast<Unk_239a418*>(self->field_728));
    Unk_e83b20_call(
        reinterpret_cast<const Unk_e83b20*>(self->field_100),
        reinterpret_cast<void*>(
            reinterpret_cast<u64>(
                static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(self->field_708)) + v2) +
            0x290),
        Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(self->field_720)), 0xa);
    Unk_Stride<0x8>* v3 =
        static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(self->field_708)) + v2;
}

// 0x7100fce9e0
void Unk_fce9e0(void* a0, u8 a1, void* a2) {
    Unk_fce9e0_Self* self = static_cast<Unk_fce9e0_Self*>(a0);
    Unk_fce9e0_Arg2* p2_ = static_cast<Unk_fce9e0_Arg2*>(a2);
    if (a1 >= 4) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_67be60_call(static_cast<Unk_23a0e68*>(self->field_718), reinterpret_cast<const u16*>(p2_));
    void* p0 = self->field_5d0;
    u64 l0;
    l0 = 0xcf177e9705ae4de5;
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, static_cast<Unk_239a418*>(self->field_728));
    Unk_1314a80(self->field_710, 0, *reinterpret_cast<Unk_239a418*>(self->field_718), p2_->field_1a,
                p2_->field_1b);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_710), self->field_720,
                     *reinterpret_cast<Unk_239a418*>(self->field_728));
    Unk_e83b20_call(
        reinterpret_cast<const Unk_e83b20*>(self->field_100),
        reinterpret_cast<void*>(
            reinterpret_cast<u64>(
                static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(self->field_708)) + a1) +
            0x2c0),
        Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(self->field_720)), 0xa);
    u64 v0 = self->field_708;
}
