// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

// Tail-called by lifted functions. Placeholders, like the forwarders' callees.
void Unk_eb8e80(u64);

class Unk_243b490 {
public:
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
    u8 _8[0x88];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_243b490, field_90, 0x90);

// 0x710143a9c0
void Unk_243b490::vf8() {
    Unk_eb8e80(field_90);
}

// 0x710143a9d0
void Unk_243b490::vf9() {}

struct Unk_243b730_78 {
    u8 _0[0x5cc];
    u8 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_243b730_78, field_5cc, 0x5cc);

class Unk_243b730 {
public:
    virtual ~Unk_243b730();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x70];
    Unk_243b730_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_243b730, field_78, 0x78);

// 0x710143bb10
bool Unk_243b730::vf8() {
    return field_78->field_5cc != 0;
}

class Unk_243ba30 {
public:
    virtual ~Unk_243ba30();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7();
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
    virtual void vf18();
};

// 0x710143e500
u32 Unk_243ba30::vf7() {
    return 1;
}

class Unk_243bb40_Obj {
public:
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
    virtual void vf16(u64 value);
};

struct Unk_243bb40_Entry {
    void* field_0;
    Unk_243bb40_Obj* field_8;
    u64 field_10;
    u8 _18[0x8];
};
PKMN_SIZE_ASSERT(Unk_243bb40_Entry, 0x20);

class Unk_243bb40 {
public:
    virtual u32 vf0();
    virtual void* vf1(u64 index);
    virtual void* vf2(u64 index);
    virtual void vf3(u64 index);
    Unk_243bb40_Entry m_entries[1];
};
PKMN_OFFSET_ASSERT(Unk_243bb40, m_entries, 0x8);

// 0x710143eb20
u32 Unk_243bb40::vf0() {
    return 1;
}

// 0x710143eb30
void* Unk_243bb40::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x710143eb40
void* Unk_243bb40::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x710143eb50
void Unk_243bb40::vf3(u64 index) {
    if (Unk_243bb40_Obj* obj = m_entries[index].field_8)
        obj->vf16(m_entries[index].field_10);
}

class Unk_243bcf0 {
public:
    virtual ~Unk_243bcf0();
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual u32 vf25();
};

// 0x710143fbd0
void Unk_243bcf0::vf21() {}

// 0x710143fbe0
void Unk_243bcf0::vf22() {}

// 0x710143fbf0
u32 Unk_243bcf0::vf25() {
    return 1;
}

class Unk_243be38 {
public:
    virtual ~Unk_243be38();
    virtual void vf2();
    virtual u64 vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x50];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_243be38, field_58, 0x58);

// 0x71014403c0
u64 Unk_243be38::vf3() {
    return field_58;
}

class Unk_243be78_Obj {
public:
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
    virtual void vf16(u64 value);
};

struct Unk_243be78_Entry {
    void* field_0;
    Unk_243be78_Obj* field_8;
    u64 field_10;
    u8 _18[0x8];
};
PKMN_SIZE_ASSERT(Unk_243be78_Entry, 0x20);

class Unk_243be78 {
public:
    virtual u32 vf0();
    virtual void* vf1(u64 index);
    virtual void* vf2(u64 index);
    virtual void vf3(u64 index);
    Unk_243be78_Entry m_entries[1];
};
PKMN_OFFSET_ASSERT(Unk_243be78, m_entries, 0x8);

// 0x7101440530
u32 Unk_243be78::vf0() {
    return 1;
}

// 0x7101440540
void* Unk_243be78::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x7101440550
void* Unk_243be78::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x7101440560
void Unk_243be78::vf3(u64 index) {
    if (Unk_243be78_Obj* obj = m_entries[index].field_8)
        obj->vf16(m_entries[index].field_10);
}

class Unk_243bf78 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};

// 0x71014420a0
u32 Unk_243bf78::vf7() {
    return 1;
}

class Unk_243c338 {
public:
    virtual ~Unk_243c338();
    virtual void vf2();
    virtual u64 vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x50];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_243c338, field_58, 0x58);

// 0x710144b120
u64 Unk_243c338::vf3() {
    return field_58;
}

class Unk_243c378_Obj {
public:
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
    virtual void vf16(u64 value);
};

struct Unk_243c378_Entry {
    void* field_0;
    Unk_243c378_Obj* field_8;
    u64 field_10;
    u8 _18[0x8];
};
PKMN_SIZE_ASSERT(Unk_243c378_Entry, 0x20);

class Unk_243c378 {
public:
    virtual u32 vf0();
    virtual void* vf1(u64 index);
    virtual void* vf2(u64 index);
    virtual void vf3(u64 index);
    Unk_243c378_Entry m_entries[1];
};
PKMN_OFFSET_ASSERT(Unk_243c378, m_entries, 0x8);

// 0x710144b290
u32 Unk_243c378::vf0() {
    return 1;
}

// 0x710144b2a0
void* Unk_243c378::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x710144b2b0
void* Unk_243c378::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x710144b2c0
void Unk_243c378::vf3(u64 index) {
    if (Unk_243c378_Obj* obj = m_entries[index].field_8)
        obj->vf16(m_entries[index].field_10);
}

class Unk_243c458 {
public:
    virtual ~Unk_243c458();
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
    virtual void vf18();
    virtual void vf19();
    virtual u32 vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual u32 vf25();
};

// 0x710144b960
u32 Unk_243c458::vf20() {
    return 1;
}

// 0x710144be40
u32 Unk_243c458::vf25() {
    return 1;
}
