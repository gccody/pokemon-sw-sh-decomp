// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_1402b60_Arg1;
struct Unk_2437648 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2437648(void*, u32);
    u32 field_60;
    u8 _64[0xc];
    Unk_1402b60_Arg1* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_1402b60_Arg1* field_b0;
    u64 field_b8;
    u8 _c0[0x20];
    u64 field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_2437648, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2437648, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437648, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437648, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2437648, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2437648, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2437648, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2437648, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2437648, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2437648, field_100, 0x100);
struct Unk_1402b60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_1403100_Element;
void Unk_1403100(void*, void*, u64, Unk_1403100_Element*, u64, void*);

// 0x7101402b60
Unk_2437648::Unk_2437648(void* a0, u32 a1) : Unk_239a418() {
    Unk_1402b60_Arg1* p1_ = static_cast<Unk_1402b60_Arg1*>(a0);
    field_60 = a1;
    field_a0 = 0;
    field_70 = p1_;
    field_78 = 0x1fffffffffffffff;
    void* p0 = &field_b0;
    field_b0 = p1_;
    field_b8 = 0x1fffffffffffffff;
    field_e0 = 0;
    field_f0 = nullptr;
    field_f8 = 0;
    field_100 = 0;
    if (a1 == 0) {
        return;
    }
    Unk_1403100(
        p0, p1_->vf2(static_cast<u64>(a1) << 3, 8), static_cast<u64>(a1),
        reinterpret_cast<Unk_1403100_Element*>(static_cast<Unk_Stride<0x8>*>(field_f0) + field_f8),
        0, nullptr);
}
