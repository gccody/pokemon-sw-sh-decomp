// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

class Unk_23e0710;
struct Unk_c95020;
struct Unk_c95040;
struct Unk_dee850;
struct Unk_dee850_arg1;
struct Unk_dee860;
struct Unk_dee860_arg1;
namespace sol {
struct state;
}
struct Unk_dee1b0_Local60_18;
struct Unk_dee1b0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_dee1b0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_dee1b0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Local60, field_18, 0x18);
struct Unk_dee1b0_Locale0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_dee1b0_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Locale0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Locale0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Locale0, field_20, 0x20);
struct Unk_dee1b0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dee1b0_Self {
    u32 _0[0x11];
    u8 field_44;
    u8 _45[0x3];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_dee1b0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_dee1b0_Self, field_48, 0x48);
struct Unk_dee1b0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dee1b0_Local60_18, field_48, 0x48);
void Unk_df22f0(sol::state&);
void Unk_dee830(void*, void*);
void Unk_dee840_update();
void Unk_dee850_set(const Unk_dee850*, Unk_dee850_arg1*);
void Unk_dee860_set(const Unk_dee860*, Unk_dee860_arg1*);
bool Unk_c94d10(Unk_23e0710*, void*, void*, void*, bool, void*);
void* Unk_c50b30(void*, s32);
bool Unk_c95020_check(const Unk_c95020*);
void Unk_c95040_get(Unk_c95040*);
extern void* Unk_27e06a0;

// 0x7100dee1b0
bool Unk_dee1b0(void* a0, void* a1, bool a2) {
    Unk_dee1b0_Self* self = static_cast<Unk_dee1b0_Self*>(a0);
    void* p0 = self->field_48;
    Unk_dee1b0_Local60 l0;
    l0.field_0 = 0x5dafb456071aa232;
    l0.field_8 = "bin/field/param/symbol_encount/ai.blua";
    l0.field_10 = 0x26;
    l0.field_18 = nullptr;
    Unk_dee1b0_Locale0 l1;
    l1.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_df22f0));
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dee830));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dee840_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dee850_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dee860_set));
    bool r0 = Unk_c94d10(static_cast<Unk_23e0710*>(p0), &l0, &l1, a1, (a2 & 1) != 0,
                         Unk_c50b30(Unk_27e06a0, 5));
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p1 = &l1.field_20;
        l1.field_10 = 0;
        l1.field_18 = 0;
        l1.field_0 = 0;
        l1.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    Unk_dee1b0_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dee1b0_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    bool v1;
    if (r0 && !(a2 & 1)) {
        if (Unk_c95020_check(static_cast<const Unk_c95020*>(self->field_48))) {
            if (self->field_44 == 0) {
                Unk_c95040_get(static_cast<Unk_c95040*>(self->field_48));
                self->field_44 = 1;
                v1 = true;
            } else {
                v1 = true;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = r0;
    }
    return v1;
}
