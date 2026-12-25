#pragma once
// Members of a game class (Unk_23dc5b8, src/unsorted/Unk_c53f50.cpp) with two
// callables each (Unk_236d3d8's shape): a set of fifteen of them, and five
// sets. They are made as classes derived from the ones their destructors
// know. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23d4470.h"

// vtable 0x71023d95b0.
class Unk_23d95b0 {
public:
    virtual void vf0();
    virtual void vf1();

    ~Unk_23d95b0() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23d95b0) == 0x110, "Unk_23d95b0");

// vtable 0x71023d4b30: what the holders are made as.
class Unk_23d4b30 : public Unk_23d95b0 {
public:
    void vf0() override;
    void vf1() override;
};

// vtable 0x71023dc6e8.
class Unk_23dc6e8 {
public:
    virtual void vf0();
    virtual void vf1();

    ~Unk_23dc6e8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23dc6e8) == 0x110, "Unk_23dc6e8");

// vtable 0x71023dc6c8: what the holders are made as.
class Unk_23dc6c8 : public Unk_23dc6e8 {
public:
    void vf0() override;
    void vf1() override;
};

// vtable 0x71023dc728.
class Unk_23dc728 {
public:
    virtual void vf0();
    virtual void vf1();

    ~Unk_23dc728() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23dc728) == 0x110, "Unk_23dc728");

// vtable 0x71023dc708: what the holders are made as.
class Unk_23dc708 : public Unk_23dc728 {
public:
    void vf0() override;
    void vf1() override;
};

// vtable 0x710239f128: what the holders are made as.
class Unk_239f128 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

struct Unk_c5d6d0 {
    ~Unk_c5d6d0();

    Unk_23d4b30 field_0;
    Unk_23d4b30 field_110;
    Unk_23d4b30 field_220;
};
static_assert(sizeof(Unk_c5d6d0) == 0x330, "Unk_c5d6d0");

struct Unk_c5d4a0 {
    ~Unk_c5d4a0();

    Unk_c5d6d0 field_0;
    Unk_c5d6d0 field_330;
    Unk_23dc6c8 field_660;
    Unk_239f128 field_770[7];
    Unk_23dc708 field_ee0;
};
static_assert(sizeof(Unk_c5d4a0) == 0xff0, "Unk_c5d4a0");

// Five sets.
struct Unk_c5c850 {
    Unk_c5c850();

    Unk_c5d4a0 field_0[5];
};
static_assert(sizeof(Unk_c5c850) == 0x4fb0, "Unk_c5c850");
