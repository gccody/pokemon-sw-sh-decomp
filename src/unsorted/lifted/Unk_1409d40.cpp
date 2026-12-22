// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_24380e0_Base : Unk_239a418 {
    void vf0();
    Unk_24380e0_Base(u64);
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24380e0_Base, field_60, 0x60);
struct Unk_24380e0 : Unk_24380e0_Base {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_24380e0(u64, void*);
    u32 field_68;
    u8 _6c[0x4];
    struct {
        u8 field_70[0x18];
    };
    u16 field_88;
    u8 _8a[0xe];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_24380e0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24380e0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24380e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24380e0, field_98, 0x98);
inline Unk_24380e0_Base::Unk_24380e0_Base(u64 a0) : Unk_239a418() {
    field_60 = a0;
}

// 0x7101409d40
Unk_24380e0::Unk_24380e0(u64 a0, void* a1) : Unk_24380e0_Base(a0) {
    field_68 = 0;
    *reinterpret_cast<Unk_Block<0x18>*>(field_70) = *static_cast<Unk_Block<0x18>*>(a1);
    field_88 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x8c) = 0xffffffff00000002;
    field_98 = 0;
}
