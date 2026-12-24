// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_165c600;
struct Unk_1693bb0;
struct Unk_1697210;
struct Unk_16a7c50;
struct Unk_174de60;
struct Unk_174e320;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace common { struct StationAddress; } } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_1687950_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    void* field_68;
    void* field_70;
    u8 field_78;
    u8 _79[0x7];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1687950_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1687950_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1687950_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1687950_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1687950_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1687950_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1687950_Self, field_80, 0x80);
struct nn::pia::common::StationAddress {
    void vf5(const nn::pia::Unk_1653bb0_flags&) const;
};
struct Unk_168f1e0_arg1 {
    nn::pia::Unk_165e060 Unk_168a020();
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0xf];
    nn::pia::local::LocalProtocol* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168f1e0_arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_168f1e0_arg1, field_18, 0x18);
struct nn::pia::transport::StationLocation {
    StationLocation();
    void vf4(const nn::pia::Unk_1653bb0_flags&) const;
    ~StationLocation();
    u64 _0[0x10];
};
struct nn::pia::Unk_1652c70 {
    Unk_1652c70(const nn::pia::Unk_1652c70&);
    ~Unk_1652c70();
    Unk_1652c70() {}
    u64 _0[0x4];
};
struct nn::pia::local::LocalProtocol {
    bool Unk_1694a60();
    u64 _0[0x54];
    u8 field_2a0[0x1458];
    u32 field_16f8;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_16f8, 0x16f8);
struct Unk_2460ce8 {
    void Unk_174a5a0(const nn::pia::transport::StationLocation&);
    void Unk_174a5e0(const nn::pia::transport::StationLocation&);
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2460ce8, field_108, 0x108);
struct Unk_168a020_Local130 {
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_168a020_Local130, field_8, 0x8);
struct nn::pia::Unk_165fb30 {
    void operator=(const nn::pia::Unk_165fb30&);
};
struct nn::pia::Unk_1749cf0 {
    Unk_168a020_Local130 Unk_1749cf0_get() const;
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
bool Unk_1697210_check(const Unk_1697210*);
u32 Unk_1660a50(void*);
void Unk_1696ab0(void*, u32);
nn::pia::Unk_165e060 Unk_16961c0(void*, void*);
void Unk_165c600_call(Unk_165c600*);
u64* Unk_165c6b0();
nn::pia::Unk_165e060 Unk_1687700(void*, void*, u32);
void Unk_16a7ed0(void*, void*);
void Unk_16a7c50_set(Unk_16a7c50*, bool);
extern void* Unk_27fb2d8;
bool Unk_1653890(const Unk_1653890_arg0*);
u32 Unk_174e320_call(const Unk_174e320*);
nn::pia::Unk_165e060 Unk_1689e40(void*, void*, void*, u32);
Unk_2460ce8* Unk_174de60_get(const Unk_174de60*);
nn::pia::Unk_165e060 Unk_168a200(void*, void*);
void Unk_1693bb0_set(Unk_1693bb0*, u64, u64);
void Unk_1689fa0(u32, void*);
extern void* Unk_27fc2d8;

// 0x7101687950
nn::pia::Unk_165e060 Unk_1687950(void* a0, void* a1, void* a2) {
    Unk_1687950_Self* self = static_cast<Unk_1687950_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    if (self->field_78 != 0 && Unk_1697210_check(static_cast<const Unk_1697210*>(self->field_70))) {
        u32 r0 = Unk_1660a50(self->field_80);
        Unk_1696ab0(self->field_70, r0);
    }
    *(&l0) = Unk_16961c0(self->field_70, a2);
    if (l0.m_Value != 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    {
        void* l1;
        l1 = nullptr;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l1));
        self->field_68 = static_cast<u8*>(reinterpret_cast<void*>(*Unk_165c6b0() * 0xbb8)) + reinterpret_cast<u64>(l1);
    }
    *(&l0) = Unk_1687700(self, a1, 3);
    if (l0.m_Value != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_30 = 0x50;
    self->field_38 = 1;
    self->field_40 = "LocalBackgroundProcessJob::CreateNetwork";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101689fa0
void Unk_1689fa0(u32 a0, void* a1) {
    static_cast<nn::pia::common::StationAddress*>(a1)->nn::pia::common::StationAddress::vf5(nn::pia::Unk_1653bb0_flags(0x10));
    void* p0 = Unk_27fb2d8;
    if (p0 == nullptr) {
        return;
    }
    if (a0 == 1) {
        Unk_16a7ed0(p0, a1);
        return;
    }
    if (a0 != 2) {
        return;
    }
    Unk_16a7c50_set(static_cast<Unk_16a7c50*>(p0), true);
}

// 0x710168a020
nn::pia::Unk_165e060 Unk_168f1e0_arg1::Unk_168a020() {
    nn::pia::transport::StationLocation l0;
    nn::pia::Unk_1652c70 l1(*reinterpret_cast<nn::pia::Unk_1652c70*>(field_18->field_2a0));
    if (!(Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&l1)))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    u32 r0 = Unk_174e320_call(static_cast<const Unk_174e320*>(Unk_27fc2d8));
    if (field_8 != 0) {
        nn::pia::local::LocalProtocol* p0 = field_18;
        if (p0 != nullptr && p0->Unk_1694a60()) {
            field_18->field_16f8 = r0;
        }
    }
    nn::pia::Unk_165e060 l2 = Unk_1689e40(this, &l1, &l0, r0);
    (&l0)->nn::pia::transport::StationLocation::vf4(nn::pia::Unk_1653bb0_flags(0x10));
    Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))->Unk_174a5a0(l0);
    nn::pia::Unk_165e060 l3 = Unk_168a200(this, &l0);
    if (l3.m_Value != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))->Unk_174a5e0(l0);
    Unk_2460ce8* r1 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    {
        Unk_168a020_Local130 l4 = reinterpret_cast<nn::pia::Unk_1749cf0*>(&l0)->Unk_1749cf0_get();
        *reinterpret_cast<nn::pia::Unk_165fb30*>(r1->field_108) = *reinterpret_cast<nn::pia::Unk_165fb30*>(&l4);
        new (&l4) Unk_24570f8;
        reinterpret_cast<nn::pia::Unk_1652c70*>(l4.field_8)->~Unk_1652c70();
    }
    void* p1 = Unk_27fb2d8;
    if (p1 != nullptr) {
        Unk_16a7c50_set(static_cast<Unk_16a7c50*>(p1), false);
        Unk_1693bb0_set(reinterpret_cast<Unk_1693bb0*>(field_18), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1689fa0)), 0);
        return l2;
    }
    Unk_1693bb0_set(reinterpret_cast<Unk_1693bb0*>(field_18), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1689fa0)), 0);
    return l2;
}
