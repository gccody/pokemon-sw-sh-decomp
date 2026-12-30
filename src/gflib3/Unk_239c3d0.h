#pragma once
// The node that runs a third of a list, and what makes nodes. Placeholder names: rename once the
// classes are known.
#include <vector>

#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_New.h"

// What a node on Unk_2399708 is made for: its event argument at +0x48.
class Unk_60c650_Object : public Unk_239a418_Base, public Unk_239a458 {};

// 0x71005d1b50: sets a node's flag 0x10 (+0x130). Its placeholder name takes
// a struct of its own.
struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* self);

// Makes a node as Unk_New does, then sets its flag.
struct Unk_60c650_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args) {
        T* node = Unk_New().Create<T>(allocator, std::forward<Args>(args)...);
        Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
        return node;
    }
};

// A node that runs a third of a list of Unk_239bb58s a step (vtable 0x710239c3e0,
// src/gflib3/Unk_60c840.cpp).
// claims Unk_239c3d0
class Unk_239c3d0 : public Unk_2399708 {
public:
    using Refs = std::vector<Unk_239a418_Ref<Unk_239a418_Handle>,
                             Unk_239a418_StdAllocator<Unk_239a418_Ref<Unk_239a418_Handle>>>;

    Unk_239c3d0(void* registry, Unk_239a458* object, s32 part, Refs& refs)
        : Unk_2399708(registry, object, true), field_2a0(part), field_2a8(&refs) {}

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    s32 field_2a0;  // which third of the list: 2 runs the rest
    Refs* field_2a8;
};
static_assert(sizeof(Unk_239c3d0) == 0x2b0, "Unk_239c3d0");
static_assert(__builtin_offsetof(Unk_239c3d0, field_2a0) == 0x2a0, "Unk_239c3d0::field_2a0");
static_assert(__builtin_offsetof(Unk_239c3d0, field_2a8) == 0x2a8, "Unk_239c3d0::field_2a8");
