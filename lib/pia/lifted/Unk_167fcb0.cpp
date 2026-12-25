// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165ffd0;
struct Unk_174e2a0;
struct Unk_174e2c0;
namespace nn { namespace ldn { enum AcceptPolicy : s32; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
template <typename T>
struct Unk_SectionLock {
    explicit Unk_SectionLock(T* section) : m_section(section) { m_section->Unk_1655c80(); }
    ~Unk_SectionLock() { m_section->Unk_1655c90(); }
    T* m_section;
};
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_167fcb0_Self_1768;
struct Unk_167fcb0_Self {
    u64 _0[0x2ed];
    Unk_167fcb0_Self_1768* field_1768;
    u8 field_1770[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167fcb0_Self, field_1768, 0x1768);
PKMN_OFFSET_ASSERT(Unk_167fcb0_Self, field_1770, 0x1770);
struct Unk_167fcb0_Self_1768 {
    u32 _0[0x1];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_167fcb0_Self_1768, field_4, 0x4);
struct Unk_174e2a0_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174e2a0_Result, field_10, 0x10);
struct Unk_174e2c0_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174e2c0_Result, field_10, 0x10);
struct Unk_1680ac0_Result;
struct Unk_1680ac0_Self_308;
struct nn::pia::local::LocalProtocol {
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
    virtual void vf22();
    virtual u32 vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual Unk_1680ac0_Result* vf51(u64);
    bool Unk_1692ea0();
    u8 _8[0x300];
    Unk_1680ac0_Self_308* field_308;
    u8 _310[0x8];
    u8 field_318[0x20];
    void* field_338;
    u8 _340[0xd8];
    u32 field_418;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_308, 0x308);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_318, 0x318);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_338, 0x338);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_418, 0x418);
struct Unk_1680ac0_Self_308 {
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
    virtual u16 vf10();
    virtual void* vf11();
};
struct Unk_1680ac0_Result {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_1680ac0_Result, field_9, 0x9);
struct Unk_1681420_Self {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual bool vf52();
    u8 _8[0x8388];
    u32 field_8390;
    u8 _8394[0x4];
    u8 field_8398[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1681420_Self, field_8390, 0x8390);
PKMN_OFFSET_ASSERT(Unk_1681420_Self, field_8398, 0x8398);
struct Unk_1681420_S0 {
    u8 _0[0x15a];
    u8 field_15a;
    u8 _15b[0x325];
};
PKMN_OFFSET_ASSERT(Unk_1681420_S0, field_15a, 0x15a);
struct Unk_1681550_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1681550_Local38, field_0, 0x0);
struct nn::pia::local::LdnProtocol {
    nn::pia::Unk_165e060 Unk_167fab0(const nn::Result&);
};
struct Unk_1681550_Self {
    u64 _0[0x95];
    u8 field_4a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1681550_Self, field_4a8, 0x4a8);
struct Unk_16815f0_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16815f0_Local38, field_0, 0x0);
struct Unk_16815f0_Self {
    u64 _0[0x95];
    u8 field_4a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16815f0_Self, field_4a8, 0x4a8);
Unk_174e2a0_Result* Unk_174e2a0_get(const Unk_174e2a0*);
void Unk_165ffd0_set(Unk_165ffd0*);
Unk_174e2c0_Result* Unk_174e2c0_get(const Unk_174e2c0*);
nn::pia::Unk_165e060 Unk_165b040(void*);
extern void* Unk_27fc2d8;
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1696090(u64, void*, u64, u8, u32);
namespace nn { namespace ldn { nn::pia::local::LdnProtocol* SetStationAcceptPolicy(nn::ldn::AcceptPolicy); }}

