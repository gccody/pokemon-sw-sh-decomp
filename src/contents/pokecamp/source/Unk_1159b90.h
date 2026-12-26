#pragma once
// gflib3's node (src/gflib3/Unk_2399590.h) and its abstract node on it
// (Unk_2399708, src/gflib3/Unk_5d7670.cpp) as the two pokecamp node TUs
// (Unk_1159b90.cpp, Unk_11596b0.cpp) see them: the node's default
// constructor, its type getter out of line (these TUs call the copy at
// 0x7100e9e9a0) and what it hangs a node of its own from, which the header
// doesn't declare yet. Placeholder names: rename once the classes are known.
#include <utility>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_2399590_Arg;

class Unk_2399590 : public Unk_239a418 {
public:
    // 0x71005d12d0: on the registry of the nodes.
    Unk_2399590();
    ~Unk_2399590() override;

    static const Unk_239a418_Type* Unk_GetType();

    void vf3() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_2399590_Arg* arg);

    // 0x71005d1ea0: takes `node` as the one it keeps at +0x128 (letting the
    // old one go), clears the node's flag 0x8 and goes on with it.
    void Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590> node);

    u8 _60[0x208];
    // The lock of its second group of callables (Unk_2399590_Lock): what the
    // destructor thunks of the classes on it address from the adjusted
    // `this`.
    u8 field_268[4];
    nn::os::LightEventType field_26c;
    nn::os::ThreadType* field_278;
    u8 _280[0x8];
    u32 field_288;
};
static_assert(sizeof(Unk_2399590) == 0x290, "Unk_2399590");
static_assert(__builtin_offsetof(Unk_2399590, field_268) == 0x268, "Unk_2399590::field_268");

// 0x71005d1b50: sets a node's flag 0x10 (+0x130). Its placeholder name takes
// a struct of its own.
struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* self);

// 0x71005ecb70: an out-of-line instance (not inlined into the constructors).
template <>
Unk_2399590* Unk_New::Create<Unk_2399590>(Unk_239a418_Allocator* allocator);

// What the pokecamp nodes' constructors do: make a node of their own on
// their allocator, flag it, and keep it.
inline void Unk_1159b90_AddNode(Unk_2399590* self) {
    Unk_2399590* node = Unk_New().Create<Unk_2399590>(self->field_8);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    Unk_239a418_Ref<Unk_2399590> ref(node);
    self->Unk_5d1ea0(std::move(ref));
}
