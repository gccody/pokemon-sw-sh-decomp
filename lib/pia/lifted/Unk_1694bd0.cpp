// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8390;
struct Unk_174e340;
struct Unk_174e350;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace transport { struct ThreadStreamManager; } } }
namespace pead { struct Heap; }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_2459d48 {
    Unk_2459d48(u64);
};
struct Unk_245b408 {
    Unk_245b408(u64);
};
struct Unk_27fac38_Data {
    u8 _0[0x2e1];
    u8 field_2e1;
    u8 _2e2[0x6];
    u32 field_2e8;
    u32 field_2ec;
    u32 field_2f0;
    u8 _2f4[0x8];
    u8 field_2fc;
};
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2e1, 0x2e1);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2ec, 0x2ec);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2fc, 0x2fc);
struct Unk_174e340_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct nn::pia::transport::ThreadStreamManager {
    void Unk_174b550();
};
struct Unk_16a7d00_Self_50;
struct Unk_16a7d00_Self_360;
struct Unk_16a7d00_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x10];
    void* field_38;
    u8 _40[0x10];
    Unk_16a7d00_Self_50* field_50;
    u8 _58[0x74];
    u32 field_cc;
    u8 _d0[0x8];
    u64 field_d8;
    bool field_e0;
    u8 _e1[0x47];
    u8 field_128;
    u8 _129[0x237];
    Unk_16a7d00_Self_360* field_360;
};
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self, field_360, 0x360);
struct Unk_16a7d00_Self_50 {
    u64 _0[0x2b];
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self_50, field_158, 0x158);
struct Unk_16a7d00_Self_360 {
    u32 _0[0xd];
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_16a7d00_Self_360, field_34, 0x34);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16b8b20_Self_a8;
struct Unk_16b8b20_Self_b8;
struct Unk_245c228 {
    virtual ~Unk_245c228();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_245c228() {}
    u8 _8[0x70];
    void* field_78;
    u8 _80[0x28];
    Unk_16b8b20_Self_a8* field_a8;
    void* field_b0;
    Unk_16b8b20_Self_b8* field_b8;
    void* field_c0;
    u8 _c8[0x10];
    void* field_d8;
    u8 _e0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245c228, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245c228, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_100, 0x100);
struct Unk_16b8b20_Self_a8 {
    u64* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_16b8b20_Self_a8, field_0, 0x0);
struct Unk_16b8b20_Self_b8 {
    u64* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_16b8b20_Self_b8, field_0, 0x0);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
};
struct Unk_16c0920_Self_30;
struct Unk_16c0920_Self {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    Unk_16c0920_Self_30* field_30;
    void* field_38;
    void* field_40;
    u8 _48[0x594];
    s32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16c0920_Self, field_5dc, 0x5dc);
struct Unk_16c0920_Self_30 {
    u64* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16c0920_Self_30, field_0, 0x0);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
u32 Unk_16a65e0(Unk_16a8390*);
s64* Unk_165c6b0();
void Unk_16bcca0(void*);
void Unk_16b7b20(void*);
void Unk_1657c60(void*);
void Unk_174dc60(u64, bool);
Unk_174e340_Result* Unk_174e340_get(const Unk_174e340*);
nn::pia::transport::ThreadStreamManager* Unk_174e350_get(const Unk_174e350*);
void* Unk_16540f0_get();
void Unk_1654190(void*, u32);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fac38_Data Unk_27fac38;
extern void* Unk_27fc2d8;
u64 Unk_17163e0(void*);
void Unk_1655170_update(u64);
void Unk_1716390(void*);

// 0x7101694bd0
Unk_2459d48* Unk_1694bd0(u64 a0) {
    void* r0 = operator new(0x70, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_2459d48(a0);
        return static_cast<Unk_2459d48*>(r0);
    }
    return static_cast<Unk_2459d48*>(r0);
}

// 0x7101694c20
Unk_245b408* Unk_1694c20(u64 a0) {
    void* r0 = operator new(0x70, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_245b408(a0);
        return static_cast<Unk_245b408*>(r0);
    }
    return static_cast<Unk_245b408*>(r0);
}

