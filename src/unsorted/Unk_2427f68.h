#pragma once
// The camp's message view as its steps use it (its own functions are in
// src/unsorted/Unk_1262d90.cpp), and the camp's object (Unk_2427960) it belongs
// to. Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_1127d00.h"

struct Unk_125a0f0;
struct Unk_2427f68_30;

class Unk_2427960 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);

// A callable of the view: what it runs, and what it keeps.
class Unk_2427f68_Callable : public Unk_23d4470_Callable {
public:
    template <class Captured, class Call, class Dispose, class Copy, class Move>
    Unk_2427f68_Callable(const Captured& captured,
                         Call* call,
                         Dispose* dispose,
                         Copy* copy,
                         Move* move) {
        new (field_20) Captured(captured);
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};
PKMN_SIZE_ASSERT(Unk_2427f68_Callable, 0x80);

class Unk_2427f68 {
public:
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>& messages);
    void Unk_12630d0(const u64& message);
    void Unk_1263340(const u64& message);
    void* Unk_1263300();
    void Unk_12633f0(f32 x, f32 y);
    void Unk_12635b0(u32 kind);
    void Unk_1263640();
    void Unk_1263a40(const Unk_2427f68_Callable& callable);
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64 owner, u32 id);
void Unk_13149a0(void*, u32, void*);

namespace {

// Lets go of the callable kept under `hash`: whether there was one
// (Unk_1127d00_Owner::Unk_Take, but with one way out).
inline bool Unk_TakeOnce(Unk_1127d00_Owner* owner, u64 hash) {
    owner->field_60.Lock();
    Unk_1127d00_Entry* entry = owner->Unk_1127fc0(hash);
    bool found = false;
    if (entry != owner->field_80 + 16) {
        entry->field_10.~Unk_23d4470_Callable();
        found = true;
    }
    owner->field_60.Unlock();
    return found;
}

}  // namespace
