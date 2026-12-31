#pragma once
// What reads the sound engine's files for Wwise (vtables 0x71023a0d18 and 0x71023a0900), on three
// bases. Placeholder names: rename once the classes are known.
#include <types.h>

// vtable 0x71023a0df8
class Unk_23a0de8 {
public:
    virtual ~Unk_23a0de8();
    virtual void vf2();
    virtual void vf3();
};
// vtable 0x71023a0e28
class Unk_23a0e18 {
public:
    virtual ~Unk_23a0e18();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

struct Unk_23a0ce8_Path {
    bool field_0;
    u8 _1[0x103];
};
PKMN_SIZE_ASSERT(Unk_23a0ce8_Path, 0x104);

// vtable 0x71023a0cf8
class Unk_23a0ce8 {
public:
    Unk_23a0ce8();
    virtual ~Unk_23a0ce8();

    Unk_23a0ce8_Path field_8[3];
};
PKMN_OFFSET_ASSERT(Unk_23a0ce8, field_8, 0x8);

class Unk_23a0d08 : public Unk_23a0de8, public Unk_23a0e18, public Unk_23a0ce8 {
public:
    Unk_23a0d08();
    ~Unk_23a0d08() override;
    void vf2() override;
    void vf3() override;
    virtual u32 vf4(const void* settings, bool);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual void vf10();
    virtual u8 vf11();

    u32 field_324 = 0xffffffff;
    bool field_328 = false;
    u8 _329[7];
};
PKMN_OFFSET_ASSERT(Unk_23a0d08, field_324, 0x324);
PKMN_OFFSET_ASSERT(Unk_23a0d08, field_328, 0x328);

// With the packages the files can be in (the vtable of this class itself isn't used).
class Unk_23a08f0_Base : public Unk_23a0d08 {
public:
    Unk_23a08f0_Base() {}
    ~Unk_23a08f0_Base() override;
    void vf2() override;
    void vf3() override;
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    u32 field_330 = 0;  // their number
    void* field_338 = nullptr;
    void* field_340 = nullptr;  // the list's first
    bool field_348 = false;
};
PKMN_OFFSET_ASSERT(Unk_23a08f0_Base, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23a08f0_Base, field_348, 0x348);

class Unk_23a08f0 : public Unk_23a08f0_Base {
public:
    Unk_23a08f0() {}
    ~Unk_23a08f0() override;
};
PKMN_SIZE_ASSERT(Unk_23a08f0, 0x350);
