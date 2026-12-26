// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_15a7420;
struct Unk_15bbc10;
struct Unk_1655190;
struct Unk_16c6880;
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace nex { struct NexInputStream; } } }
namespace nn { namespace pia { namespace nex { struct NexSessionInfoPrivate; } } }
namespace pead { struct Heap; }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245d158 : nn::pia::common::StepSequenceJob {
    ~Unk_245d158();
    Unk_245d158();
    u64 field_58;
    u64 field_60;
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245d158, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245d158, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245d158, field_68, 0x68);
struct Unk_27fb310_Data_0_88 {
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
};
struct Unk_16d6290_Self_58;
struct Unk_16d6290_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_16d6290_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_16d6290_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d6290_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d6290_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16d6290_Self, field_58, 0x58);
struct Unk_16d6290_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d6290_Self_58, field_28, 0x28);
struct Unk_27fb310_Data_0 {
    u64 _0[0x11];
    Unk_27fb310_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_88, 0x88);
struct Unk_16d6520_Self_258 {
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
    virtual bool vf11();
};
struct Unk_27fa8b8_Data {
    u8 _0[0x5e];
    u8 field_5e;
    u8 field_5f;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_5e, 0x5e);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_5f, 0x5f);
struct Unk_16c93a0_Self;
struct Unk_16d6520_Return {
    Unk_16d6520_Return() {}
    Unk_16d6520_Return(const Unk_16d6520_Return&);
};
struct Unk_16d6520_Self {
    u64 _0[0x4b];
    Unk_16d6520_Self_258* field_258;
};
PKMN_OFFSET_ASSERT(Unk_16d6520_Self, field_258, 0x258);
struct Unk_16d6580_Self_258 {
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
    virtual bool vf11();
};
struct Unk_16d6580_Return {
    Unk_16d6580_Return() {}
    Unk_16d6580_Return(const Unk_16d6580_Return&);
};
struct Unk_16d6580_Self {
    u64 _0[0x4b];
    Unk_16d6580_Self_258* field_258;
};
PKMN_OFFSET_ASSERT(Unk_16d6580_Self, field_258, 0x258);
struct nn::pia::nex::NexInputStream {
    NexInputStream();
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NexInputStream, field_18, 0x18);
struct Unk_245e3b8 {
    Unk_245e3b8();
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245e3b8, field_18, 0x18);
struct Unk_16da8c0_Arg1 {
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
    virtual u32 vf12();
};
struct nn::pia::nex::NexSessionInfoPrivate {
    u32 vf12();
};
struct Unk_16da8c0_Self {
    u64 _0[0x5c];
    u8 field_2e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16da8c0_Self, field_2e0, 0x2e0);
struct Unk_16ea0d0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x78];
    void* field_d8;
    u8 _e0[0x60];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ea0d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16ea0d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16ea0d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ea0d0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ea0d0_Self, field_2c0, 0x2c0);
struct Unk_16eab60_Self_f0 {
    Unk_16eab60_Self_f0* field_0;
    Unk_16eab60_Self_f0* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16eab60_Self_f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16eab60_Self_f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16eab60_Self_f0, field_10, 0x10);
struct Unk_16eab60_Self {
    u64 _0[0x1e];
    Unk_16eab60_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_16eab60_Self, field_f0, 0xf0);
struct Unk_16ead50_S0 {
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
    virtual void* vf16();
};
struct Unk_16ead50_Self_e8 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e8, field_10, 0x10);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_16ead50_Self_e0;
struct Unk_16ead50_Self_f0;
struct Unk_16ead50_Self {
    u64 _0[0x1c];
    Unk_16ead50_Self_e0* field_e0;
    Unk_16ead50_Self_e8* field_e8;
    Unk_16ead50_Self_f0* field_f0;
    u8 _f8[0x48];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self, field_2c0, 0x2c0);
struct Unk_16ead50_Self_e0_0;
struct Unk_16ead50_Self_e0_0_8 {
    Unk_16ead50_Self_e0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e0_0_8, field_0, 0x0);
struct Unk_16ead50_Self_e0 {
    Unk_16ead50_Self_e0_0* field_0;
    Unk_16ead50_Self_e0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e0, field_10, 0x10);
