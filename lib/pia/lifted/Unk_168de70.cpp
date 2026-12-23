// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1697830;
struct Unk_169a460_arg1;
struct Unk_16a9e40_message;
struct Unk_173eb50;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace local { struct LocalEjectClientListCheckJob; } } }
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
namespace nn { namespace pia { namespace transport { struct StationManager; } } }
struct Unk_168de70_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_168de70_Local18, field_0, 0x0);
struct Unk_168de70_S0;
struct nn::pia::Unk_1652c70 {
    Unk_168de70_S0 Unk_1652de0(u32*) const;
};
struct Unk_168de70_Self_18;
struct Unk_168de70_Self {
    u64 _0[0x3];
    Unk_168de70_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168de70_Self, field_18, 0x18);
struct Unk_168de70_Self_18_18;
struct Unk_168de70_Self_18 {
    u64 _0[0x3];
    Unk_168de70_Self_18_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168de70_Self_18, field_18, 0x18);
struct Unk_168de70_Self_18_18 {
    u64 _0[0x58];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168de70_Self_18_18, field_2c0, 0x2c0);
struct Unk_168de70_S0 {
    Unk_168de70_S0() {}
    Unk_168de70_S0(const Unk_168de70_S0&);
    u64 _0[0x2];
};
struct Unk_1694080_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1694080_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1694080_Local30, field_8, 0x8);
struct nn::pia::local::LocalEjectClientListCheckJob {
    void Unk_1699ae0(const nn::pia::Unk_165fb30&);
};
struct Unk_1694080_Self {
    u64 _0[0x7e];
    nn::pia::local::LocalEjectClientListCheckJob* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_1694080_Self, field_3f0, 0x3f0);
struct Unk_1694080_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1694080_Arg1, field_8, 0x8);
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct nn::pia::Unk_165fb30 {
    bool Unk_165fd30() const;
};
struct Unk_1694530_Local40 {
    Unk_1694530_Local40() {}
    Unk_1694530_Local40(const Unk_1694530_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1694530_Local40, field_0, 0x0);
struct nn::pia::transport::PacketWriter {
    Unk_1694530_Local40 Unk_173caa0();
};
struct Unk_1694530_Self {
    u64 _0[0x1];
    nn::pia::transport::PacketWriter* field_8;
    u8 _10[0x48];
    u8 field_58[0x28];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1694530_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1694530_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1694530_Self, field_80, 0x80);
struct Unk_1694530_Arg1 {
    void* field_0;
    u8 _8[0x4];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1694530_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1694530_Arg1, field_c, 0xc);
struct Unk_16aa6d0_Self {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x18];
    u64 field_30;
    u8 field_38[0xfa0];
    u32 field_fd8;
};
PKMN_OFFSET_ASSERT(Unk_16aa6d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16aa6d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16aa6d0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_16aa6d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16aa6d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16aa6d0_Self, field_fd8, 0xfd8);
struct nn::pia::transport::StationManager {
    u32 Unk_174b0f0(bool);
};
void Unk_1653bb0_update(void*, void*);
void* Unk_173c720(void*, void*, u64, u32, bool, bool, bool);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);
nn::pia::transport::StationManager* Unk_174de50_get(const Unk_174de50*);
void Unk_173eb50_set(Unk_173eb50*, u64);
void Unk_173eb60(void*, void*, u32, bool, bool);
void Unk_16aa800(void*, u32, u32, u32, u32, u32, u32, u32);
extern void* Unk_27fc2d8;

// 0x710168de70
u32 Unk_168de70(void* a0) {
    Unk_168de70_Self* self = static_cast<Unk_168de70_Self*>(a0);
    Unk_168de70_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return 0xff;
    }
    Unk_168de70_Local18 l0;
    l0.field_0 = 0;
    Unk_168de70_S0 l1 = reinterpret_cast<nn::pia::Unk_1652c70*>(p0->field_18->field_2c0)->Unk_1652de0(reinterpret_cast<u32*>(&l0));
    return l0.field_0;
}

// 0x7101694080
void Unk_1694080(void* a0, void* a1) {
    Unk_1694080_Self* self = static_cast<Unk_1694080_Self*>(a0);
    Unk_1694080_Arg1* p1_ = static_cast<Unk_1694080_Arg1*>(a1);
    void* p0 = p1_->field_8;
    Unk_1694080_Local30 l0;
    l0.field_8 = 0;
    l0.field_0 = 0x10;
    Unk_1653bb0_update(p0, &l0);
    self->field_3f0->Unk_1699ae0(*reinterpret_cast<nn::pia::Unk_165fb30*>(p1_));
}

// 0x7101694530
void Unk_1694530(Unk_169a460_arg1* a0, Unk_1697830* a1) {
    Unk_1694530_Self* self = reinterpret_cast<Unk_1694530_Self*>(a0);
    Unk_1694530_Arg1* p1_ = reinterpret_cast<Unk_1694530_Arg1*>(a1);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_80)->Unk_1655c80();
    if (reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_58)->Unk_165fd30()) {
        nn::pia::transport::PacketWriter* p0 = self->field_8;
        Unk_1694530_Local40 l0;
        l0.field_0 = 0x24000000;
        void* r0 = Unk_173c720(p0, &l0, reinterpret_cast<u64>(reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_58)), p1_->field_c, 0, 1, 0);
        if (r0 != nullptr) {
            Unk_173ef10(static_cast<Unk_16a9e40_message*>(r0), static_cast<const u8*>(p1_->field_0));
            new (&l0) Unk_1694530_Local40(p0->Unk_173caa0());
        }
    }
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_80)->Unk_1655c90();
}

// 0x71016aa6d0
void* Unk_16aa6d0(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    Unk_16aa6d0_Self* self = static_cast<Unk_16aa6d0_Self*>(a0);
    u32 v0 = a2 + 0x1b & -4;
    if (self->field_30 != 0 && self->field_fd8 == 0 && v0 <= self->field_10) {
        u32 v1 = self->field_14;
        self->vf21();
        if (reinterpret_cast<u8*>(self)[0x1038] != 0xfd) {
            u32 r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->Unk_174b0f0(false);
            if (r0 != 0) {
                u32 v2 = v1 - v0;
                Unk_173eb50_set(reinterpret_cast<Unk_173eb50*>(self->field_38), self->field_8);
                u32 v3 = a4 & 1;
                Unk_173eb60(self->field_38, a1, a2, 0, v3);
                Unk_16aa800(self, r0, v0, v2, a3 & 1, v3, a5 & 1, a6 & 1);
                return self->field_fd8 == 0 ? nullptr : static_cast<void*>(self->field_38);
            }
        }
    }
    return nullptr;
}
