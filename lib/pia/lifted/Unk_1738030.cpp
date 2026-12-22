// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct Heap; }
struct Unk_2460278;
struct Unk_1738030_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
    u8 _8[0x48];
    u16 field_50;
    u8 _52[0x6];
    u64 field_58;
    u8 _60[0x8];
    Unk_2460278* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1738030_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1738030_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1738030_Self, field_68, 0x68);
struct Unk_2460278 {
    virtual void vf0();
    virtual void vf1();
    virtual nn::pia::Unk_165e060 vf2(u32, u32, u16, u64);
    Unk_2460278();
};
struct Unk_27fc2d8_Data_0 {
    u64 _0[0xe];
    u16 field_70;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_70, 0x70);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
void Unk_1716390(void*);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;

// 0x7101738030
nn::pia::Unk_165e060 Unk_1738030(void* a0, u32 a1, u32 a2) {
    Unk_1738030_Self* self = static_cast<Unk_1738030_Self*>(a0);
    Unk_2460278* p0 = self->field_68;
    if (p0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    Unk_27fc2d8_Data_0* p1 = Unk_27fc2d8;
    self->field_50 = p1->field_70;
    void* r0 = operator new(0x4e0, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_2460278();
    }
    self->field_68 = static_cast<Unk_2460278*>(r0);
    u16 v0 = self->field_50;
    nn::pia::Unk_165e060 l0 = static_cast<Unk_2460278*>(r0)->vf2(a1, a2, v0, self->vf3() & 0xffffffff);
    if (l0.m_Value != 0) {
        Unk_2460278* p2 = self->field_68;
        self->field_50 = 0;
        self->field_58 = 0;
        if (p2 != nullptr) {
            p2->vf0();
            Unk_1716390(p2);
            self->field_68 = nullptr;
            return l0;
        }
        return l0;
    }
    self->field_58 = 0xfffffff;
    return nn::pia::Unk_165e060Value<0>();
}
