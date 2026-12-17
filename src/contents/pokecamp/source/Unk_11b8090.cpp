// Scope: common
// Unk_241f618 (vtable 0x710241f628), a class of the camp's on Unk_241df40
// (src/contents/pokecamp/source/Unk_241df40.h): its constructor, its vf9,
// which tells the camp's objects in turn, and its destructors. vf9 is the key
// function here: the vtables, the D0 and the destructor thunks are this TU's;
// its D2 is Unk_241b640's (it has nothing of its own to destroy). Its vf7
// (0x71011b80d0) isn't decompiled yet. Its factory is 0x710118ffd0.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_241df40.h"

struct Unk_1137070;

// What the camp's objects are told (src/unsorted/leaf/Unk_1129340.cpp,
// src/unsorted/leaf/Unk_116bb80.cpp, src/contents/pokecamp/source/
// Unk_1172690.cpp).
void Unk_1137070_call(Unk_1137070* self);
void Unk_1136250(Unk_239a418* self);
void Unk_116c060(void* self, u32 arg);
void Unk_116d920(void* self, u32 arg);
void Unk_116f1c0_call(void* self);
void Unk_1172e40(Unk_241c218_Self* self);

// claims Unk_241f618
class Unk_241f618 : public Unk_241df40 {
public:
    // The base's argument is 0, whatever the factory passes.
    explicit Unk_241f618(u8 arg = 0);
    // The key function.
    void vf9() override;
    void vf7() override;
};
PKMN_SIZE_ASSERT(Unk_241f618, 0xa8);

// 0x71011b8090
Unk_241f618::Unk_241f618(u8) : Unk_241df40(0) {}

// 0x71011b8180
void Unk_241f618::vf9() {
    Unk_1137070_call(reinterpret_cast<Unk_1137070*>(Unk_1197110(this)));
    Unk_116f1c0_call(Unk_1197210(this));
    Unk_1172e40(Unk_1197180(this));
    Unk_116d920(Unk_11971b0(this), 0);
    Unk_1136250(Unk_1197110(this));
    Unk_116c060(Unk_11971b0(this), 3);
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x71011b81f0, its thunks 0x71011b82e0/0x71011b83d0 (+0x48) and
// 0x71011b84c0/0x71011b85b0 (+0x50).
