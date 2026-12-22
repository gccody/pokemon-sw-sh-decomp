// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5f3930_Self_60;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    void* field_58;
    Unk_5f3930_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b130, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b130, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b130, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b130, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b130, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b130, field_a0, 0xa0);
struct Unk_5f3930_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_239b070_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b070_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b070 : Unk_239b070_0, Unk_239b070_48 {
    void vf0();
    Unk_239b070() {}
};
void Unk_5f3d80(void*);

// 0x71005f3930
void Unk_5f3930(void* a0) {
    new (a0) Unk_239b070;
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_88;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_239b130*>(a0)->field_a0;
        static_cast<Unk_239b130*>(a0)->field_90 = 0;
        static_cast<Unk_239b130*>(a0)->field_98 = 0;
        static_cast<Unk_239b130*>(a0)->field_80 = 0;
        static_cast<Unk_239b130*>(a0)->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    void* p1 = static_cast<Unk_239b130*>(a0)->field_58;
    static_cast<Unk_239b130*>(a0)->field_58 = nullptr;
    if (p1 != nullptr) {
        u64 v1 = static_cast<Unk_239b130*>(a0)->field_68;
        if (v1 >= 0x170) {
            void* p2 = p1;
            u64 v2 = 0;
            do {
                Unk_5f3d80(p2);
                p2 = static_cast<u8*>(p2) + 0x170;
                v2 = v2 + 1;
            } while (v2 < (v1 >> 4) / 0x17);
        }
        static_cast<Unk_239b130*>(a0)->field_60->vf3(p1, static_cast<Unk_239b130*>(a0)->field_68,
                                                     static_cast<Unk_239b130*>(a0)->field_70);
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
