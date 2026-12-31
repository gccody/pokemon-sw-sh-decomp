#pragma once
// gflib3's node that runs a callable (vtable 0x7102399938,
// src/gflib3/Unk_5d7670.cpp), with a callable that function objects can be
// assigned to, and what makes and links one. Placeholder names: rename once the
// classes are known.
#include <utility>

#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_Callable.h"
#include "gflib3/Unk_New.h"

class Unk_2399928 : public Unk_2399708 {
public:
    Unk_2399928(Unk_239a458* arg, bool flag);  // 0x71005d7670
    ~Unk_2399928() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_Callable<Unk_2399590_Arg*> field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a0, 0x2a0);
PKMN_SIZE_ASSERT(Unk_2399928, 0x320);

// 0x71005d1b50: sets a node's flag 0x10 (+0x130). Its placeholder name takes
// a struct of its own.
struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* self);

// 0x71005d2070: links a node to a parent and a child (either may be null).
void Unk_5d2070(Unk_2399590* self, Unk_2399590* parent, Unk_2399590* child);

// Makes a node as Unk_New does, then sets its flag.
struct Unk_NewNode {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args) {
        T* node = Unk_New().Create<T>(allocator, std::forward<Args>(args)...);
        Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
        return node;
    }
};
