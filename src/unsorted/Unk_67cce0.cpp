// Scope: common
#include <types.h>
#include <new>
#include <string.h>
#include <types.h>
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_236d658 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d658() { Unk_Drop(this); }
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
};
struct Unk_67cce0_Self_8;
struct Unk_67cce0_Self_58;
struct Unk_67cce0_Self_78;
struct Unk_67cce0_Self_90;
struct Unk_67cce0_Self_b8;
struct Unk_23a0ed0_0 {
    virtual ~Unk_23a0ed0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_67cce0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23a0ed0_48 {
    virtual ~Unk_23a0ed0_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_23a0ed0 : Unk_23a0ed0_0, Unk_23a0ed0_48 {
    ~Unk_23a0ed0();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_67cce0_Self_58* field_58;
    u64 field_60;
    const char* field_68;
    u64 field_70;
    Unk_67cce0_Self_78* field_78;
    u32 field_80;
    u8 _84[0xc];
    Unk_67cce0_Self_90* field_90;
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
    Unk_67cce0_Self_b8* field_b8;
    u8 field_c0[0x8];
    u64 field_c8;
    u8 _d0[0x10];
    u8 field_e0[0x60];
    u8 field_140[0x8];
    u64 field_148;
    u8 _150[0x10];
    u8 field_160[0x60];
    u8 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_1c0, 0x1c0);
struct Unk_67cce0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67cce0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67cce0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67cce0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67cce0_Self_90 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_67cce0_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67cce0_Self_90, field_4, 0x4);
struct Unk_67cce0_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67cce0_Self_b8, field_48, 0x48);
struct Unk_67cce0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67cce0_Self_58, field_48, 0x48);
struct Unk_67cce0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67cce0_Self_78, field_48, 0x48);

// 0x710067cce0
Unk_23a0ed0::~Unk_23a0ed0() {
    if (field_1c0 != 0) {
        u64 v0 = field_98;
        Unk_67cce0_Self_90** p0;
        if (v0 != 0) {
            field_8->vf3(v0, field_90->field_4, 8);
            field_98 = 0;
            p0 = &field_90;
        } else {
            p0 = &field_90;
        }
        Unk_67cce0_Self_90* p1 = *p0;
        if (p1 != nullptr) {
            field_8->vf3(reinterpret_cast<u64>(p1), (static_cast<u64>(p1->field_0) << 2) + 0xc, 8);
            field_90 = nullptr;
        }
    }
    field_1c0 = 0;
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0xb0)->~Unk_236d658();
    if (field_70 != 0) {
        Unk_67cce0_Self_58* p8 = field_58;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_67cce0_Self_58_48*>(&p8->field_48)->vf3();
            field_58 = nullptr;
        }
    }
    Unk_67cce0_Self_78* p9 = field_78;
    field_58 = nullptr;
    field_60 = 0xcbf29ce484222645;
    field_68 = "";
    field_70 = 0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_67cce0_Self_78_48*>(&p9->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = nullptr;
    field_80 = 0;
}
