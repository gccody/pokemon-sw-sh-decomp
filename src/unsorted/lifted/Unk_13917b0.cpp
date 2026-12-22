// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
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
struct Unk_24330e8 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_24330e8();
    u64 field_60;
    u16 field_68;
    u8 _6a[0x6];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24330e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24330e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24330e8, field_70, 0x70);
struct Unk_1391b50_Self {
    u8 _0[0x60];
    u64 field_60;
    u16 field_68;
    u8 _6a[0x6];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1391b50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1391b50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1391b50_Self, field_70, 0x70);
struct Unk_2433278 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2433278();
    u8 field_60[0x55];
    u8 field_b5[0x19];
    u8 field_ce[0x19];
    u8 field_e7[0x9];
    u8 field_f0[0x1e];
    u8 field_10e[0x1a];
    void* field_128;
    void* field_130;
    void* field_138;
    void* field_140;
    void* field_148;
    void* field_150;
};
PKMN_OFFSET_ASSERT(Unk_2433278, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2433278, field_b5, 0xb5);
PKMN_OFFSET_ASSERT(Unk_2433278, field_ce, 0xce);
PKMN_OFFSET_ASSERT(Unk_2433278, field_e7, 0xe7);
PKMN_OFFSET_ASSERT(Unk_2433278, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2433278, field_10e, 0x10e);
PKMN_OFFSET_ASSERT(Unk_2433278, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2433278, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2433278, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2433278, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2433278, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2433278, field_150, 0x150);
extern "C" void* memset(void*, int, unsigned long);
u32 Unk_174ff60(u64*, char*, u64, const char*, u64, s32);
extern "C" unsigned long strlen(const char*);
extern void* Unk_24330e0;
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
void Unk_1397b30(Unk_13471e0_Store*, const u32&, const u8&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f34728 __attribute__((visibility("hidden")));
void Unk_1398640(void*);
void Unk_139a310(void*);

// 0x71013917b0
Unk_24330e8::Unk_24330e8() : Unk_239a418() {
    memset(&field_60, 0, 0xd50);
    void* p0 = Unk_24330e0;
    u64 l0;
    if (Unk_174ff60(&l0, reinterpret_cast<char*>(field_70), 0x188, static_cast<const char*>(p0),
                    strlen(static_cast<const char*>(p0)), 0) != 0) {
        return;
    }
    u64 v0 = l0;
    field_68 = 0;
    field_60 = v0;
}

// 0x7101391b50
void Unk_1391b50(void* a0, u16 a1, void* a2) {
    Unk_1391b50_Self* self = static_cast<Unk_1391b50_Self*>(a0);
    u64 l0;
    if (Unk_174ff60(&l0, reinterpret_cast<char*>(self->field_70), 0x188,
                    static_cast<const char*>(a2), strlen(static_cast<const char*>(a2)), 0) != 0) {
        return;
    }
    u64 v0 = l0;
    self->field_68 = a1;
    self->field_60 = v0;
}

// 0x71013938a0
Unk_2433278::Unk_2433278() : Unk_239a418() {
    field_128 = field_60;
    field_130 = field_b5;
    field_138 = field_ce;
    field_140 = field_e7;
    field_148 = field_f0;
    field_150 = field_10e;
}

// 0x7101397ae0
void Unk_1397ae0() {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
    bool l1;
    l1 = false;
    Unk_1397b30(static_cast<Unk_13471e0_Store*>(r0), *reinterpret_cast<u32*>(&Unk_1f34728),
                *reinterpret_cast<u8*>(&l1));
}

// 0x7101397c60
void Unk_1397c60() {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
    bool l1;
    l1 = false;
    Unk_1397b30(static_cast<Unk_13471e0_Store*>(r0), *reinterpret_cast<u32*>(&Unk_1f34728),
                *reinterpret_cast<u8*>(&l1));
}

// 0x71013988d0
void Unk_13988d0(void* a0) {
    Unk_1398640(a0);
    operator delete(a0);
}

// 0x710139a3e0
void Unk_139a3e0(void* a0) {
    Unk_139a310(a0);
    operator delete(a0);
}