// 0x71016a7d00
void Unk_16a7d00(void* a0, u32 a1, u8 a2) {
    Unk_16a7d00_Self* self = static_cast<Unk_16a7d00_Self*>(a0);
    if (!self->field_e0) {
        return;
    }
    u64 v0 = Unk_27fa890->field_30;
    u64 v1 = Unk_Get(self->field_d8);
    u32 v3;
    if (a1 != 1) {
        u32 v2 = self->field_50->field_158;
        if (v2 == 2) {
            v3 = 4;
        } else {
            if (v2 != 0) {
                v3 = v2 == 3 ? 0xa : 5;
            } else {
                v3 = a1;
            }
        }
    } else {
        v3 = a1;
    }
    u64 v4 = v0 - v1;
    u32 r0 = Unk_16a65e0(reinterpret_cast<Unk_16a8390*>(self));
    u32 v5 = self->field_cc;
    u8 v7 = static_cast<bool>(static_cast<u8>(r0)) ? r0 : static_cast<u32>(-1);
    u32 v6 = v5 != 0 ? v5 : static_cast<u32>(-1);
    Unk_16a7d00_Self_360* p0 = self->field_360;
    u32 v9;
    if (p0 != nullptr) {
        u32 v8 = p0->field_34;
        v9 = v8;
    } else {
        v9 = 0;
    }
    u32 v10;
    if (v9 == 0) {
        v10 = static_cast<u32>(-1);
    } else {
        v10 = v9;
    }
    s64 v11 = *Unk_165c6b0();
    Unk_27fac38.field_2fc = v3;
    Unk_27fac38.field_2e8 = static_cast<u32>(static_cast<s64>(v4) / v11);
    Unk_27fac38.field_2e1 = v7;
    Unk_27fac38.field_2ec = v6;
    Unk_27fac38.field_2f0 = v10;
    Unk_16bcca0(self->field_20);
    void* p1 = self->field_38;
    if (p1 != nullptr) {
        Unk_16b7b20(p1);
    }
    Unk_1657c60(Unk_27fa890);
    Unk_174dc60(reinterpret_cast<u64>(Unk_27fc2d8), false);
    Unk_174e340_Result* r1 = Unk_174e340_get(static_cast<const Unk_174e340*>(Unk_27fc2d8));
    r1->vf2();
    Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->Unk_174b550();
    u32 v12 = a2;
    if (self->field_128 == 0 && Unk_16540f0_get() != nullptr) {
        Unk_1654190(Unk_16540f0_get(), v12);
    }
    if (v12 != 1) {
        return;
    }
    self->field_e0 = false;
}

