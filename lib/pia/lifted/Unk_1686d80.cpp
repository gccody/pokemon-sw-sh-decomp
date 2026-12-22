// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_245b538 {
    virtual ~Unk_245b538();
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
    Unk_245b538();
    u8 _8[0x8];
};
struct Unk_2459b18 : Unk_245b538 {
    ~Unk_2459b18();
    Unk_2459b18();
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2459b18, field_10, 0x10);
struct Unk_1686ed0_Self {
    u32 _0[0x3];
    u32 field_c;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1686ed0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1686ed0_Self, field_10, 0x10);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101686d80
Unk_2459b18::Unk_2459b18() : Unk_245b538() {
    memset(field_10, 0, 0x168);
}

// 0x7101686ed0
nn::pia::Unk_165e060 Unk_1686ed0(void* a0, void* a1, u32 a2) {
    Unk_1686ed0_Self* self = static_cast<Unk_1686ed0_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_c;
    if (v0 == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (v0 > a2) {
        return nn::pia::Unk_165e060Value<0x10c04>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_10), static_cast<u64>(v0));
    return nn::pia::Unk_165e060Value<0>();
}
