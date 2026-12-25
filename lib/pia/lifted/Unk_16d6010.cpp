// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_16a6bd0;
struct Unk_16a7b10;
struct Unk_16a8310;
struct Unk_16c8380;
struct Unk_1749da0;
struct Unk_1749ee0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_16d6010_Self {
    u64 _0[0xb];
    u32* field_58;
};
PKMN_OFFSET_ASSERT(Unk_16d6010_Self, field_58, 0x58);
struct Unk_245c7a8 {
    ~Unk_245c7a8();
};
struct Unk_245d1b8 {
    virtual ~Unk_245d1b8();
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
    Unk_245d1b8() {}
};
struct Unk_16d64f0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16d64f0_Self, field_18, 0x18);
struct Unk_16d6930_Local58;
struct nn::pia::Unk_1749cf0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
    Unk_16d6930_Local58 Unk_1749cf0_get() const;
};
struct Unk_16d6930_Local58 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_16d6930_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16d6930_Local58, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_16d6930_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16d6930_Self, field_18, 0x18);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245d248 : nn::pia::common::StepSequenceJob {
    ~Unk_245d248();
    Unk_245d248();
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_245d248, field_58, 0x58);
struct Unk_16d6ac0_Self {
    u64 _0[0xb];
    u32* field_58;
};
PKMN_OFFSET_ASSERT(Unk_16d6ac0_Self, field_58, 0x58);
struct Unk_16d6e00_S0 {
    virtual void vf0();
};
struct Unk_16d6ea0_S0 {
    virtual void vf0();
};
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct Unk_16d8940_Self_58;
struct Unk_16d8940_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x10];
    Unk_16d8940_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_16d8940_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d8940_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d8940_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16d8940_Self, field_58, 0x58);
struct Unk_16d8940_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d8940_Self_58, field_28, 0x28);
struct Unk_16d8b90_Self;
struct Unk_245d7a8 {
    virtual ~Unk_245d7a8();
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
    Unk_245d7a8() {}
};
struct Unk_16d8e90_S0;
struct Unk_23a2c98 {
    Unk_16d8e90_S0 vf2(const Unk_23a2c98*);
};
struct Unk_16d8e90_Self {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d8e90_Self, field_40, 0x40);
struct Unk_16d8e90_S0 {
    Unk_16d8e90_S0() {}
    Unk_16d8e90_S0(const Unk_16d8e90_S0&);
    u64 _0[0x2];
};
struct Unk_16d8ec0_Self {
    u64 _0[0x8c];
    u8 field_460[0x200];
    u32 field_660;
};
PKMN_OFFSET_ASSERT(Unk_16d8ec0_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_16d8ec0_Self, field_660, 0x660);
struct Unk_16d8f50_Self {
    u64 _0[0xcc];
    u32 field_660;
};
PKMN_OFFSET_ASSERT(Unk_16d8f50_Self, field_660, 0x660);
struct Unk_16d8fc0_Self {
    u64 _0[0x8c];
    u8 field_460[0x200];
    u32 field_660;
};
PKMN_OFFSET_ASSERT(Unk_16d8fc0_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_16d8fc0_Self, field_660, 0x660);
struct Unk_16d9140_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_16d9140_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d9140_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d9140_Self, field_40, 0x40);
struct Unk_16da750_Self_38;
struct Unk_16da750_Self {
    u64 _0[0x7];
    Unk_16da750_Self_38* field_38;
    Unk_16da750_Self_38* field_40;
    Unk_16da750_Self_38* field_48;
    Unk_16da750_Self_38* field_50;
    Unk_16da750_Self_38* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16da750_Self, field_78, 0x78);
struct Unk_16da750_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_16dba70_Self_88_0_8;
struct Unk_16dba70_Self_88_0 {
    u64 _0[0x1];
    Unk_16dba70_Self_88_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16dba70_Self_88_0, field_8, 0x8);
struct Unk_16dba70_Self_88_0_8 {
    Unk_16dba70_Self_88_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16dba70_Self_88_0_8, field_0, 0x0);
struct Unk_16dba70_Self_88_10 {
    virtual void vf0();
};
struct Unk_16dba70_Self_88 {
    Unk_16dba70_Self_88_0* field_0;
    Unk_16dba70_Self_88* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16dba70_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16dba70_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16dba70_Self_88, field_10, 0x10);
