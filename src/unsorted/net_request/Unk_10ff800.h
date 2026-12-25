#pragma once
// The request steps derived from Unk_2418090 (Unk_10ff440.h), one per vtable
// from 0x71024180d8 to 0x71024181f0: each one's vf4 hands the object its
// weak reference locks a flag (and what the step holds), and some of them
// tell the manager (the global Unk_27e4f70) when they start and stop. Their
// simple getters are in src/unsorted/leaf/Unk_10ff940.cpp, their functions in
// Unk_10ff800.cpp, and what makes them is in Unk_10fb9f0.cpp.
// Placeholder types: rename and move once the classes are known.

#include "unsorted/net_request/Unk_10ff440.h"
#include "unsorted/net_request/Unk_15b9340.h"

// The steps' elements: destroyed through their vtables' slot 0.
class Unk_2418138_Item {
public:
    virtual ~Unk_2418138_Item();
    u8 _8[0x48];
};
static_assert(sizeof(Unk_2418138_Item) == 0x50, "Unk_2418138_Item");

class Unk_2418170_Item {
public:
    virtual ~Unk_2418170_Item();
    u8 _8[0x50];
};
static_assert(sizeof(Unk_2418170_Item) == 0x58, "Unk_2418170_Item");

class Unk_24181e0_Item {
public:
    virtual ~Unk_24181e0_Item();
    u8 _8[0x58];
};
static_assert(sizeof(Unk_24181e0_Item) == 0x60, "Unk_24181e0_Item");

// The manager the steps report to (gflib3's object, with a lock at +0x320),
// and what they call on it. Its own functions are placeholders; the leaf ones
// (src/unsorted/leaf/Unk_10faa50.cpp) take a struct of their own.
class Unk_2417dc8 {
public:
    void Unk_10fd870();
    void Unk_10fd940();
    void Unk_10fd9d0();
    void Unk_10fda60();
};
extern Unk_2417dc8* Unk_27e4f70;

class Unk_24180c8 : public Unk_2418090 {
public:
    Unk_24180c8(bool arg1, bool arg2);
    void vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) override;
    void vf3() override;
    void vf4(bool value) override;

    bool field_18;
    bool field_19;
};
PKMN_OFFSET_ASSERT(Unk_24180c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24180c8, field_19, 0x19);

class Unk_2418100 : public Unk_2418090 {
public:
    explicit Unk_2418100(const nn::nex::qVector<u64>& ids);
    void vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) override;
    void vf3() override;
    void vf4(bool value) override;

    nn::nex::qVector<u64> field_18;
    nn::nex::qVector<Unk_24181e0_Item> field_30;
};
PKMN_OFFSET_ASSERT(Unk_2418100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418100, field_30, 0x30);
static_assert(sizeof(Unk_2418100) == 0x48, "Unk_2418100");

class Unk_2418138 : public Unk_2418090 {
public:
    void vf4(bool value) override;

    nn::nex::qVector<Unk_2418138_Item> field_18;
};
PKMN_OFFSET_ASSERT(Unk_2418138, field_18, 0x18);

class Unk_2418170 : public Unk_2418090 {
public:
    void vf4(bool value) override;

    nn::nex::qVector<Unk_2418170_Item> field_18;
};
PKMN_OFFSET_ASSERT(Unk_2418170, field_18, 0x18);

class Unk_24181a8 : public Unk_2418090 {
public:
    void vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) override;
    void vf3() override;
    void vf4(bool value) override;
};

class Unk_24181e0 : public Unk_2418090 {
public:
    void vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) override;
    void vf3() override;
    void vf4(bool value) override;

    nn::nex::qVector<Unk_24181e0_Item> field_18;
};
PKMN_OFFSET_ASSERT(Unk_24181e0, field_18, 0x18);
