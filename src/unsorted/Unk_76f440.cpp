// Scope: common
// Two constructors of a class on Unk_23a7938 (src/unsorted/Unk_76f440.h).
#include "unsorted/Unk_76f440.h"

class Unk_23a7aa8;
void Unk_7628f0(Unk_23a7aa8* self);
void Unk_763a60(void* self, bool arg);
bool Unk_7692e0(void* self);
void Unk_769330(void* self, bool arg);
void Unk_76f490(void* self, void* allocator);
void Unk_770da0(void* arg);

// 0x710076f440
Unk_23a7aa8::Unk_23a7aa8(Unk_239a418_Allocator* allocator)
    : Unk_23a7938(static_cast<void*>(allocator)) {
    Unk_76f490(this, allocator);
}

// 0x710076f550
Unk_23a7aa8::Unk_23a7aa8(Unk_239a418_Allocator* allocator, u32 arg1, u32 arg2, void* arg3)
    : Unk_23a7938(allocator, arg1, arg2, arg3) {
    Unk_76f490(this, allocator);
    bool was = Unk_7692e0(this);
    Unk_770da0(field_98);
    Unk_763a60(this, true);
    Unk_7628f0(reinterpret_cast<Unk_23a7aa8*>(this));
    Unk_769330(this, was);
}
