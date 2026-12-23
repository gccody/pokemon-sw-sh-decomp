// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_135c290_Self_8;
struct Unk_135c290_Self_118;
struct Unk_135c290_Self_228;
struct Unk_135c290 {
    ~Unk_135c290();
    u64 _0[0x1];
    Unk_135c290_Self_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_135c290_Self_118* field_118;
    u8 field_120[0x8];
    u64 field_128;
    u8 _130[0x10];
    u8 field_140[0x60];
    u8 field_1a0[0x8];
    u64 field_1a8;
    u8 _1b0[0x10];
    u8 field_1c0[0x60];
    u8 field_220[0x8];
    Unk_135c290_Self_228* field_228;
    u8 field_230[0x8];
    u64 field_238;
    u8 _240[0x10];
    u8 field_250[0x60];
    u8 field_2b0[0x8];
    u64 field_2b8;
    u8 _2c0[0x10];
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_135c290, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135c290, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135c290, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_135c290, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_135c290, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_135c290, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_135c290, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_135c290, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_135c290, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_135c290, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_135c290, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_135c290, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_135c290, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_135c290, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_135c290, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_135c290, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_135c290, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_135c290, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_135c290, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_135c290, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_135c290, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_135c290, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_135c290, field_2d0, 0x2d0);
struct Unk_135c290_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c290_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c290_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c290_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c290_Self_228, field_48, 0x48);
struct Unk_135c290_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c290_Self_118, field_48, 0x48);
struct Unk_135c290_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c290_Self_8, field_48, 0x48);
struct Unk_135c460_Self_8;
struct Unk_135c460_Self_118;
struct Unk_135c460_Self_228;
struct Unk_135c460_Self_338;
struct Unk_135c460_Self_448;
struct Unk_135c460_Self_558;
struct Unk_135c460 {
    ~Unk_135c460();
    u64 _0[0x1];
    Unk_135c460_Self_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_135c460_Self_118* field_118;
    u8 field_120[0x8];
    u64 field_128;
    u8 _130[0x10];
    u8 field_140[0x60];
    u8 field_1a0[0x8];
    u64 field_1a8;
    u8 _1b0[0x10];
    u8 field_1c0[0x60];
    u8 field_220[0x8];
    Unk_135c460_Self_228* field_228;
    u8 field_230[0x8];
    u64 field_238;
    u8 _240[0x10];
    u8 field_250[0x60];
    u8 field_2b0[0x8];
    u64 field_2b8;
    u8 _2c0[0x10];
    u8 field_2d0[0x60];
    u8 field_330[0x8];
    Unk_135c460_Self_338* field_338;
    u8 field_340[0x8];
    u64 field_348;
    u8 _350[0x10];
    u8 field_360[0x60];
    u8 field_3c0[0x8];
    u64 field_3c8;
    u8 _3d0[0x10];
    u8 field_3e0[0x60];
    u8 field_440[0x8];
    Unk_135c460_Self_448* field_448;
    u8 field_450[0x8];
    u64 field_458;
    u8 _460[0x10];
    u8 field_470[0x60];
    u8 field_4d0[0x8];
    u64 field_4d8;
    u8 _4e0[0x10];
    u8 field_4f0[0x60];
    u8 field_550[0x8];
    Unk_135c460_Self_558* field_558;
    u8 field_560[0x8];
    u64 field_568;
    u8 _570[0x10];
    u8 field_580[0x60];
    u8 field_5e0[0x8];
    u64 field_5e8;
    u8 _5f0[0x10];
    u8 field_600[0x8];
};
PKMN_OFFSET_ASSERT(Unk_135c460, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135c460, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135c460, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_135c460, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_135c460, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_135c460, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_135c460, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_135c460, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_135c460, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_135c460, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_135c460, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_135c460, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_135c460, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_135c460, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_135c460, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_135c460, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_135c460, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_135c460, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_135c460, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_135c460, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_135c460, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_135c460, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_135c460, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_135c460, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_135c460, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_135c460, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_135c460, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_135c460, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_135c460, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_135c460, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_135c460, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_135c460, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_135c460, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_135c460, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_135c460, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_135c460, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_135c460, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_135c460, field_600, 0x600);
struct Unk_135c460_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c460_Self_448_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c460_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c460_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c460_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c460_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135c460_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c460_Self_558, field_48, 0x48);
struct Unk_135c460_Self_448 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c460_Self_448, field_48, 0x48);
struct Unk_135c460_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c460_Self_338, field_48, 0x48);
struct Unk_135c460_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c460_Self_228, field_48, 0x48);
struct Unk_135c460_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c460_Self_118, field_48, 0x48);
struct Unk_135c460_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135c460_Self_8, field_48, 0x48);

// 0x710135c290
Unk_135c290::~Unk_135c290() {
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0x220)->~Unk_236d658();
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0x110)->~Unk_236d658();
    reinterpret_cast<Unk_236d658*>(this)->~Unk_236d658();
}

// 0x710135c460
Unk_135c460::~Unk_135c460() {
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0x550)->~Unk_236d658();
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0x440)->~Unk_236d658();
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0x330)->~Unk_236d658();
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0x220)->~Unk_236d658();
    reinterpret_cast<Unk_236d658*>(reinterpret_cast<u8*>(this) + 0x110)->~Unk_236d658();
    reinterpret_cast<Unk_236d658*>(this)->~Unk_236d658();
}