struct Unk_16dba70_Self {
    u64 _0[0x11];
    Unk_16dba70_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_16dba70_Self, field_88, 0x88);
struct Unk_16ee0d0_Self {
    u64 _0[0xad];
    u8 field_568[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ee0d0_Self, field_568, 0x568);
struct Unk_16ee2b0_Self {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    nn::pia::common::Unk_16580b0* field_10;
    u8 _18[0x8];
    u64 field_20;
    u64 field_28;
    u8 _30[0x4];
    s32 field_34;
    void* field_38;
    u32 field_40;
    u8 field_44[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_Self, field_44, 0x44);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580b0_init();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_16ee2b0_S0 {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16ee2b0_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16ee2b0_S0, field_38, 0x38);
struct Unk_16ee4f0_Self_2d8;
struct Unk_16ee4f0_Self {
    u64 _0[0x5b];
    Unk_16ee4f0_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ee4f0_Self, field_2d8, 0x2d8);
struct Unk_16ee4f0_Self_2d8 {
    virtual void vf0();
};
struct Unk_245da58 {
    virtual ~Unk_245da58();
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
    virtual void vf22();
    Unk_245da58() {}
};
struct Unk_27fc0a8_Data_0_8 {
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
    virtual bool vf12(u32, u64);
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
struct Unk_16ef880_Self_2d8;
struct Unk_16ef880_Self {
    u64 _0[0x5b];
    Unk_16ef880_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ef880_Self, field_2d8, 0x2d8);
struct Unk_16ef880_Self_2d8 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x644];
    u32 field_658;
    u8 _65c[0x644];
    u32 field_ca0;
    u8 _ca4[0x644];
    u32 field_12e8;
};
PKMN_OFFSET_ASSERT(Unk_16ef880_Self_2d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ef880_Self_2d8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16ef880_Self_2d8, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16ef880_Self_2d8, field_12e8, 0x12e8);
struct Unk_16f1470_Self {
    u64 _0[0xe2];
    u32 field_710;
};
PKMN_OFFSET_ASSERT(Unk_16f1470_Self, field_710, 0x710);
struct Unk_245b5c8 {
    virtual ~Unk_245b5c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_245b5c8();
    u8 _8[0x4c];
};
struct Unk_245db88 : Unk_245b5c8 {
    ~Unk_245db88();
    Unk_245db88();
    u32 field_54;
    u8 _58[0x28];
    u8 field_80[0x80];
    u64 field_100;
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245db88, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_245db88, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245db88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_245db88, field_108, 0x108);
struct nn::pia::transport::StationLocation {
    StationLocation();
};
struct Unk_1655080 {
    Unk_1655080();
};
u32* Unk_1655290(Unk_1655080*);
void Unk_16cf400(void*, void*);
bool Unk_1653890(const Unk_1653890_arg0*);
u32 Unk_1749da0_get(const Unk_1749da0*);
bool Unk_1749ee0_check(const Unk_1749ee0*);
void Unk_16d0220(void*, void*);
void Unk_16d0310(void*, void*);
nn::pia::Unk_165e060 Unk_16c6640(void*);
extern void* Unk_27fb310;
void Unk_1716390(void*);
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
void Unk_16a1930(void*);
void Unk_16a1b30(void*);
bool Unk_169f7e0(void*);
nn::pia::common::Unk_1655760* Unk_16a8310_get(const Unk_16a8310*);
void Unk_16a1380(void*);
extern void* Unk_27fb2d8;
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_16d9160(void*);
void Unk_15b9390(void*);
extern "C" void* memset(void*, int, unsigned long);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_16c8380_set(Unk_16c8380*, bool);

// 0x71016d6010
u32* Unk_16d6010(void* a0) {
    Unk_16d6010_Self* self = static_cast<Unk_16d6010_Self*>(a0);
    u32* p0 = self->field_58;
    u32* p1;
    if (p0 != nullptr && *p0 == 1) {
        u32* r0 = Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_58 = nullptr;
    return p1;
}

// 0x71016d63a0
void Unk_16d63a0(void* a0) {
    new (a0) Unk_245d1b8;
    static_cast<Unk_245c7a8*>(a0)->~Unk_245c7a8();
    static_cast<Unk_245c7a8*>(a0)->~Unk_245c7a8();
    operator delete(a0);
}

// 0x71016d64f0
void Unk_16d64f0(void* a0) {
    Unk_16d64f0_Self* self = static_cast<Unk_16d64f0_Self*>(a0);
    Unk_16cf400(self->field_18, self);
}

// 0x71016d6930
void Unk_16d6930(void* a0, void* a1) {
    Unk_16d6930_Self* self = static_cast<Unk_16d6930_Self*>(a0);
    Unk_16d6930_Local58 l0 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
    bool r0 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(reinterpret_cast<nn::pia::Unk_1652c70*>(&l0.field_8)));
    if (r0) {
        u32 r1 = Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1));
        new (&l0) Unk_24570f8;
        reinterpret_cast<nn::pia::Unk_1652c70*>(&l0.field_8)->~Unk_1652c70();
        if (r1 != 0) {
            void* p0 = self->field_18;
            if (p0 == nullptr) {
                return;
            }
            bool r2 = Unk_1749ee0_check(static_cast<const Unk_1749ee0*>(a1));
            void* p1 = self->field_18;
            if (r2) {
                Unk_16d0220(p1, a1);
                return;
            }
            Unk_16d0310(p1, a1);
            return;
        }
    } else {
        new (&l0) Unk_24570f8;
        reinterpret_cast<nn::pia::Unk_1652c70*>(&l0.field_8)->~Unk_1652c70();
    }
    l0.field_8 = 0;
    l0.field_0 = 1;
    static_cast<nn::pia::Unk_1749cf0*>(a1)->vf4(&l0);
}

