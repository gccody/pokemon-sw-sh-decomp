// Scope: common
// Counts a defeated Pokemon (the statistic "KNOCKOUT_POKEMON").
#include "unsorted/Unk_611bd0.h"

struct Unk_7caa70;
struct Unk_7eef40;
struct Unk_7ef320;
bool Unk_7caa70_check(const Unk_7caa70* self);
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
void* Unk_7ef320_getField60(const Unk_7ef320* self);
bool Unk_12faeb0(void* name, u32 id, void* object);

inline void Unk_Count(const char* statistic, u32 id, Unk_239a418* object) {
    Unk_5cf0f0_Name name;
    name.field_0 = Unk_5cf0f0_String(statistic);
    Unk_239a418_Ref2<Unk_239a418> ref(object);
    Unk_12faeb0(&name, id, &ref);
}

// NON_MATCHING: the original narrows the id after the name's hash is stored,
// this does it before.
// 0x710082e150
void Unk_82e150(void* a0, void* a1, void* a2) {
    if (!Unk_7caa70_check(static_cast<const Unk_7caa70*>(a0)))
        return;
    const u16 id = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(a2));
    Unk_Count("KNOCKOUT_POKEMON", id,
              static_cast<Unk_239a418*>(Unk_7ef320_getField60(static_cast<const Unk_7ef320*>(a1))));
}
