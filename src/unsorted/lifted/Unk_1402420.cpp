// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1402420_Local18_0;
struct Unk_1402420_Local18 {
    Unk_1402420_Local18() {}
    Unk_1402420_Local18(const Unk_1402420_Local18&);
    Unk_1402420_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1402420_Local18, field_0, 0x0);
struct Unk_1402420_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1402420_Local18_0 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1402420_Local18_0, field_48, 0x48);
struct Unk_1402420_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1402420_Self, field_90, 0x90);
Unk_1402420_Local18 Unk_13fc060(void*);

// 0x7101402420
Unk_1402420_Local18_0* Unk_1402420(void* a0) {
    Unk_1402420_Self* self = static_cast<Unk_1402420_Self*>(a0);
    Unk_1402420_Local18 l0;
    new (&l0) Unk_1402420_Local18(Unk_13fc060(self->field_90));
    Unk_1402420_Local18_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1402420_Local18_0_48*>(&p0->field_48)->vf3();
        new (&l0) Unk_1402420_Local18(Unk_13fc060(self->field_90));
        l0.field_0->vf17();
        Unk_1402420_Local18_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            u64 r0 = reinterpret_cast<Unk_1402420_Local18_0_48*>(&p1->field_48)->vf3();
            l0.field_0 = nullptr;
            return reinterpret_cast<Unk_1402420_Local18_0*>(r0);
        }
        return p1;
    }
    return p0;
}