// 0x71016b8b20
Unk_245c228::~Unk_245c228() {
    new (this) Unk_245c228;
    void* p0 = field_78;
    if (p0 != nullptr) {
        u64 r0 = Unk_17163e0(p0);
        if (r0 > 0x2f) {
            u64 v0 = 0;
            void* p1 = p0;
            do {
                Unk_1655170_update(reinterpret_cast<u64>(p1));
                void* p2 = static_cast<u8*>(p1) + 0x30;
                v0 = v0 + 1;
                p1 = p2;
            } while (v0 < r0 / 48);
        }
        Unk_1716390(p0);
    }
    Unk_16b8b20_Self_a8* p3 = field_a8;
    if (p3 != nullptr) {
        u64 v1 = Unk_17163e0(p3) >> 7;
        if (v1 != 0) {
            Unk_16b8b20_Self_a8* p4 = p3;
            u64 v2 = 0;
            Unk_16b8b20_Self_a8* p5 = p3;
            do {
                reinterpret_cast<void (*)(void*)>(*p4->field_0)(p5);
                v2 = v2 + 1;
                p5 = p4 + 1;
                p4 = p4 + 1;
            } while (v2 != v1);
        }
        Unk_1716390(p3);
    }
    void* p6 = field_b0;
    if (p6 != nullptr) {
        Unk_17163e0(p6);
        Unk_1716390(p6);
    }
    Unk_16b8b20_Self_b8* p7 = field_b8;
    if (p7 != nullptr) {
        u64 r1 = Unk_17163e0(p7);
        u64 v3 = r1 >> 7;
        if (v3 != 0) {
            Unk_16b8b20_Self_b8* p8 = p7;
            u64 v4 = 0;
            Unk_16b8b20_Self_b8* p9 = p7;
            do {
                reinterpret_cast<void (*)(void*)>(*p8->field_0)(p9);
                v4 = v4 + 1;
                p9 = p8 + 1;
                p8 = p8 + 1;
            } while (v4 != v3);
        }
        Unk_1716390(p7);
    }
    void* p10 = field_c0;
    if (p10 != nullptr) {
        Unk_17163e0(p10);
        Unk_1716390(p10);
    }
    void* p11 = field_d8;
    if (p11 != nullptr) {
        Unk_17163e0(p11);
        Unk_1716390(p11);
    }
    Unk_1655170_update(reinterpret_cast<u64>(field_100));
    reinterpret_cast<nn::pia::common::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x71016c0920
void Unk_16c0920(void* a0) {
    Unk_16c0920_Self* self = static_cast<Unk_16c0920_Self*>(a0);
    void* p0;
    void* p1;
    void* p2;
    s32 v0;
    void* p3;
    void* p4;
    u64 v1;
    s32 v2;
    void* p5;
    s32 v3;
    void* p6;
    s32 v4;
    void* p7;
    void* p8;
    void* p9;
    void* p10;
    Unk_16c0920_Self_30* p11;
    u64 r0;
    u64 v5;
    Unk_16c0920_Self_30* p12;
    Unk_16c0920_Self_30* p13;
    void* p14;
    void* p15;
    p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_17163e0(p0);
    Unk_1716390(p0);
    p1 = self->field_8;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
    }
    p2 = self->field_10;
    if (p2 != nullptr) {
        Unk_17163e0(p2);
        Unk_1716390(p2);
        label0:;
        v0 = self->field_5dc;
        p3 = self->field_18;
        if (v0 != 0) {
            p4 = p3;
            v1 = 0;
            v2 = v0;
            do {
                p5 = reinterpret_cast<void*>(static_cast<u64*>(p4)[v1]);
                if (p5 != nullptr) {
                    Unk_17163e0(p5);
                    Unk_1716390(p5);
                    v3 = self->field_5dc;
                    p6 = self->field_18;
                    v4 = v3;
                    p7 = p6;
                } else {
                    v4 = v2;
                    p7 = p4;
                }
                p4 = p7;
                v1 = v1 + 1;
                v2 = v4;
            } while (v1 < static_cast<u64>(static_cast<u32>(v2)));
            p8 = p4;
        } else {
            p8 = p3;
        }
        if (p8 != nullptr) {
            Unk_17163e0(p8);
            Unk_1716390(p8);
        }
        p9 = self->field_20;
        if (p9 != nullptr) {
            Unk_17163e0(p9);
            Unk_1716390(p9);
        }
        p10 = self->field_28;
        if (p10 != nullptr) {
            Unk_17163e0(p10);
            Unk_1716390(p10);
        }
        p11 = self->field_30;
        if (p11 != nullptr) {
            r0 = Unk_17163e0(p11);
            if (r0 >= 0x28) {
                v5 = 0;
                p12 = p11;
                p13 = p11;
                do {
                    reinterpret_cast<void (*)(void*)>(*p12->field_0)(p13);
                    v5 = v5 + 1;
                    p13 = p12 + 1;
                    p12 = p12 + 1;
                } while (v5 < r0 / 40);
            }
            Unk_1716390(p11);
        }
        p14 = self->field_38;
        if (p14 != nullptr) {
            Unk_17163e0(p14);
            Unk_1716390(p14);
        }
        p15 = self->field_40;
        if (p15 != nullptr) {
            Unk_17163e0(p15);
            Unk_1716390(p15);
        }
        self->field_0 = nullptr;
        self->field_8 = nullptr;
        self->field_10 = nullptr;
        self->field_18 = nullptr;
        self->field_20 = nullptr;
        self->field_28 = nullptr;
        self->field_30 = nullptr;
        self->field_38 = nullptr;
        self->field_40 = nullptr;
        return;
    }
    goto label0;
}
