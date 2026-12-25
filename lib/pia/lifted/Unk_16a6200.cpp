// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655080;
struct Unk_16a7ec0;
struct Unk_16a8390;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace mesh { struct CreateMeshJob; } } }
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u32 Unk_1655950();
    void Unk_1655850(bool);
};
struct Unk_16a6200_Self {
    nn::pia::common::Unk_1655760* field_0;
    u8 _8[0xa8];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16a6200_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a6200_Self, field_b0, 0xb0);
struct Unk_174de50_Result {
    u8 _0[0x98];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct nn::pia::mesh::CreateMeshJob {
    nn::pia::Unk_165e060 Unk_169c040(Unk_1655080*);
};
struct Unk_16a6cc0_Self {
    u8 _0[0xe8];
    u32 field_e8;
    u8 field_ec[0x2c];
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_16a6cc0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16a6cc0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_16a6cc0_Self, field_118, 0x118);
struct Unk_16a71a0_Self {
    u8 _0[0x8];
    nn::pia::common::Unk_1655760* field_8;
    u8 _10[0x9b];
    u8 field_ab;
    u8 _ac[0x4];
    u32 field_b0;
    u8 _b4[0x18];
    u32 field_cc;
    u64 field_d0;
    u8 _d8[0x54];
    u32 field_12c;
    bool field_130;
};
PKMN_OFFSET_ASSERT(Unk_16a71a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16a71a0_Self, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_16a71a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16a71a0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_16a71a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16a71a0_Self, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_16a71a0_Self, field_130, 0x130);
struct Unk_16a77c0_Self {
    u8 _0[0xb0];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16a77c0_Self, field_b0, 0xb0);
struct Unk_16a7b60_Self {
    u8 _0[0x68];
    u64 field_68;
    u8 _70[0x48];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16a7b60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a7b60_Self, field_b8, 0xb8);
struct Unk_16a7cd0_Self {
    u8 _0[0x128];
    u8 field_128;
};
PKMN_OFFSET_ASSERT(Unk_16a7cd0_Self, field_128, 0x128);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0x68];
    void* field_68;
    void* field_70;
    u32* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_70, 0x70);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_80, 0x80);
struct Unk_245c058 {
    virtual ~Unk_245c058();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_245c058() {}
};
struct Unk_16b5bd0_Self {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf14(u8);
    u8 _8[0x7e];
    u8 field_86;
};
PKMN_OFFSET_ASSERT(Unk_16b5bd0_Self, field_86, 0x86);
struct Unk_16b6d30_Self {
    u8 _0[0x84];
    u16 field_84;
    u8 field_86;
    u8 _87[0x1];
    u64 field_88;
    u8 field_90;
    u8 field_91[0x22];
    u8 field_b3;
    u8 _b4[0x4];
    u64 field_b8;
    u16 field_c0;
    bool field_c2;
    u8 _c3[0x25];
    u64 field_e8;
    u8 field_f0[0x20];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16b6d30_Self, field_110, 0x110);
struct Unk_245c288 {
    virtual ~Unk_245c288();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_245c288() {}
};
struct Unk_16bfd80_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x2c];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_16bfd80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16bfd80_Self, field_3c, 0x3c);
struct Unk_16c0330_Self {
    u8 _0[0x3c];
    u32 field_3c;
    u8 _40[0x10];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_16c0330_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16c0330_Self, field_50, 0x50);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
extern void* Unk_27fc2d8;
bool Unk_169e280(void*, void*, void*);
void* Unk_16540f0_get();
void Unk_1654190(void*, u32);
nn::pia::Unk_165e060 Unk_174de70(void*, void*, u64);
void Unk_1655290(Unk_1655080*);
void Unk_1655170_update(u64);
void Unk_1716390(void*);
void Unk_16aec80(void*, u32);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
extern void* Unk_27fb2d8;
extern "C" void* memset(void*, int, unsigned long);
void Unk_17163e0(void*);