// 0x71016d6a40
Unk_245d248::Unk_245d248() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
}

// 0x71016d6ac0
u32* Unk_16d6ac0(void* a0) {
    Unk_16d6ac0_Self* self = static_cast<Unk_16d6ac0_Self*>(a0);
    u32* p0 = self->field_58;
    if (p0 != nullptr) {
        u32* p1;
        if (*p0 == 1) {
            u32* r0 = Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
            p1 = r0;
        } else {
            p1 = p0;
        }
        self->field_58 = nullptr;
        return p1;
    }
    return p0;
}

// 0x71016d6d00
nn::pia::Unk_165e060 Unk_16d6d00() {
    nn::pia::Unk_165e060 l0((0));
    (&l0)->operator=(Unk_16c6640(Unk_27fb310));
    if (l0.m_Value != 0) {
        return l0;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016d6e00
void Unk_16d6e00(void* a0, u64 a1) {
    Unk_16d6e00_S0* p0 = a1 == 0 ? nullptr : reinterpret_cast<Unk_16d6e00_S0*>(a1 - 0x18);
    if (a1 == 0) {
        return;
    }
    p0->vf0();
    Unk_1716390(p0);
}

// 0x71016d6ea0
void Unk_16d6ea0(void* a0, u64 a1) {
    Unk_16d6ea0_S0* p0 = a1 == 0 ? nullptr : reinterpret_cast<Unk_16d6ea0_S0*>(a1 - 0x18);
    if (a1 == 0) {
        return;
    }
    p0->vf0();
    Unk_1716390(p0);
}

// 0x71016d8940
u64 Unk_16d8940(void* a0) {
    Unk_16d8940_Self* self = static_cast<Unk_16d8940_Self*>(a0);
    Unk_16d8940_Self_58* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        bool r0 = Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8));
        if (r0 && Unk_16a7b10_check(static_cast<const Unk_16a7b10*>(Unk_27fb2d8))) {
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1930));
            self->field_38 = 0;
            self->field_40 = reinterpret_cast<u64>("NexJoinMeshJob::LeaveMeshWithHostMigration");
            return 0;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1b30));
        self->field_38 = 0;
        self->field_40 = reinterpret_cast<u64>("NexJoinMeshJob::LeaveMesh");
        return 0;
    }
    if (Unk_169f7e0(self)) {
        return 1;
    }
    if (Unk_16a8310_get(static_cast<const Unk_16a8310*>(Unk_27fb2d8))->Unk_16559c0()) {
        return 5;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1380));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("NexJoinMeshJob::CompleteProcess");
    return 0;
}

// 0x71016d8b90
void Unk_16d8b90(void* a0) {
    Unk_16d8b90_Self* self = static_cast<Unk_16d8b90_Self*>(a0);
    new (self) Unk_245d7a8;
    operator delete(self);
}

