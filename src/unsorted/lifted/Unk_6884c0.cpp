// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239b130_0 {
    virtual ~Unk_239b130_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x8];
    u64 _10;
    u64 _18;
    u64 _20;
    u64 _28;
    u8 _30[0x10];
    u64 _40;
};
struct Unk_239b130_48 {
    virtual ~Unk_239b130_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_239b130 : Unk_239b130_0, Unk_239b130_48 {
    ~Unk_239b130();
    u8 _50[0x8];
};
struct Unk_6884c0_Self_60;
struct Unk_6884c0_Self_78;
struct Unk_239b460 : Unk_239b130 {
    inline ~Unk_239b460();
    static void operator delete(void*) {}
    u64 field_58;
    Unk_6884c0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_6884c0_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b460, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b460, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b460, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b460, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b460, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b460, field_80, 0x80);
struct Unk_23a15d8 : Unk_239b460 {
    ~Unk_23a15d8();
    static void operator delete(void*) {}
};
struct Unk_246b2b8 {
    ~Unk_246b2b8();
};
struct Unk_6884c0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6884c0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6884c0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6884c0_Self_78, field_48, 0x48);
struct Unk_696ed0_Self_58;
struct Unk_23a1f38 : Unk_239b130 {
    ~Unk_23a1f38();
    static void operator delete(void*) {}
    Unk_696ed0_Self_58* field_58;
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23a1f38, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a1f38, field_60, 0x60);
struct Unk_696ed0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_696ed0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4a8];
    u8 field_4f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_696ed0_Self_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_696ed0_Self_58, field_4f8, 0x4f8);
void Unk_1797c00(void*, void*);
extern u8 Unk_2773708;
void Unk_694ef0(void*, void*);
inline Unk_239b460::~Unk_239b460() {
    u64 v0 = static_cast<Unk_23a15d8*>(this)->field_58;
    static_cast<Unk_23a15d8*>(this)->field_58 = 0;
    if (v0 != 0) {
        static_cast<Unk_23a15d8*>(this)->field_60->vf3(v0,
                                                       static_cast<Unk_23a15d8*>(this)->field_68,
                                                       static_cast<Unk_23a15d8*>(this)->field_70);
    }
}

// 0x71006884c0
Unk_23a15d8::~Unk_23a15d8() {
    Unk_1797c00(reinterpret_cast<Unk_246b2b8*>(field_80), &Unk_2773708);
    reinterpret_cast<Unk_246b2b8*>(field_80)->~Unk_246b2b8();
    Unk_6884c0_Self_78* p0 = field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6884c0_Self_78_48*>(&p0->field_48)->vf3();
        field_78 = nullptr;
    }
}

// 0x7100696ed0
Unk_23a1f38::~Unk_23a1f38() {
    Unk_696ed0_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        u32 v0 = field_60;
        void* p1 = p0->field_4f8;
        u32 l0;
        l0 = v0;
        Unk_694ef0(p1, &l0);
        Unk_696ed0_Self_58* p2 = field_58;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_696ed0_Self_58_48*>(&p2->field_48)->vf3();
            field_58 = nullptr;
        }
    }
}
