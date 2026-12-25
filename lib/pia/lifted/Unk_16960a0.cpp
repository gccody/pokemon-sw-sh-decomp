// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace pead { struct Heap; }
namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap* heap);
// n zeroes in memory from the heap (null: there wasn't any)
template <typename T, typename N>
inline T* Unk_NewZeroes(pead::Heap* heap, N n) {
    T* p = static_cast<T*>(operator new(sizeof(T) * n, heap));
    if (p == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < n; ++i) {
        p[i] = 0;
    }
    return p;
}
template <typename T>
struct Unk_SectionLock {
    explicit Unk_SectionLock(T* section) : m_section(section) { m_section->Unk_1655c80(); }
    ~Unk_SectionLock() { m_section->Unk_1655c90(); }
    T* m_section;
};
struct Unk_16960a0_Self {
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
    virtual nn::pia::Unk_165e060 vf20(u64, u32);
    virtual u32 vf21();
    virtual u32 vf22();
    virtual void vf23();
    virtual void vf24(u64);
    u8 _8[0x310];
    u8 field_318[0x20];
    u64 field_338;
};
PKMN_OFFSET_ASSERT(Unk_16960a0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_16960a0_Self, field_338, 0x338);
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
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
struct Unk_16bcce0_Self_68;
struct Unk_245c288 : nn::pia::common::StepSequenceJob {
    ~Unk_245c288();
    Unk_245c288();
    u16 field_58;
    u8 _5a[0xe];
    Unk_16bcce0_Self_68* field_68;
    Unk_16bcce0_Self_68* field_70;
    u64 field_78;
    Unk_16bcce0_Self_68* field_80;
};
PKMN_OFFSET_ASSERT(Unk_245c288, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245c288, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245c288, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245c288, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245c288, field_80, 0x80);
struct Unk_16bcce0_Self_68;
struct Unk_27fc2d8_Data_0 {
    u64 _0[0xe];
    u16 field_70;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_70, 0x70);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
extern "C" void* memset(void*, int, unsigned long);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;

// 0x71016960a0
nn::pia::Unk_165e060 Unk_16960a0(void* a0, void* a1, u32 a2) {
    Unk_16960a0_Self* self = static_cast<Unk_16960a0_Self*>(a0);
    if (a1 == nullptr || self->vf22() < a2) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_318));
    self->vf24(self->field_338);
    u64 v0 = self->field_338;
    memcpy(reinterpret_cast<void*>(v0 + static_cast<u64>(self->vf21())), static_cast<const void*>(a1), static_cast<u64>(a2));
    u64 v1 = self->field_338;
    nn::pia::Unk_165e060 result(self->vf20(v1, self->vf21() + a2));
    return result;
}


// 0x71016bcce0
Unk_245c288::Unk_245c288() : nn::pia::common::StepSequenceJob() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x5c) = 0;
    u16 v0 = Unk_27fc2d8->field_70;
    field_58 = v0;
    u64 v1 = static_cast<u64>(v0) * static_cast<u64>(v0);
    bool* r0 = Unk_NewZeroes<bool>(static_cast<pead::Heap*>(Unk_1652bd0()), static_cast<u32>(v1));
    u16 v3 = field_58;
    field_68 = reinterpret_cast<Unk_16bcce0_Self_68*>(r0);
    u32* r1 = Unk_NewZeroes<u32>(static_cast<pead::Heap*>(Unk_1652bd0()), v3);
    u16 v5 = field_58;
    field_70 = reinterpret_cast<Unk_16bcce0_Self_68*>(r1);
    memset(field_68, 0, static_cast<u64>(v5) * static_cast<u64>(v5));
    memset(field_70, 0, static_cast<u64>(field_58) << 2);
    u16 v6 = field_58;
    field_78 = 0;
    bool* r2 = Unk_NewZeroes<bool>(static_cast<pead::Heap*>(Unk_1652bd0()), v6);
    field_80 = reinterpret_cast<Unk_16bcce0_Self_68*>(r2);
    memset(r2, 0, static_cast<u64>(field_58));
}
