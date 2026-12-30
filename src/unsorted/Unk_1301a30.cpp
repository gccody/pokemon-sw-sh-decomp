// Scope: common
#include <types.h>

class Unk_762930;
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762930*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
bool Unk_763d50(void*);
void Unk_763d00(void*, u32);

// The form a kind's form turns into.
struct Unk_1f330c0_Entry {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
static const Unk_1f330c0_Entry Unk_1f330c0[] = {
    {421, 1, 0}, {555, 1, 0}, {555, 3, 2}, {681, 1, 0}, {746, 1, 0}, {778, 1, 0}, {845, 1, 0},
    {845, 2, 0}, {888, 1, 0}, {889, 1, 0}, {890, 1, 0}, {875, 1, 0}, {877, 1, 0},
};

class Unk_23a7aa8;
// 0x7101301a30
bool Unk_1301a30(Unk_23a7aa8* pokemon) {
    void* a0 = pokemon;
    u32 kind = Unk_762930_call(reinterpret_cast<const Unk_762930*>(a0));
    u16 form = Unk_762940_call(reinterpret_cast<const Unk_762930*>(a0));
    bool changed = false;
    for (u32 i = 0; i < 13; ++i) {
        const Unk_1f330c0_Entry& entry = Unk_1f330c0[i];
        if (entry.field_0 == kind && entry.field_4 == form) {
            Unk_768270(a0, entry.field_6, nullptr);
            changed = true;
            break;
        }
    }
    if (Unk_763d50(a0)) {
        Unk_763d00(a0, 0);
        changed = true;
    }
    return changed;
}
