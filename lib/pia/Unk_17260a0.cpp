// Scope: common
// The step that joins a session's mesh by the ids of its stations (no RTTI
// was found for the class; a sibling of 0x71017261c0).
#include <pia/common/Unk_1734ed0.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_17260a0_Self {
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
    virtual Unk_165e060 vf16(u32 kind, const u64* ids, u16 count, u64 id);
    u8 _8[0x88];
    u32 field_90;
    u8 _94[0xc];
    u64 field_a0;
    u8 _a8[0x38];
    u32 field_e0;
    u8 _e4[0x10];
    bool field_f4;
    bool field_f5;
    bool field_f6;
};
PKMN_OFFSET_ASSERT(Unk_17260a0_Self, field_f4, 0xf4);

// 0x71017260a0
Unk_165e060 Unk_17260a0(void* a0, u32 kind, const u64* ids, u16 count, u64 id) {
    auto* self = static_cast<Unk_17260a0_Self*>(a0);
    if (kind != 9 || ids == nullptr || count == 0 || self->field_e0 < count) return Unk_165e060Value<0x10c07>();
    if (id == 0) return Unk_165e060Value<0x10c07>();
    if (Unk_27fc0a8->field_f0 == id) return Unk_165e060Value<0x10c08>();
    Unk_165e060 result = self->vf16(kind, ids, count, id);
    if (result.m_Value != 0) return result;
    self->field_f4 = false;
    self->field_f6 = false;
    self->field_90 = kind;
    self->field_a0 = id;
    return Unk_165e060Value<0>();
}
