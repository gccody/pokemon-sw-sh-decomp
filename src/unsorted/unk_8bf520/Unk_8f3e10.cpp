// Scope: common
//
// Shows a party member in its slot: the picture, and which of the parts' animations play.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

struct Unk_7ef330;
struct Unk_7ee6b0;
struct Unk_e83850;
struct Unk_e83430;
struct Unk_23f4760;

void* Unk_7ef330_getField60(const Unk_7ef330*);
bool Unk_7f33a0(void*);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_14db420(u32, u32);
void Unk_14bbf30(void*, void*, u32, u32, void*);
void Unk_e83850_call(const Unk_e83850*, void*);  // stops an animation
void Unk_e83430_call(const Unk_e83430*, void*);  // plays one
void Unk_e83930(Unk_23f4760*, const u64&, f32);

struct Unk_929670_Member {
    void* field_0;  // the Pokemon
    bool field_8;
    bool field_9;
    bool field_a;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_929670_Member, field_c, 0xc);

// An animation's name, hashed.
struct Unk_8f3e10_Key {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_8f3e10_Key, field_0, 0x0);

struct Unk_929530_Slot {
    // The last one it plays.
    const Unk_8f3e10_Key& Unk_Last(bool a, u32 kind) const {
        if (kind == 1)
            return field_c0;
        return a ? field_c8 : field_b8;
    }

    u8 _0[0x10];
    void* field_10;  // the parts
    u8 _18[0x70];
    void* field_88;  // the picture
    Unk_8f3e10_Key field_90;
    Unk_8f3e10_Key field_98;
    Unk_8f3e10_Key field_a0;
    Unk_8f3e10_Key field_a8;
    Unk_8f3e10_Key field_b0;
    Unk_8f3e10_Key field_b8;
    Unk_8f3e10_Key field_c0;
    Unk_8f3e10_Key field_c8;
};
PKMN_SIZE_ASSERT(Unk_929530_Slot, 0xd0);

static inline void Unk_Play(void* parts, Unk_8f3e10_Key key) {
    Unk_e83430_call(static_cast<const Unk_e83430*>(parts), &key);
}

static inline void Unk_SetPicture(void* picture,
                                  void* pokemon,
                                  u32 kind,
                                  Unk_add740_Callable callable) {
    Unk_14bbf30(picture, pokemon, kind, 0, &callable);
}

// 0x71008f3e10
// NON_MATCHING: the switch's default case works out `&self->field_90` again (add x8, x19, #0x90) in
// the original, where ours reuses the address the first loop has in a register, which then moves a
// few of the registers around it.
void Unk_8f3e10(Unk_929530_Slot* self, Unk_929670_Member* member) {
    void* parts = self->field_10;
    void* pokemon = member->field_0;
    void* shown = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(pokemon));
    if (self->field_88 != nullptr && !member->field_a) {
        u32 kind = 0;
        if (member->field_9)
            kind = Unk_7f33a0(pokemon) ? 2 : 1;
        Unk_SetPicture(self->field_88, shown, kind, Unk_add740_Callable{});
    }
    {
        const Unk_8f3e10_Key keys[] = {self->field_90, self->field_90, self->field_98,
                                       self->field_a0, self->field_a8, self->field_b0};
        for (const Unk_8f3e10_Key& key : keys)
            Unk_e83850_call(static_cast<const Unk_e83850*>(parts),
                            const_cast<Unk_8f3e10_Key*>(&key));
    }
    if (member->field_8) {
        Unk_8f3e10_Key value = {0};
        const Unk_8f3e10_Key* key;
        if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(pokemon)) != 0) {
            key = &self->field_b0;
        } else {
            switch (Unk_14db420(Unk_7eef50(static_cast<const Unk_7ee6b0*>(pokemon), 13),
                                Unk_7eef50(static_cast<const Unk_7ee6b0*>(pokemon), 15))) {
                case 1:
                    key = &self->field_98;
                    break;
                case 2:
                    key = &self->field_a0;
                    break;
                default:
                    key = &self->field_90;
                    break;
                case 3:
                    key = &self->field_a8;
                    break;
            }
        }
        value = *key;
        Unk_e83430_call(static_cast<const Unk_e83430*>(parts), &value);
    } else {
        Unk_e83930(static_cast<Unk_23f4760*>(parts), self->field_90.field_0, 0.0f);
    }
    Unk_Play(parts, self->Unk_Last(member->field_9, member->field_c));
}
