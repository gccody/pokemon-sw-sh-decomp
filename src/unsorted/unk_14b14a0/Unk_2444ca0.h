#pragma once
// A UI tree node (vtable 0x7102444ca0, on Unk_2444570) that lays panes out in a grid, one of them
// chosen: with an interface of its own at +0xa0, six callables, two references and two objects it
// owns (one an Unk_24455a8, the grid), freed through allocators. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <memory>

#include "unsorted/Unk_14f5fb0.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570_Input.h"
#include "unsorted/unk_14b14a0/Unk_2444570_Layout.h"
#include "unsorted/unk_14b14a0/Unk_24455a8.h"

// The interface at +0xa0 (vtable 0x7102444e18).
class Unk_2444e18 {
public:
    virtual ~Unk_2444e18() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

struct Unk_2444ca0_428 {
    Unk_239a418_Ref<Unk_2444570_Gate> field_0;
    Unk_2444e18* field_8;
};

// A cell's pane.
class Unk_2444ca0_Pane : public Unk_2444570 {
public:
    virtual void vf27();  // it's chosen
    virtual void vf28();  // and no more

    u64 Name() const { return field_88; }
    // Its place (Unk_2444570's vf8).
    float32x4_t Place() { return reinterpret_cast<Placed*>(this)->vf8(); }

private:
    class Placed {
    public:
        virtual void vf0();
        virtual void vf1();
        virtual void vf2();
        virtual void vf3();
        virtual void vf4();
        virtual void vf5();
        virtual void vf6();
        virtual void vf7();
        virtual float32x4_t vf8();
    };
};

// The cursor, a node too.
class Unk_2444ca0_Cursor : public Unk_2444570 {
public:
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    // It goes from one pane to another.
    virtual void vf30(Unk_239a418_Ref<Unk_2444ca0_Pane> from, Unk_239a418_Ref<Unk_2444ca0_Pane> to);

    u8 _a0[0x10];
    u64 field_b0;  // an animation
    u8 _b8[0x91];
    bool field_149;
    u64 field_150;  // the pane it carries
};
PKMN_OFFSET_ASSERT(Unk_2444ca0_Cursor, field_149, 0x149);

struct Unk_14e9160_Query {
    Unk_2444ca0_Pane** field_0;
    u64 field_8;
};
void Unk_14e9160(Unk_239a418*, void*, bool);
u64 Unk_14f4510(void* grid, u32 index);

// The steps that are under way (vtable 0x710243a1a0).
struct Unk_23c4ef0_List : Unk_239a418 {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418> object, u32 arg2);
};
class alignas(0x10) Unk_243a1a0 : public Unk_23c4ef0_List {
public:
    explicit Unk_243a1a0(void* allocator);

    u32 field_60;  // how many there are
    u8 _64[0x6c];
};
PKMN_SIZE_ASSERT(Unk_243a1a0, 0xd0);

class Unk_2444ca0 : public Unk_2444570, public Unk_2444e18 {
public:
    Unk_2444ca0();
    ~Unk_2444ca0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12() override;
    void vf15() override;
    void vf18(bool value) override;
    void vf19(bool value) override;
    void vf20(bool value) override;
    void vf22() override;
    void vf23() override;
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();

    // The pane of that name.
    Unk_2444ca0_Pane* Pane(u64 name) {
        Unk_2444ca0_Pane* pane = nullptr;
        Unk_14e9160_Query query{&pane, name};
        Unk_14e9160(this, &query, false);
        return pane;
    }

    u64 field_a8;
    Unk_23d4470_Callable field_b0[6];
    u32 field_3b0;
    Unk_239a418_Ref<Unk_2444ca0_Cursor> field_3b8;
    Unk_14f5fb0_Pair field_3c0;  // which way to go
    s32 field_3c8;               // the cell that's picked up
    bool field_3cc;
    Unk_239a418_Ref<Unk_243a1a0> field_3d0;
    u64 field_3d8;
    Unk_2444ca0_Pane* field_3e0;  // the one that's picked up
    float32x4_t field_3f0;        // and its place
    s32 field_400;                // how far off its place it's put
    s32 field_404;
    std::unique_ptr<Unk_24455a8, Unk_23f4660_Deleter> field_408;
    std::unique_ptr<Unk_2444ca0_428, Unk_23f4660_Deleter> field_428;
    // The sound of the cursor. (0x71014fcda0 allocates the node as 0x460 bytes aligned to 0x10.)
    Unk_5cfad0_Literal field_448;
};
static_assert(sizeof(Unk_2444ca0) == 0x460, "Unk_2444ca0");
static_assert(__builtin_offsetof(Unk_2444ca0, field_b0) == 0xb0, "Unk_2444ca0::field_b0");
static_assert(__builtin_offsetof(Unk_2444ca0, field_408) == 0x408, "Unk_2444ca0::field_408");
