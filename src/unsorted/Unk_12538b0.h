#pragma once
// Unk_2426e88 (vtable 0x7102426e98), a step on Unk_23f4e40: a reference and
// a pointer to what its slot 10 runs a callable of. Made by Unk_8e1ef0
// (src/unsorted/spawns/Unk_1253790.cpp), the pointer set by Unk_12536b0.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

// What a callable runs: an invoker (+0x0) run on the storage, a manager
// (+0x8) and a copier (+0x10) (the shape of Unk_23d3008_Ops,
// src/contents/comp_organize/source/state/Unk_ba6c40.h).
struct Unk_2426e88_Ops {
    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void* from, void* to);
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_2426e88_Ops, 0x20);

// What field_90 points to, as slot 10 reads it: a callable at +0x80, its
// storage at +0xa0.
struct Unk_2426e88_Target {
    u8 _0[0x80];
    Unk_2426e88_Ops field_80;
    u8 field_a0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_2426e88_Target, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2426e88_Target, field_a0, 0xa0);

// claims Unk_2426e88
class Unk_2426e88 : public Unk_23f4e40 {
public:
    // The type 0x71027d9318's child. Too big to be inlined: vf_type and its
    // thunks tail-call it (0x7101253eb0).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    ~Unk_2426e88() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    // Not written yet: it takes an argument the base's slot doesn't declare.
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_2426e88_Target* field_90;
};
PKMN_SIZE_ASSERT(Unk_2426e88, 0x98);
PKMN_OFFSET_ASSERT(Unk_2426e88, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2426e88, field_90, 0x90);