// 0x71016d8df0
void Unk_16d8df0(u64 a0, u8 a1, u32 a2) {
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x10)[a1] = a2;
}

// 0x71016d8e90
void Unk_16d8e90(void* a0, void* a1) {
    Unk_16d8e90_Self* self = static_cast<Unk_16d8e90_Self*>(a0);
    Unk_16d8e90_S0 l0 = reinterpret_cast<Unk_23a2c98*>(self->field_40)->vf2(static_cast<const Unk_23a2c98*>(a1));
}

// 0x71016d8ec0
nn::pia::Unk_165e060 Unk_16d8ec0(void* a0, void* a1, u32 a2) {
    Unk_16d8ec0_Self* self = static_cast<Unk_16d8ec0_Self*>(a0);
    if (a1 == nullptr || self->field_660 > a2) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_460), static_cast<u64>(a2));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016d8f50
nn::pia::Unk_165e060 Unk_16d8f50(void* a0, void* a1) {
    Unk_16d8f50_Self* self = static_cast<Unk_16d8f50_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ != nullptr) {
        *p1_ = self->field_660;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016d8fc0
void Unk_16d8fc0(void* a0, void* a1, u32 a2) {
    Unk_16d8fc0_Self* self = static_cast<Unk_16d8fc0_Self*>(a0);
    memcpy(self->field_460, static_cast<const void*>(a1), static_cast<u64>(a2));
    self->field_660 = a2;
}

// 0x71016d9140
void Unk_16d9140(void* a0) {
    Unk_16d9140_Self* self = static_cast<Unk_16d9140_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d9160));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("NexCreateMeshJob::StartMonitoringServerAddressResolution");
}

// 0x71016da750
nn::pia::Unk_165e060 Unk_16da750(void* a0) {
    Unk_16da750_Self* self = static_cast<Unk_16da750_Self*>(a0);
    if (self->field_60 != 0) {
        Unk_16da750_Self_38* p0 = self->field_38;
        self->field_58 = p0;
        if (p0 != nullptr) {
            p0->vf4();
            self->field_58->vf0();
            self->field_58 = nullptr;
            self->field_38 = nullptr;
        }
        self->field_60 = 0;
    }
    if (self->field_68 != 0) {
        Unk_16da750_Self_38* p1 = self->field_40;
        self->field_58 = p1;
        if (p1 != nullptr) {
            p1->vf4();
            self->field_58->vf0();
            self->field_58 = nullptr;
            self->field_40 = nullptr;
        }
        self->field_68 = 0;
    }
    if (self->field_70 != 0) {
        Unk_16da750_Self_38* p2 = self->field_48;
        self->field_58 = p2;
        if (p2 != nullptr) {
            p2->vf4();
            self->field_58->vf0();
            self->field_58 = nullptr;
            self->field_48 = nullptr;
        }
        self->field_70 = 0;
    }
    if (self->field_78 != 0) {
        Unk_16da750_Self_38* p3 = self->field_50;
        self->field_58 = p3;
        if (p3 != nullptr) {
            p3->vf4();
            self->field_58->vf0();
            self->field_50 = nullptr;
            self->field_58 = nullptr;
        }
        self->field_78 = 0;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016dba70
void Unk_16dba70(void* a0) {
    Unk_16dba70_Self* self = static_cast<Unk_16dba70_Self*>(a0);
    Unk_16dba70_Self_88* p0 = self->field_88;
    if (p0->field_10 == 0) {
        return;
    }
    Unk_16dba70_Self_88_0* p1 = p0->field_0;
    Unk_16dba70_Self_88* p2 = p0->field_8;
    Unk_16dba70_Self_88_0_8* p3 = p1->field_8;
    Unk_16dba70_Self_88_0* p4 = p2->field_0;
    p4->field_8 = p3;
    p1->field_8->field_0 = p4;
    p0->field_10 = 0;
    if (p2 == p0) {
        return;
    }
    Unk_16dba70_Self_88* p5 = p2;
    do {
        Unk_16dba70_Self_88* p6 = p5->field_8;
        reinterpret_cast<Unk_16dba70_Self_88_10*>(&p5->field_10)->vf0();
        Unk_15b9390(p5);
        p5 = p6;
    } while (p5 != p0);
}

// 0x71016e6e20
u32 Unk_16e6e20(u32 a0) {
    return a0 != 0 ? (a0 == 1) << 1 : 1;
}

// 0x71016ee060
u32 Unk_16ee060(u32 a0) {
    return a0 == 2 ? 5 : (a0 == 1) << 2;
}

// 0x71016ee0d0
nn::pia::Unk_165e060 Unk_16ee0d0(void* a0, void* a1, u32 a2) {
    Unk_16ee0d0_Self* self = static_cast<Unk_16ee0d0_Self*>(a0);
    memset(self->field_568, 0, 0x20);
    if (a1 != nullptr && a2 == 0x20) {
        memcpy(self->field_568, static_cast<const void*>(a1), 0x20);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016ee2b0
void Unk_16ee2b0(void* a0) {
    Unk_16ee2b0_Self* self = static_cast<Unk_16ee2b0_Self*>(a0);
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_10 = nullptr;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_8)->Unk_16580b0_init();
    self->field_20 = 0;
    self->field_28 = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_20)->Unk_16580b0_init();
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0;
    self->field_34 = 0;
    self->field_38 = self->field_44;
    self->field_40 = 0x20;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4c) = 0;
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_20)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_44));
    u64 v0 = 0;
    do {
        Unk_16ee2b0_S0* p0 = reinterpret_cast<Unk_16ee2b0_S0*>(static_cast<u8*>(self->field_38) + v0);
        p0->field_30 = 0;
        p0->field_38 = 0;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_20)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_34 + reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + 0x30)));
        v0 = v0 + 0x30;
    } while (v0 != 0x5d0);
    nn::pia::common::Unk_16580b0* p1 = self->field_10;
    nn::pia::common::Unk_16580b0* p2 = p1;
    while (p2 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_8)) {
        nn::pia::common::Unk_16580b0* p3 = p2->field_8;
        p2->field_0 = 0;
        p2->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_20)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_34 + reinterpret_cast<u64>(p2)));
        p2 = p3;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_8)->Unk_16580b0_init();
}

