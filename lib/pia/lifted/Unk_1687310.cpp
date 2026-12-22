// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655330;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalAddress; } } }
namespace nn { namespace pia { namespace local { struct LocalBackgroundProcessJob; } } }
namespace pead { struct Heap; }
struct nn::pia::local::LocalAddress {
    nn::pia::Unk_165e060 Unk_1687310(u16);
    nn::pia::Unk_165e060 Unk_1687370(const nn::pia::Unk_1652c70&);
    u64 _0[0x1];
    u8 field_8[0x20];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_28, 0x28);
struct nn::pia::Unk_1652c70 {
    void operator=(const nn::pia::Unk_1652c70&);
};
struct nn::pia::local::LocalBackgroundProcessJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    ~LocalBackgroundProcessJob();
    nn::pia::Unk_165e060 Unk_1687580();
    nn::pia::Unk_165e060 Unk_16877d0();
    u8 _8[0x50];
    void* field_58;
    u8 _60[0x4];
    u8 field_64;
    u8 field_65;
    u8 _66[0xa];
    u64 field_70;
    u8 _78[0x8];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalBackgroundProcessJob, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalBackgroundProcessJob, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalBackgroundProcessJob, field_65, 0x65);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalBackgroundProcessJob, field_70, 0x70);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalBackgroundProcessJob, field_80, 0x80);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
};
struct Unk_2459be0 {
    virtual ~Unk_2459be0();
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
    Unk_2459be0() {}
};
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    bool Unk_1655a80();
};
struct Unk_27fb2a8_Data_0 {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u32 field_c;
    u64 field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0x6];
    bool field_27;
};
PKMN_OFFSET_ASSERT(Unk_27fb2a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fb2a8_Data_0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_27fb2a8_Data_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27fb2a8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fb2a8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27fb2a8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fb2a8_Data_0, field_27, 0x27);
struct Unk_2459ef8 {
    virtual ~Unk_2459ef8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2459ef8() {}
};
void Unk_1660a30_update(u64);
void Unk_1655330_set(Unk_1655330*);
bool Unk_167bd20_get();
bool Unk_167bde0_get();
void* operator new(u64, pead::Heap*, s32);
void* Unk_1652bd0();
extern Unk_27fb2a8_Data_0* Unk_27fb2a8;
extern Unk_27fb2a8_Data_0* Unk_27fb2b0;

// 0x7101687310
nn::pia::Unk_165e060 nn::pia::local::LocalAddress::Unk_1687310(u16 a0) {
    field_28 = a0;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101687370
nn::pia::Unk_165e060 nn::pia::local::LocalAddress::Unk_1687370(const nn::pia::Unk_1652c70& a0) {
    *reinterpret_cast<nn::pia::Unk_1652c70*>(field_8) = *const_cast<nn::pia::Unk_1652c70*>(&a0);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101687490
nn::pia::local::LocalBackgroundProcessJob::~LocalBackgroundProcessJob() {
    new (this) Unk_2459be0;
    field_70 = 0;
    Unk_1660a30_update(reinterpret_cast<u64>(field_80));
    reinterpret_cast<nn::pia::common::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x7101687580
nn::pia::Unk_165e060 nn::pia::local::LocalBackgroundProcessJob::Unk_1687580() {
    if (field_64 == 0) {
        if (reinterpret_cast<nn::pia::common::Unk_1655760*>(this)->Unk_16559c0()) {
            if (reinterpret_cast<nn::pia::common::Unk_1655760*>(this)->Unk_1655a80()) {
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            void* p0 = field_58;
            if (p0 != nullptr) {
                Unk_1655330_set(static_cast<Unk_1655330*>(p0));
            }
        }
        vf2(0);
        field_64 = 1;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016877d0
nn::pia::Unk_165e060 nn::pia::local::LocalBackgroundProcessJob::Unk_16877d0() {
    if (field_65 == 0) {
        if (reinterpret_cast<nn::pia::common::Unk_1655760*>(this)->Unk_16559c0()) {
            if (reinterpret_cast<nn::pia::common::Unk_1655760*>(this)->Unk_1655a80()) {
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            void* p0 = field_58;
            if (p0 != nullptr) {
                Unk_1655330_set(static_cast<Unk_1655330*>(p0));
            }
        }
        vf2(0);
        field_65 = 1;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101688ce0
nn::pia::Unk_165e060 Unk_1688ce0() {
    if (Unk_167bd20_get()) {
        if (Unk_167bde0_get()) {
            if (Unk_27fb2a8 != nullptr) {
                return nn::pia::Unk_165e060Value<0x10c0f>();
            }
            void* r0 = operator new(0x28, static_cast<pead::Heap*>(Unk_1652bd0()), 8);
            if (r0 != nullptr) {
                static_cast<Unk_27fb2a8_Data_0*>(r0)->field_a = 0;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_27fb2a8_Data_0*>(r0)) + 0x21) = 0;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<Unk_27fb2a8_Data_0*>(r0)) + 0x25) = 0;
                static_cast<Unk_27fb2a8_Data_0*>(r0)->field_27 = false;
                Unk_27fb2b0 = static_cast<Unk_27fb2a8_Data_0*>(r0);
                static_cast<Unk_27fb2a8_Data_0*>(r0)->field_8 = 0;
                new (r0) Unk_2459ef8;
                static_cast<Unk_27fb2a8_Data_0*>(r0)->field_c = 0;
                static_cast<Unk_27fb2a8_Data_0*>(r0)->field_10 = 0;
                static_cast<Unk_27fb2a8_Data_0*>(r0)->field_18 = 0;
                static_cast<Unk_27fb2a8_Data_0*>(r0)->field_20 = false;
                Unk_27fb2a8 = static_cast<Unk_27fb2a8_Data_0*>(r0);
                return nn::pia::Unk_165e060Value<0>();
            }
            Unk_27fb2b0 = nullptr;
            return nn::pia::Unk_165e060Value<0x10c01>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c0c>();
}
