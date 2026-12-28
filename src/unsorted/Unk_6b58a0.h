#pragma once
// What the steps of joining a session have in common (Unk_6b58a0.cpp,
// Unk_6ca400.cpp): the owner that runs them, one after another, from a table of
// what's next, Pia's error, and what a search for sessions found. Placeholder
// names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_60cb50.h"
#include "gflib3/Unk_Random128.h"
#include "pia/common/Unk_165e060.h"
#include "unsorted/Unk_6b8610.h"

using nn::pia::Unk_165e060;

class Unk_23a33b8;
class Unk_23a3ec0;

// Pia's error, if there is one.
class Unk_6b58a0_Error {
public:
    Unk_6b58a0_Error() : m_has(false) {}
    Unk_6b58a0_Error(const Unk_6b58a0_Error& other);
    ~Unk_6b58a0_Error() {
        if (m_has)
            m_has = false;
    }

    Unk_165e060& operator*() { return *reinterpret_cast<Unk_165e060*>(m_value); }

    bool m_has;
    alignas(Unk_165e060) u8 m_value[sizeof(Unk_165e060)];
};
Unk_6b58a0_Error Unk_6b13f0(u64);

struct Unk_172be70;
u32 Unk_172be70_get(const Unk_172be70*);

// Pia's session: the own station's id is the current one of field_180.
struct Unk_6b58a0_Session {
    u32 Unk_Id() const { return field_180[field_162]; }

    u8 _0[0x162];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[1];
};
PKMN_OFFSET_ASSERT(Unk_6b58a0_Session, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Session, field_180, 0x180);
extern Unk_6b58a0_Session* Unk_27fc0a8;

struct Unk_6b7650;
u32 Unk_6b7650_getField78(const Unk_6b7650*);
u32 Unk_6ca750(void*);
bool Unk_6b0cd0(void*);
Unk_6b8610_Iter<void*> Unk_6b3530(void* table, void* position, u64 count, void* value);

// An id: two words.
struct Unk_6b58a0_Id {
    explicit operator bool() const { return field_0 != 0 || field_8 != 0; }

    u64 field_0;
    u64 field_8;
};

// A number the session asks for, if it does.
struct Unk_6b58a0_Password {
    bool Unk_Has() const { return field_0 != 0; }

    u8 field_0;
    u16 field_2;
};

// Told of what's found, or before the data changes (slot 6).
class Unk_6b58a0_Callback {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_6b58a0_Owner {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(const Unk_165e060& error);

    Unk_239a418_Allocator* field_8;
    u8 _10[0x40];
    Unk_6b8610_Table<void*> field_50;  // the steps that come next
    u8 _b0[0x60];
    u8 field_110[0x10];
    u8 field_120[0x10];
    u8 field_130[0x10];
    u8 field_140[0x10];
    u8 field_150[0x90];
    u8 field_1e0[0x10];
    u8 _1f0[0x4];
    u32 field_1f4;  // how many players there may be
    u16 field_1f8;
    u8 _1fa[0x7e];
    Unk_6b58a0_Password field_278;
    u8 field_27c[0x168];
    u8 _3e4[0x4];
    u32 field_3e8;  // the size of the data at +0x27c
    u8 _3ec[0xc];
    Unk_239a418_Ref<Unk_239a418_Handle> field_3f8;
    u8 _400[0x20];
    Unk_6b58a0_Callback* field_420;
    Unk_23a3ec0* field_428;
    u8 _430[0x50];
    Unk_6b8610_Table<Unk_6b58a0_Id> field_480;
    u32 field_4e0;  // the chosen session
    u8 _4e4[0x11];
    bool field_4f5;
    u8 _4f6[0x22];
    u8 field_518[0x108];
    Unk_Random128 field_620;
    u8 _630[0x50];
    Unk_6b8610_Table<u32> field_680;
};
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_1f4, 0x1f4);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_4f5, 0x4f5);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_6b58a0_Owner, field_680, 0x680);

struct Unk_6b58a0_Self {
    u64 _0;
    Unk_6b58a0_Owner* field_8;
    u8* field_10;
};

// A session that a search found: its attribute (slot 2), its owner's id (3), how
// many are in it (4), whether it's open (7), its data (8) and whether it asks
// for a password (16).
class Unk_172b280_Session {
public:
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2() const;
    virtual u32 vf3() const;
    virtual u16 vf4() const;
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7() const;
    virtual Unk_165e060 vf8(void* data, u32 size);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16() const;
};
// What it found: two ranges of them (slots 2 and 4, 3 and 5), and how many (6).
class Unk_172b280_Browser {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_172b280_Session** vf2();
    virtual Unk_172b280_Session** vf3();
    virtual Unk_172b280_Session** vf4();
    virtual Unk_172b280_Session** vf5();
    virtual u16 vf6();
};
Unk_172b280_Browser* Unk_172b280(void*);
