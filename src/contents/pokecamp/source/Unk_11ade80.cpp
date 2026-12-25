// Scope: common
// An entry's function of the object made in Unk_1192fc0.cpp: tells the camp's
// object and what the object's model has to go on, then goes to the next
// entry if that already was so. Placeholder names: rename once the classes are
// known.
#include <types.h>

struct Unk_11365d0;
struct Unk_239a418;
class Unk_241b640;

// What it returns: the key of the entry to go on to, or the 16 bytes at
// 0x7101f2da68 (Unk_1f2da68_Value, Unk_11a5c50.cpp).
struct Unk_11ade80_Value {
    constexpr Unk_11ade80_Value(u64 hash) : field_0(hash), field_8(0) {}

    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11ade80_Value, 0x10);
extern const Unk_11ade80_Value Unk_1f2da68;

Unk_239a418* Unk_1197110(Unk_241b640* self);
void* Unk_11971b0(Unk_241b640* self);
void* Unk_11365d0_getField450Ptr(Unk_11365d0* self);
void Unk_116f1d0(void* self, u32 arg);
bool Unk_116cc60(void* self, u32 arg);

// 0x71011ade80
Unk_11ade80_Value Unk_11ade80(void* a0) {
    Unk_241b640* self = static_cast<Unk_241b640*>(a0);
    Unk_116f1d0(Unk_11365d0_getField450Ptr(reinterpret_cast<Unk_11365d0*>(Unk_1197110(self))), 13);
    if (Unk_116cc60(Unk_11971b0(self), 2))
        return Unk_11ade80_Value(0x938e665d908d3199);
    return Unk_1f2da68;
}
