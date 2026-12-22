// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_636800_Local18_0;
struct Unk_636800_Local18 {
    Unk_636800_Local18() {}
    Unk_636800_Local18(const Unk_636800_Local18&);
    Unk_636800_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_636800_Local18, field_0, 0x0);
struct Unk_636800_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636800_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_636800_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_636800_Local18_0, field_a0, 0xa0);
Unk_636800_Local18 Unk_634390(void*);

// 0x7100636800
float32x4_t Unk_636800(u64 a0) {
    Unk_636800_Local18 l0 = Unk_634390(reinterpret_cast<void*>(a0 - 0x80));
    Unk_636800_Local18_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        float32x4_t v0 = p0->field_a0;
        reinterpret_cast<Unk_636800_Local18_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
        return v0;
    }
    return float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
}
