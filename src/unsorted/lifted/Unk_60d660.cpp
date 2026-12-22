// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1790120;
struct Unk_60d660_Self_80;
struct Unk_60d660_Self_98;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x20];
    u64 field_78;
    Unk_60d660_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_60d660_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b130, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b130, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b130, field_98, 0x98);
struct Unk_60d660_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60d660_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_60d660_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60d660_Self_98, field_48, 0x48);
struct Unk_239c490_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239c490_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c490 : Unk_239c490_0, Unk_239c490_48 {
    void vf0();
    Unk_239c490() {}
};
void Unk_1790120_set(Unk_1790120*, u64);
void Unk_178fdb0_update(u64);
extern u8 Unk_2773708;

// 0x710060d660
void Unk_60d660(void* a0) {
    new (a0) Unk_239c490;
    Unk_1790120_set(reinterpret_cast<Unk_1790120*>(static_cast<Unk_239b130*>(a0)->field_58),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_60d660_Self_98* p0 = static_cast<Unk_239b130*>(a0)->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60d660_Self_98_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b130*>(a0)->field_98 = nullptr;
    }
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_78;
    static_cast<Unk_239b130*>(a0)->field_78 = 0;
    if (v0 != 0) {
        static_cast<Unk_239b130*>(a0)->field_80->vf3(v0, static_cast<Unk_239b130*>(a0)->field_88,
                                                     static_cast<Unk_239b130*>(a0)->field_90);
    }
    Unk_178fdb0_update(reinterpret_cast<u64>(static_cast<Unk_239b130*>(a0)->field_58));
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