// 0x71016ee4f0
void Unk_16ee4f0(void* a0) {
    Unk_16ee4f0_Self* self = static_cast<Unk_16ee4f0_Self*>(a0);
    Unk_16ee4f0_Self_2d8* p0 = self->field_2d8;
    new (self) Unk_245da58;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_1716390(p0);
        self->field_2d8 = nullptr;
    }
    operator delete(self);
}

// 0x71016eed00
bool Unk_16eed00(u32 a0, u64 a1) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_27fc0a8_Data_0_8* p1 = p0->field_8;
    if (p1 == nullptr) {
        return false;
    }
    return p1->vf12(a0, a1);
}

// 0x71016ef210
void Unk_16ef210() {
    Unk_16c8380_set(static_cast<Unk_16c8380*>(Unk_27fb310), true);
}

// 0x71016ef880
void* Unk_16ef880(void* a0, u32 a1) {
    Unk_16ef880_Self* self = static_cast<Unk_16ef880_Self*>(a0);
    Unk_16ef880_Self_2d8* p0 = self->field_2d8;
    if (p0 == nullptr) {
        return nullptr;
    }
    if (p0->field_10 != a1) {
        if (p0->field_658 == a1) {
            return &p0->field_658;
        }
        if (p0->field_ca0 == a1) {
            return &p0->field_ca0;
        }
        return p0->field_12e8 == a1 ? static_cast<void*>(&p0->field_12e8) : nullptr;
    }
    return &p0->field_10;
}

// 0x71016f1450
u32 Unk_16f1450(u64 a0, u32 a1) {
    if (a1 <= 5) {
        return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x450)[a1];
    }
    return 0;
}

// 0x71016f1470
bool Unk_16f1470(void* a0, u32 a1) {
    Unk_16f1470_Self* self = static_cast<Unk_16f1470_Self*>(a0);
    if (a1 <= 5) {
        return (self->field_710 & 1 << a1 + 3) != 0;
    }
    return false;
}

// 0x71016f1680
Unk_245db88::Unk_245db88() : Unk_245b5c8() {
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_80)) nn::pia::transport::StationLocation();
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(field_108);
    field_100 = 0;
    new (p0) Unk_1655080();
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0x20000;
    field_54 = 0;
}
