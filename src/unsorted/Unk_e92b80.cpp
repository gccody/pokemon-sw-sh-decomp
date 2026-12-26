// Scope: common
// The constructor of Unk_23f4a18 (vtable 0x71023f4a28; its destructor is in
// src/unsorted/lifted/Unk_e92dc0.cpp) and the assignment of the settings it starts with.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

extern const Unk_5cfad0_Literal Unk_239b818;
extern const Unk_5cfad0_Literal Unk_239b848;
// Set once the object is there.
extern bool Unk_27e0690;

struct Unk_e92590_Name {
    Unk_e92590_Name& operator=(const Unk_e92590_Name& other) {
        // The flag with what follows it.
        reinterpret_cast<u64&>(field_0) = reinterpret_cast<const u64&>(other.field_0);
        field_8 = other.field_8;
        field_28 = other.field_28;
        return *this;
    }

    bool field_0 = false;
    u32 field_4;
    Unk_5cfaf0_Name field_8 = "";
    u64 field_28 = 0;
};
PKMN_SIZE_ASSERT(Unk_e92590_Name, 0x30);

struct Unk_e92590_Settings {
    Unk_e92590_Settings() {
        field_50 = 0;
        field_58 = 0x1fe000000000;
    }
    Unk_e92590_Settings& operator=(const Unk_e92590_Settings& other);

    bool field_0 = false;
    u32 field_4 = 1;
    u32 field_8 = 2;
    u32 field_c = 4;
    Unk_5cfaf0_Name field_10 = Unk_239b818.Unk_5cfad0();
    Unk_5cfaf0_Name field_30 = Unk_239b848.Unk_5cfad0();
    u64 field_50 = 0;
    u64 field_58 = 0;
    bool field_60 = false;
    Unk_e92590_Name field_68[8];
};
PKMN_SIZE_ASSERT(Unk_e92590_Settings, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_e92590_Settings, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e92590_Settings, field_68, 0x68);

// Four words, zero where it holds nothing, and what it captured.
struct Unk_e92b80_Callable {
    void* field_0 = nullptr;
    void* field_8 = nullptr;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_e92b80_Callable, 0x80);

class Unk_23f4a18_Base : public Unk_236d378 {
public:
    virtual void vf2();
    virtual void vf3();
};

class Unk_23f4a48 {
public:
    Unk_23f4a48() { Unk_27e0690 = true; }
    virtual void vf0();
    virtual void vf1();
};

class Unk_23f4a18 : public Unk_23f4a18_Base, public Unk_23f4a48 {
public:
    Unk_23f4a18();
    ~Unk_23f4a18() override;
    void vf2() override;
    void vf3() override;

    Unk_e92590_Settings field_50;
    void* field_238 = nullptr;
    Unk_e92b80_Callable field_240[8];
    Unk_2771620_Array<Unk_239a418_Ref<Unk_239a418>> field_640;
};
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_640, 0x640);

// 0x7100e92590
Unk_e92590_Settings& Unk_e92590_Settings::operator=(const Unk_e92590_Settings& other) = default;

// 0x7100e92b80
Unk_23f4a18::Unk_23f4a18() {}
