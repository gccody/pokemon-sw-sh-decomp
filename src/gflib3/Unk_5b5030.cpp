// Scope: common
// Unk_2398c40's members (src/gflib3/Unk_5b4870.h): applying the motion to a
// pose, saying whether it did, its root motion and what its motion object
// keeps at +0x130. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b4870.h"

// The pose's (src/unsorted/leaf/Unk_596d30.cpp: 0x710059d690) and whether the
// node has anything (src/gflib3/Unk_5abb20.cpp).
void Unk_59d5a0(void* pose, void* arg);
void Unk_59d690_call(void* pose, void* node, f32 weight);
void Unk_59d7a0(void* pose);
void Unk_59d880(void* pose, Unk_596d40* source);
bool Unk_5ac280(Unk_5ac520* node);

// 0x71005b5030
bool Unk_2398c40::Unk_5b5030(void* pose, void* arg) {
    Unk_5ac520* node = Unk_5b6540(field_1b0.get());
    if (!Unk_5ac280(node))
        return false;
    Unk_59d5a0(pose, arg);
    Unk_59d690_call(pose, node, 1.0f);
    Unk_59d7a0(pose);
    Unk_59d880(pose, &field_88);
    return true;
}

// 0x71005b50c0
Unk_5b9120 Unk_2398c40::Unk_5b50c0() {
    Unk_5b9120 motion;
    Unk_5b9120_setField0(&motion, reinterpret_cast<u64>(Unk_5b64a0(field_1b0.get())));
    return motion;
}

// 0x71005b5130
// NON_MATCHING: the original calls the getter (bl) and returns, where this
// tail-calls it. Returning void doesn't change that; what the original
// returns (a narrower value, so that the call isn't in tail position?) isn't
// known.
u8* Unk_2398c40::Unk_5b5130() {
    return Unk_5b6ea0_getField130Ptr(reinterpret_cast<Unk_5b6ea0*>(field_1b0.get()));
}
