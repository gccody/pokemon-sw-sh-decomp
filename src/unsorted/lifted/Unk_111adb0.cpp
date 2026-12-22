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
    void* field_8;
    u8 _10[0x38];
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
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_111adb0_Self_68;
struct Unk_2418ee0 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2418ee0();
    void* field_60;
    struct {
        Unk_111adb0_Self_68* field_68;
        u64 field_70;
        u64 field_78;
    };
};
PKMN_OFFSET_ASSERT(Unk_2418ee0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2418ee0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2418ee0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2418ee0, field_78, 0x78);
struct Unk_111adb0_Local40_8;
struct Unk_111adb0_Local40 {
    void* field_0;
    struct {
        Unk_111adb0_Local40_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_111adb0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111adb0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111adb0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111adb0_Local40, field_18, 0x18);
struct Unk_111adb0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_111adb0_Local40_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
extern "C" void* memset(void*, int, unsigned long);
Unk_111adb0_Local40 Unk_111aea0(void*);
void Unk_111bb50(void*);

// 0x710111adb0
Unk_2418ee0::Unk_2418ee0() : Unk_239a418() {
    memset(&field_60, 0, 0x108);
    Unk_111adb0_Local40 l0 = Unk_111aea0(field_8);
    void* p0 = l0.field_0;
    l0.field_0 = nullptr;
    void* p1 = field_60;
    field_60 = p0;
    if (p1 != nullptr) {
        Unk_111bb50(p1);
        field_68->vf3(p1, field_70, field_78);
        void* p2 = l0.field_0;
        *reinterpret_cast<Unk_Block<0x18>*>(&field_68) =
            *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8);
        l0.field_0 = nullptr;
        if (p2 == nullptr) {
            return;
        }
        Unk_111bb50(p2);
        l0.field_8->vf3(p2, l0.field_10, l0.field_18);
        return;
    }
    *reinterpret_cast<Unk_Block<0x18>*>(&field_68) =
        *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8);
    l0.field_0 = nullptr;
}