struct Unk_16ead50_Self_e0_10 {
    virtual void vf0();
};
struct Unk_16ead50_Self_f0_0_8;
struct Unk_16ead50_Self_f0_0 {
    u64 _0[0x1];
    Unk_16ead50_Self_f0_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_f0_0, field_8, 0x8);
struct Unk_16ead50_Self_f0_0_8 {
    Unk_16ead50_Self_f0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_f0_0_8, field_0, 0x0);
struct Unk_16ead50_Local58 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Local58, field_0, 0x0);
struct Unk_16ead50_Self_e0_0 {
    u64 _0[0x1];
    Unk_16ead50_Self_e0_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_e0_0, field_8, 0x8);
struct Unk_16ead50_Self_f0 {
    Unk_16ead50_Self_f0_0* field_0;
    Unk_16ead50_Self_f0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ead50_Self_f0, field_10, 0x10);
struct Unk_16edf80_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x1a0];
    u8 field_200[0x14];
    u32 field_214;
    u8 _218[0xb0];
    u8 field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_16edf80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16edf80_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_16edf80_Self, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_16edf80_Self, field_2c8, 0x2c8);
bool Unk_16c6880_get(const Unk_16c6880*);
void Unk_16d6050(void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
Unk_16d6520_Return Unk_16c9690(Unk_16c93a0_Self*);
extern Unk_27fa8b8_Data Unk_27fa8b8;
Unk_16d6580_Return Unk_16c9c10(Unk_16c93a0_Self*);
void* Unk_1652bd0();
void* operator new(u64, pead::Heap*);
void Unk_1713ac0(void*, void*);
bool Unk_15a0790(void*, nn::nex::ProtocolCallContext*, const Unk_15a7420&);
void Unk_1655190_update(Unk_1655190*);
Unk_16eab60_Self_f0* Unk_15b9340(u64);
u64 Unk_15b8cf0(const Unk_15bbc10*);
void Unk_15b9390(void*);
void Unk_15c9c60(void*);
void Unk_16ea670(void*, void*, void*);
void Unk_15c90e0(void*);
bool Unk_15b24c0(void*, void*, u32, bool);

// 0x71016d5d50
Unk_245d158::Unk_245d158() : nn::pia::common::StepSequenceJob() {
    field_60 = 0;
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_68)) nn::pia::Unk_165e060Value<0>();
    field_58 = 0;
}

// 0x71016d6290
u32 Unk_16d6290(void* a0) {
    Unk_16d6290_Self* self = static_cast<Unk_16d6290_Self*>(a0);
    Unk_16d6290_Self_58* p0 = self->field_58;
    if ((p0 == nullptr || p0->field_28 == 0) && Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(Unk_27fb310))) {
        Unk_27fb310->field_88->vf10();
        Unk_27fb310->field_88->vf12();
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d6050));
    self->field_38 = 0;
    self->field_40 = "NexNatServerAddressResolveJob::StepComplete";
    return 6;
}

// 0x71016d6520
Unk_16d6520_Return Unk_16d6520(void* a0) {
    Unk_16d6520_Self* self = static_cast<Unk_16d6520_Self*>(a0);
    Unk_16d6520_Self_258* p0 = self->field_258;
    if (p0 != nullptr && p0->vf11()) {
        u8 v0 = Unk_27fa8b8.field_5e;
        Unk_27fa8b8.field_5e = (0xff & ~v0) == 0 ? 1 : v0 + 1;
    }
    return Unk_16c9690(reinterpret_cast<Unk_16c93a0_Self*>(self));
}

// 0x71016d6580
Unk_16d6580_Return Unk_16d6580(void* a0) {
    Unk_16d6580_Self* self = static_cast<Unk_16d6580_Self*>(a0);
    Unk_16d6580_Self_258* p0 = self->field_258;
    if (p0 != nullptr && p0->vf11()) {
        u8 v0 = Unk_27fa8b8.field_5f;
        Unk_27fa8b8.field_5f = (0xff & ~v0) == 0 ? 1 : v0 + 1;
    }
    return Unk_16c9c10(reinterpret_cast<Unk_16c93a0_Self*>(self));
}

