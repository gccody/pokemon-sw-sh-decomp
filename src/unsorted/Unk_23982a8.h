#pragma once
// Unk_23982a8 (vtable 0x71023982b8): gflib3's object that plays a model's motions, on Unk_2399bf0
// (src/gflib3/Unk_5db1b0.h). It keeps the model (+0x78), the player (+0x190), the pose (+0x1b0),
// the motion objects (+0x1d0, Unk_2398c40), a joint controller (+0x230, src/gflib3/Unk_5acc90.h),
// ... Placeholder names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"

class Unk_2398c40;
// Slot 13's argument begins as the update's does.
struct Unk_23c1b18_Arg13 {
    Unk_23c1b18_Clock* field_0;
};

struct Unk_59b360_ObjDeleter {
    template <class T>
    void operator()(T* p) const {
        p->~T();
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

void Unk_59c410(void* self);
void Unk_59c6a0(void* self);
void Unk_5e0bd0(void* self);
void Unk_59bcb0(void* self);
class Unk_23c1f90 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1f90() {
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
struct Unk_59c410_Part {
    ~Unk_59c410_Part() { Unk_59c410(this); }
    u64 _0[6];
};
struct Unk_59c6a0_Part {
    ~Unk_59c6a0_Part() { Unk_59c6a0(this); }
    u64 _0[6];
};
struct Unk_5e0bd0_Part {
    ~Unk_5e0bd0_Part() { Unk_5e0bd0(this); }
    u64 _0[6];
};
struct Unk_59bcb0_Part {
    ~Unk_59bcb0_Part() { Unk_59bcb0(this); }
    u64 _0[6];
};
struct Unk_23982a8_190 {
    Unk_59c410_Part field_0;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_30;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_60;
};
struct Unk_23982a8_1b0 {
    u64 field_0;
    u64 field_8;
    Unk_59c6a0_Part field_10;
};
struct Unk_23982a8_230 {
    u64 field_0;
    u64 field_8;
    std::vector<Unk_23c1a68_Vec, Unk_2771620_Allocator<Unk_23c1a68_Vec>> field_10;
};
struct Unk_23982a8_200 {
    u8 _0[0x18];
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_23d4470_Callable field_20;
    Unk_23d4470_Callable field_a0;
};
PKMN_SIZE_ASSERT(Unk_23982a8_200, 0x120);
// Two callables, told apart by their place only.
struct Unk_23982a8_300 {
    Unk_23d4470_Callable field_0;
    Unk_23d4470_Callable field_80;
};
class Unk_23982a8 : public Unk_2399bf0 {
public:
    ~Unk_23982a8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_23c1f90 field_80;
    std::unique_ptr<Unk_23982a8_190, Unk_59b360_ObjDeleter> field_190;
    std::unique_ptr<Unk_23982a8_1b0, Unk_59b360_ObjDeleter> field_1b0;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_1d0;
    std::vector<Unk_23982a8_200, Unk_2771620_Allocator<Unk_23982a8_200>> field_200;
    std::unique_ptr<Unk_23982a8_230, Unk_59b360_ObjDeleter> field_230;
    std::unique_ptr<Unk_23982a8_230, Unk_59b360_ObjDeleter> field_250;
    Unk_23c1a68_Owner<Unk_239a418> field_270;
    Unk_23d4470_Callable field_280;
    Unk_23982a8_300 field_300;
    u16 field_400;
    u8 field_402;
    u32 field_404;
    u32 field_408;
    f32 field_40c;
    u64 _410[6];

    void Unk_59af80(f32 time, void* node);
    std::unique_ptr<Unk_5e0bd0_Part, Unk_59b360_ObjDeleter> field_440;
    std::unique_ptr<Unk_59bcb0_Part, Unk_59b360_ObjDeleter> field_460;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_440, 0x440);
