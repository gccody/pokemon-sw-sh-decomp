// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
template <u32 N> struct Unk_Block1 { u8 bytes[N]; };
template <typename T>
struct Unk_SectionLock {
    explicit Unk_SectionLock(T* section) : m_section(section) { m_section->Unk_1655c80(); }
    ~Unk_SectionLock() { m_section->Unk_1655c90(); }
    T* m_section;
};
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16836a0_Self_2a0;
struct Unk_16836a0_Self {
    u64 _0[0xe];
    nn::pia::local::LocalProtocol* field_70;
    u8 _78[0x228];
    Unk_16836a0_Self_2a0* field_2a0;
    u64 field_2a8;
    struct {
        u8 field_2b0[0x3c];
        u8 field_2ec;
    };
};
PKMN_OFFSET_ASSERT(Unk_16836a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16836a0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_16836a0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_16836a0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_16836a0_Self, field_2ec, 0x2ec);
struct Unk_16836a0_Arg2 {
    Unk_16836a0_Self_2a0* field_0;
    u64 field_8;
    struct {
        u8 field_10[0x3d];
    };
};
PKMN_OFFSET_ASSERT(Unk_16836a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16836a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16836a0_Arg2, field_10, 0x10);
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct nn::pia::local::LocalProtocol {
    u32* Unk_1695fb0(const void*);
    u64 _0[0x68];
    u8 field_340[0x38];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_340, 0x340);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_378, 0x378);
struct Unk_27fa8b8_Data {
    u64 _0[0x7];
    u64 field_38;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_40, 0x40);
struct Unk_16836a0_Self_2a0 {
    virtual void vf0();
    virtual u8 vf1();
    u64 field_8;
    u8 _10[0x43];
    u8 field_53;
};
PKMN_OFFSET_ASSERT(Unk_16836a0_Self_2a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16836a0_Self_2a0, field_53, 0x53);
struct Unk_1683e00_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    void* field_68;
    void* field_70;
    u8 _78[0x38];
    u8 field_b0[0x8];
    u64 field_b8;
    u8 _c0[0x2];
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1683e00_Self, field_c2, 0xc2);
struct Unk_1683e00_Arg2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1683e00_Arg2, field_8, 0x8);
struct Unk_1655080;
namespace nn { namespace pia { namespace local { struct LocalBackgroundProcessJob {
    Unk_165e060 Unk_1687cf0(Unk_1655080*, const void*);
}; } } }
extern Unk_27fa8b8_Data Unk_27fa8b8;
void Unk_165c600_call(Unk_165c600*);
u64* Unk_165c6b0();
extern "C" void* memcpy(void*, const void*, unsigned long);
nn::pia::Unk_165e060 Unk_1682b30(void*);
nn::pia::Unk_165e060 Unk_16961c0(void*, void*);
nn::pia::Unk_165e060 Unk_1687700(void*, void*, u32);
void Unk_1683fc0(void*);
void Unk_16840d0(void*);

// 0x71016836a0
nn::pia::Unk_165e060 Unk_16836a0(void* a0, void* a1, void* a2) {
    Unk_16836a0_Self* self = static_cast<Unk_16836a0_Self*>(a0);
    Unk_16836a0_Arg2* p2_ = static_cast<Unk_16836a0_Arg2*>(a2);
    Unk_16836a0_Self_2a0* p0 = p2_->field_0;
    u64 v0 = p2_->field_8;
    self->field_2a8 = v0;
    self->field_2a0 = p0;
    *reinterpret_cast<Unk_Block1<0x3d>*>(self->field_2b0) = *reinterpret_cast<Unk_Block1<0x3d>*>(p2_->field_10);
    u8 v1 = self->field_2ec;
    if (static_cast<u32>(v1 - 0x10) >= 0x31) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::local::LocalProtocol* p1 = self->field_70;
    void* p5;
    {
        Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(p1->field_340));
        nn::pia::local::LocalProtocol* p2 = self->field_70;
        Unk_16836a0_Self_2a0* p3 = p2_->field_0;
        u32* r0 = p2->Unk_1695fb0(reinterpret_cast<const void*>(p3));
        if (r0 == nullptr) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        nn::pia::local::LocalProtocol* p4 = self->field_70;
        u32 v2 = *r0;
        p5 = &self->field_2a0;
        p4->field_378 = v2;
    }
    nn::pia::Unk_165e060 l0 = reinterpret_cast<nn::pia::local::LocalBackgroundProcessJob*>(self)->Unk_1687cf0(static_cast<Unk_1655080*>(a1), p5);
    u32 v3 = l0.m_Value;
    if (v3 != 0) {
        return l0;
    }
    Unk_16836a0_Self_2a0* p6 = self->field_2a0;
    u8 v4 = p6->field_53;
    u64 v6;
    if (v4 == 2) {
        u64 v5 = p6->field_8;
        v6 = v5;
    } else {
        v6 = 0;
    }
    Unk_27fa8b8.field_38 = v6;
    Unk_27fa8b8.field_40 = p6->vf1();
    return nn::pia::Unk_165e060Value<0>();
}


// 0x7101683e00
nn::pia::Unk_165e060 Unk_1683e00(void* a0, void* a1, void* a2, bool a3) {
    Unk_1683e00_Self* self = static_cast<Unk_1683e00_Self*>(a0);
    Unk_1683e00_Arg2* p2_ = static_cast<Unk_1683e00_Arg2*>(a2);
    nn::pia::Unk_165e060 l0((0));
    u64 v0;
    void* p0;
    {
        void* l1;
        l1 = nullptr;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l1));
        v0 = *Unk_165c6b0() * 4500;
        p0 = l1;
    }
    void* p1 = &self->field_b8;
    void* p2 = p2_->field_8;
    self->field_68 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + v0);
    memcpy(p1, static_cast<const void*>(p2), 0x1d6);
    *(&l0) = Unk_1682b30(self);
    u32 v1 = l0.m_Value;
    if (v1 != 0) {
        return l0;
    }
    void* p3 = self->field_70;
    *(&l0) = Unk_16961c0(p3, self->field_b0);
    u32 v2 = l0.m_Value;
    if (v2 != 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    *(&l0) = Unk_1687700(self, a1, 3);
    u32 v3 = l0.m_Value;
    if (v3 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (a3) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1683fc0)), "LdnBackgroundProcessJob::UpdateCreateNetworkSettingForFixedChannel");
        return nn::pia::Unk_165e060Value<0>();
    } else {
        u64 v4 = self->field_b8;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16840d0)), "LdnBackgroundProcessJob::CreateNetworkPrivate");
        Unk_27fa8b8.field_38 = v4;
        u8 v5 = self->field_c2;
        Unk_27fa8b8.field_40 = v5;
        return nn::pia::Unk_165e060Value<0>();
    }
}