// 0x71016d6db0
void* Unk_16d6db0() {
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0x20, static_cast<pead::Heap*>(r0));
    if (r1 != nullptr) {
        new (r1) nn::pia::nex::NexInputStream();
    }
    void* p0 = static_cast<nn::pia::nex::NexInputStream*>(r1)->field_18;
    u32 v0 = r1 == nullptr;
    return r1 == nullptr ? nullptr : p0;
}

// 0x71016d6e50
void* Unk_16d6e50() {
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0x220, static_cast<pead::Heap*>(r0));
    if (r1 != nullptr) {
        new (r1) Unk_245e3b8();
    }
    void* p0 = static_cast<Unk_245e3b8*>(r1)->field_18;
    u32 v0 = r1 == nullptr;
    return r1 == nullptr ? nullptr : p0;
}

// 0x71016da8c0
nn::pia::Unk_165e060 Unk_16da8c0(void* a0, void* a1) {
    Unk_16da8c0_Self* self = static_cast<Unk_16da8c0_Self*>(a0);
    Unk_16da8c0_Arg1* p1_ = static_cast<Unk_16da8c0_Arg1*>(a1);
    if (p1_ != nullptr && p1_->vf12() == reinterpret_cast<nn::pia::nex::NexSessionInfoPrivate*>(self->field_2e0)->nn::pia::nex::NexSessionInfoPrivate::vf12()) {
        Unk_1713ac0(p1_, reinterpret_cast<nn::pia::nex::NexSessionInfoPrivate*>(self->field_2e0));
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016ea0d0
nn::pia::Unk_165e060 Unk_16ea0d0(void* a0, void* a1) {
    Unk_16ea0d0_Self* self = static_cast<Unk_16ea0d0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr || self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* p0 = self->field_140;
    self->field_2c0 = p1_;
    if (Unk_15a0790(self->field_58, static_cast<nn::nex::ProtocolCallContext*>(p0), *static_cast<Unk_15a7420*>(self->field_d8))) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016eab60
void Unk_16eab60(void* a0, void* a1, u32 a2) {
    Unk_16eab60_Self* self = static_cast<Unk_16eab60_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (a2 == 0) {
        return;
    }
    u32* p0 = p1_;
    u32 v0 = a2;
    do {
        Unk_16eab60_Self_f0* p1 = self->field_f0;
        Unk_16eab60_Self_f0* r0 = Unk_15b9340(0x18);
        r0->field_0 = nullptr;
        u32* p2 = p0 + 1;
        r0->field_10 = *p0;
        r0->field_8 = p1;
        Unk_16eab60_Self_f0* p3 = p1->field_0;
        r0->field_0 = p3;
        p3->field_8 = r0;
        p1->field_0 = r0;
        ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x10);
        u32 v1 = v0 - 1;
        p0 = p2;
        v0 = v1;
    } while (v0 != 0);
}

// 0x71016ead50
bool Unk_16ead50(void* a0) {
    Unk_16ead50_Self* self = static_cast<Unk_16ead50_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        Unk_16ead50_Local58 l0;
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
        u32 v1 = l0.field_0;
        switch (v1) {
        case 0x8001000a:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
            break;
        case 0x800300cf:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
            break;
        case 0x80010004:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        case 0x800300d2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x800300e2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
            break;
        case 0x80050001:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x80680015:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
            break;
        case 0x80680016:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
            break;
        case 0x80680017:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
            break;
        case 0x80680018:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
            break;
        default: {
            u64 l1;
            l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
            nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
            nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
            (&l2)->Unk_165fb10(*&l3);
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        Unk_16ead50_Self_e0* p1 = self->field_e0;
        if (p1->field_10 != 0) {
            Unk_16ead50_Self_e0_0* p2 = p1->field_0;
            Unk_16ead50_Self_e0* p3 = p1->field_8;
            Unk_16ead50_Self_e0_0_8* p4 = p2->field_8;
            Unk_16ead50_Self_e0_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16ead50_Self_e0* p6 = p3;
            while (p6 != p1) {
                Unk_16ead50_Self_e0* p7 = p6->field_8;
                reinterpret_cast<Unk_16ead50_Self_e0_10*>(&p6->field_10)->vf0();
                Unk_15b9390(p6);
                p6 = p7;
            }
        }
        Unk_16ead50_Self_f0* p8 = self->field_f0;
        if (p8->field_10 != 0) {
            Unk_16ead50_Self_f0_0* p9 = p8->field_0;
            Unk_16ead50_Self_f0* p10 = p8->field_8;
            Unk_16ead50_Self_f0_0_8* p11 = p9->field_8;
            Unk_16ead50_Self_f0_0* p12 = p10->field_0;
            p12->field_8 = p11;
            p9->field_8->field_0 = p12;
            p8->field_10 = 0;
            Unk_16ead50_Self_f0* p13 = p10;
            while (p13 != p8) {
                Unk_16ead50_Self_f0* p14 = p13->field_8;
                Unk_15b9390(p13);
                p13 = p14;
            }
        }
        Unk_15c9c60(p0);
        self->field_2c0 = nullptr;
    } else {
        if (v0 != 2) {
            return false;
        }
        Unk_16ead50_Self_e0* p15 = self->field_e0->field_8;
        Unk_16ead50_Self_e0* p16 = p15;
        for (;;) {
            if (self->field_e0 == p16) {
                break;
            }
            Unk_16ead50_Self_e8* p17 = self->field_e8;
            u32 v2 = p17->field_c;
            if (v2 == 0) {
                break;
            }
            u32 v3 = p17->field_8;
            if (v3 >= v2) {
                break;
            }
            Unk_16ead50_S0* p18 = reinterpret_cast<Unk_16ead50_S0*>(static_cast<u64*>(p17->field_10)[v3]);
            void* r0 = p18->vf16();
            ++p17->field_8;
            if (p18 == nullptr) {
                break;
            }
            Unk_16ea670(r0, reinterpret_cast<Unk_16ead50_Self_e0_10*>(&p16->field_10), p18);
            Unk_16ead50_Self_e0* p19 = p16->field_8;
            p16 = p19;
        }
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_16ead50_Self_e0* p20 = self->field_e0;
        self->field_2c0 = nullptr;
        if (p20->field_10 != 0) {
            Unk_16ead50_Self_e0_0* p21 = p20->field_0;
            Unk_16ead50_Self_e0* p22 = p20->field_8;
            Unk_16ead50_Self_e0_0_8* p23 = p21->field_8;
            Unk_16ead50_Self_e0_0* p24 = p22->field_0;
            p24->field_8 = p23;
            p21->field_8->field_0 = p24;
            p20->field_10 = 0;
            Unk_16ead50_Self_e0* p25 = p22;
            while (p25 != p20) {
                Unk_16ead50_Self_e0* p26 = p25->field_8;
                reinterpret_cast<Unk_16ead50_Self_e0_10*>(&p25->field_10)->vf0();
                Unk_15b9390(p25);
                p25 = p26;
            }
        }
        Unk_16ead50_Self_f0* p27 = self->field_f0;
        if (p27->field_10 != 0) {
            Unk_16ead50_Self_f0_0* p28 = p27->field_0;
            Unk_16ead50_Self_f0* p29 = p27->field_8;
            Unk_16ead50_Self_f0_0_8* p30 = p28->field_8;
            Unk_16ead50_Self_f0_0* p31 = p29->field_0;
            p31->field_8 = p30;
            p28->field_8->field_0 = p31;
            p27->field_10 = 0;
            Unk_16ead50_Self_f0* p32 = p29;
            while (p32 != p27) {
                Unk_16ead50_Self_f0* p33 = p32->field_8;
                Unk_15b9390(p32);
                p32 = p33;
            }
        }
        Unk_15c9c60(p0);
    }
    return true;
}

// 0x71016edf80
nn::pia::Unk_165e060 Unk_16edf80(void* a0, u32 a1) {
    Unk_16edf80_Self* self = static_cast<Unk_16edf80_Self*>(a0);
    if (a1 != 0) {
        void* p0 = self->field_200;
        if (self->field_214 == 1) {
            Unk_15c90e0(p0);
        }
        if (self->field_214 != 0) {
            Unk_15c9c60(p0);
        }
        if (Unk_15b24c0(self->field_58, p0, a1, true)) {
            self->field_2c8 = 1;
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
