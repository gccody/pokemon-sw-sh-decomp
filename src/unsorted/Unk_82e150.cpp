// Scope: common
// Counts a defeated Pokemon (the statistic "KNOCKOUT_POKEMON").
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_7caa70;
struct Unk_7eef40;
struct Unk_7ef320;
bool Unk_7caa70_check(const Unk_7caa70* self);
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
void* Unk_7ef320_getField60(const Unk_7ef320* self);
bool Unk_12faeb0(void* name, u32 id, void* object);

// Adds to a statistic, by its name and what it's counted by.
inline void Unk_82e150_Count(const Unk_5cfaf0_Name& name,
                             u32 id,
                             const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_12faeb0(const_cast<Unk_5cfaf0_Name*>(&name), id,
                const_cast<Unk_239a418_Ref<Unk_239a418>*>(&object));
}

// 0x710082e150
void Unk_82e150(void* a0, void* a1, void* a2) {
    if (!Unk_7caa70_check(static_cast<const Unk_7caa70*>(a0)))
        return;
    const u16 id = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(a2));
    Unk_239a418* object =
        static_cast<Unk_239a418*>(Unk_7ef320_getField60(static_cast<const Unk_7ef320*>(a1)));
    Unk_82e150_Count("KNOCKOUT_POKEMON", id, Unk_239a418_Ref<Unk_239a418>(object));
}
