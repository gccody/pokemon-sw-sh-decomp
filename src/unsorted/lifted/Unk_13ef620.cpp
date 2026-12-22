// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ef620_Local28;
struct Unk_13ef620_Arg1_0 {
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
    virtual Unk_13ef620_Local28 vf18();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ef620_Arg1_0, field_48, 0x48);
struct Unk_13ef620_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ef620_Local28_0;
struct Unk_13ef620_Local28 {
    Unk_13ef620_Local28() {}
    Unk_13ef620_Local28(const Unk_13ef620_Local28&);
    Unk_13ef620_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ef620_Local28, field_0, 0x0);
struct Unk_13ef620_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ef620_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ef620_Local28_0, field_48, 0x48);
bool Unk_1308340(void*);

// 0x71013ef620
bool Unk_13ef620(void*, void* a1) {
    Unk_13ef620_Arg1_0** p1_ = static_cast<Unk_13ef620_Arg1_0**>(a1);
    Unk_13ef620_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_13ef620_Local28 l0 = p0->vf18();
    bool r0 = Unk_1308340(l0.field_0);
    Unk_13ef620_Local28_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13ef620_Local28_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ef620_Arg1_0_48*>(&p0->field_48)->vf3();
        return r0;
    }
    return r0;
}