// 0x71016a6200
nn::pia::Unk_165e060 Unk_16a6200(Unk_16a8390* a0, Unk_1655080* a1) {
    Unk_16a6200_Self* self = reinterpret_cast<Unk_16a6200_Self*>(a0);
    u32* p1_ = reinterpret_cast<u32*>(a1);
    nn::pia::Unk_165e060 l0((0));
    if ((p1_ == nullptr || *p1_ != 1) && self->field_b0 != 1 && Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0 && (self->field_0->Unk_1655950() == 0 || self->field_0->Unk_1655950() == 5)) {
        (&l0)->operator=(reinterpret_cast<nn::pia::mesh::CreateMeshJob*>(self->field_0)->Unk_169c040(reinterpret_cast<Unk_1655080*>(p1_)));
        if (l0.m_Value == 0) {
            self->field_0->Unk_1655850(true);
            return l0;
        }
        return l0;
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016a6cc0
nn::pia::Unk_165e060 Unk_16a6cc0(void* a0) {
    Unk_16a6cc0_Self* self = static_cast<Unk_16a6cc0_Self*>(a0);
    if (self->field_118 == 3 && self->field_e8 - 2 <= 2) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_ec);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016a71a0
nn::pia::Unk_165e060 Unk_16a71a0(void* a0, void* a1, void* a2) {
    Unk_16a71a0_Self* self = static_cast<Unk_16a71a0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    nn::pia::Unk_165e060 l0((0));
    if (self->field_b0 != 1) {
        if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0 && (p2_ == nullptr || *p2_ != 1)) {
            self->field_ab = -2;
            self->field_cc = 0;
            self->field_d0 = 0;
            self->field_12c = 0;
            self->field_130 = false;
            u32 r0 = self->field_8->Unk_1655950();
            if (r0 != 0 && self->field_8->Unk_1655950() != 5) {
                self->field_8->vf2(1);
            }
            if (Unk_169e280(self->field_8, a1, p2_)) {
                self->field_8->Unk_1655850(true);
                return l0;
            }
            return l0;
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016a77c0
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390* a0) {
    Unk_16a77c0_Self* self = reinterpret_cast<Unk_16a77c0_Self*>(a0);
    if (self->field_b0 == 1) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x6c50>();
}

// 0x71016a7b60
nn::pia::Unk_165e060 Unk_16a7b60(Unk_16a8390* a0, u64 a1) {
    Unk_16a7b60_Self* self = reinterpret_cast<Unk_16a7b60_Self*>(a0);
    if (self->field_b8 == 2) {
        self->field_68 = a1;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016a7cd0
void Unk_16a7cd0(void* a0) {
    Unk_16a7cd0_Self* self = static_cast<Unk_16a7cd0_Self*>(a0);
    if (self->field_128 != 0) {
        return;
    }
    if (Unk_16540f0_get() == nullptr) {
        return;
    }
    Unk_1654190(Unk_16540f0_get(), 0);
}

// 0x71016aac30
nn::pia::Unk_165e060 Unk_16aac30(void*, u64 a1) {
    if (a1 == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u8 l1;
    nn::pia::Unk_165e060 l0 = Unk_174de70(Unk_27fc2d8, &l1, a1);
    if (l0.m_Value != 0) {
        return l0;
    }
    if (l1 == 0xfd) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016b4850
void Unk_16b4850(void* a0) {
    u32* p0 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78;
    new (a0) Unk_245c058;
    if (p0 != nullptr) {
        u32* p2;
        if (*p0 == 1) {
            Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
            u32* p1 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78;
            if (p1 == nullptr) {
                static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78 = nullptr;
                static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
                operator delete(a0);
                return;
            }
            p2 = p1;
        } else {
            p2 = p0;
        }
        Unk_1655170_update(reinterpret_cast<u64>(p2));
        Unk_1716390(p2);
        static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78 = nullptr;
    }
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
    operator delete(a0);
}

// 0x71016b5bd0
bool Unk_16b5bd0(void* a0) {
    Unk_16b5bd0_Self* self = static_cast<Unk_16b5bd0_Self*>(a0);
    Unk_16aec80(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), self->field_86);
    self->vf14(self->field_86);
    return true;
}

// 0x71016b6d30
void Unk_16b6d30(void* a0) {
    Unk_16b6d30_Self* self = static_cast<Unk_16b6d30_Self*>(a0);
    self->field_84 = 0;
    memset(self->field_91, 0, 0x20);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xb1) = 0;
    self->field_b3 = -3;
    self->field_b8 = 0;
    self->field_c0 = 0;
    self->field_c2 = false;
    self->field_90 = -3;
    self->field_86 = -3;
    self->field_88 = 0;
    self->field_e8 = 0;
    memset(self->field_f0, 0, 0x20);
    self->field_110 = 0;
}

// 0x71016bceb0
void Unk_16bceb0(void* a0) {
    void* p0 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_68;
    new (a0) Unk_245c288;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
    }
    void* p1 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_70;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
    }
    void* p2 = static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_80;
    if (p2 != nullptr) {
        Unk_17163e0(p2);
        Unk_1716390(p2);
    }
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x71016bfd80
nn::pia::Unk_165e060 Unk_16bfd80(void* a0, u8 a1, void* a2) {
    Unk_16bfd80_Self* self = static_cast<Unk_16bfd80_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = a1;
    if (self->field_3c > v0) {
        if (p2_ != nullptr) {
            *p2_ = 0;
            u32 v1 = self->field_3c;
            if (v1 != 0) {
                void* p0 = self->field_8;
                u32 v2 = 0;
                u32 v3 = 0;
                u32 v4 = 1;
                u32 v5 = v1;
                do {
                    u32 v8;
                    u32 v9;
                    if (v2 == static_cast<u8*>(p0)[v2 + v5 * v0]) {
                        u32 v6 = v3 | v4;
                        *p2_ = v6;
                        u32 v7 = self->field_3c;
                        v8 = v7;
                        v9 = v6;
                    } else {
                        v8 = v5;
                        v9 = v3;
                    }
                    u32 v10 = v2 + 1;
                    v2 = v10;
                    v3 = v9;
                    v4 = v4 << 1;
                    v5 = v8;
                } while (v2 < v5);
                return nn::pia::Unk_165e060Value<0>();
            }
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016c0330
nn::pia::Unk_165e060 Unk_16c0330(void* a0, u8 a1, void* a2) {
    Unk_16c0330_Self* self = static_cast<Unk_16c0330_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = a1;
    if (self->field_3c > v0) {
        if (p2_ != nullptr) {
            *p2_ = 0;
            u32 v1 = self->field_3c;
            if (v1 != 0) {
                void* p0 = self->field_50;
                u32 v2 = 0;
                u32 v3 = 0;
                u32 v4 = 1;
                u32 v5 = v1;
                do {
                    u32 v8;
                    u32 v9;
                    if (v2 == static_cast<u8*>(p0)[v2 + v5 * v0]) {
                        u32 v6 = v3 | v4;
                        *p2_ = v6;
                        u32 v7 = self->field_3c;
                        v8 = v7;
                        v9 = v6;
                    } else {
                        v8 = v5;
                        v9 = v3;
                    }
                    u32 v10 = v2 + 1;
                    v2 = v10;
                    v3 = v9;
                    v4 = v4 << 1;
                    v5 = v8;
                } while (v2 < v5);
                return nn::pia::Unk_165e060Value<0>();
            }
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