// 0x710167fcb0
nn::pia::Unk_165e060 Unk_167fcb0(void* a0) {
    Unk_167fcb0_Self* self = static_cast<Unk_167fcb0_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    void* p0 = Unk_27fc2d8;
    if (p0 != nullptr) {
        Unk_174e2a0_Result* r0 = Unk_174e2a0_get(static_cast<const Unk_174e2a0*>(p0));
        if (r0 != nullptr) {
            Unk_165ffd0_set(reinterpret_cast<Unk_165ffd0*>(r0->field_10));
        }
        Unk_174e2c0_Result* r1 = Unk_174e2c0_get(static_cast<const Unk_174e2c0*>(Unk_27fc2d8));
        if (r1 != nullptr) {
            Unk_165ffd0_set(reinterpret_cast<Unk_165ffd0*>(r1->field_10));
        }
    }
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_1770));
    Unk_167fcb0_Self_1768* p1 = self->field_1768;
    if (p1 != nullptr && p1->field_4 >= 1) {
        nn::pia::Unk_165e060 r_0(Unk_165b040(p1));
        if (r_0.m_Value != 0) {
            return r_0;
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}



// 0x7101680ac0
nn::pia::Unk_165e060 Unk_1680ac0(void* a0, void* a1, void* a2, u32 a3) {
    u32* p2_ = static_cast<u32*>(a2);
    if (!static_cast<nn::pia::local::LocalProtocol*>(a0)->Unk_1692ea0() || static_cast<nn::pia::local::LocalProtocol*>(a0)->field_418 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (a1 != nullptr && p2_ != nullptr) {
        Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_318));
        u32 v0 = static_cast<nn::pia::local::LocalProtocol*>(a0)->field_308->vf10();
        if (static_cast<nn::pia::local::LocalProtocol*>(a0)->vf23() >= v0) {
            Unk_1680ac0_Self_308* p0 = static_cast<nn::pia::local::LocalProtocol*>(a0)->field_308;
            void* p1 = static_cast<nn::pia::local::LocalProtocol*>(a0)->field_338;
            memcpy(p1, static_cast<const void*>(p0->vf11()), static_cast<u64>(v0));
            u8 v1 = static_cast<nn::pia::local::LocalProtocol*>(a0)->vf51(reinterpret_cast<u64>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_308->vf11()))->field_9;
            u16 v2 = v0 - v1;
            if (v0 > v1) {
                u32 v3 = v2;
                if (v3 > a3) {
                    return nn::pia::Unk_165e060Value<0x10c07>();
                }
                Unk_1696090(reinterpret_cast<u64>(a0), a1, reinterpret_cast<u64>(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_338), v1, v3);
                *p2_ = v3;
                return nn::pia::Unk_165e060Value<0>();
            }
        }
        *p2_ = 0;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}


// 0x7101681420
nn::pia::Unk_165e060 Unk_1681420(void* a0, void* a1, u32 a2) {
    Unk_1681420_Self* self = static_cast<Unk_1681420_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    if (self->vf52()) {
        if (p1_ != nullptr) {
            Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_8398));
            u32 v0 = self->field_8390;
            if (v0 != 0) {
                if (v0 > a2) {
                    *p1_ = reinterpret_cast<Unk_1681420_S0*>(reinterpret_cast<u8*>(self) + 0x1680)[a2].field_15a;
                    return nn::pia::Unk_165e060Value<0>();
                }
                return nn::pia::Unk_165e060Value<0x10c07>();
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}


// 0x7101681550
nn::pia::Unk_165e060 Unk_1681550(void* a0) {
    Unk_1681550_Self* self = static_cast<Unk_1681550_Self*>(a0);
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_4a8));
    nn::pia::local::LdnProtocol* r0 = nn::ldn::SetStationAcceptPolicy(static_cast<nn::ldn::AcceptPolicy>(1));
    Unk_1681550_Local38 l0;
    l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
    nn::pia::Unk_165e060 l1 = r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
    if (l1.m_Value != 0) {
        return l1;
    }
    return nn::pia::Unk_165e060Value<0>();
}


// 0x71016815f0
nn::pia::Unk_165e060 Unk_16815f0(void* a0) {
    Unk_16815f0_Self* self = static_cast<Unk_16815f0_Self*>(a0);
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_4a8));
    nn::pia::local::LdnProtocol* r0 = nn::ldn::SetStationAcceptPolicy(static_cast<nn::ldn::AcceptPolicy>(0));
    Unk_16815f0_Local38 l0;
    l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
    nn::pia::Unk_165e060 l1 = r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
    if (l1.m_Value != 0) {
        return l1;
    }
    return nn::pia::Unk_165e060Value<0>();
}

