// Scope: common
// Setting up the object that owns sixteen others (Unk_23d2148.h): what it's given is copied
// into it, its lists are taken over, loaded or made, and what its base is set up with is made
// from the same. Placeholder names: rename once the classes are known.
#include <cstring>

#include <types.h>

#include "unsorted/unk_b2b110/Unk_23cf2f8.h"
#include "unsorted/unk_b2b110/Unk_23cf5c8.h"
#include "unsorted/unk_b2b110/Unk_23d2148.h"

struct Unk_b72950_Name {
    u64 field_0;
};
const Unk_b72950_Name* Unk_b72950();
u64* Unk_b364c0(void* names, u32 which);
void Unk_b6ffa0(void* rules);
bool Unk_b71e40(void* rules, u64 owner);
void Unk_b70440(void* rules, void* seed, void* like);
void Unk_b8e1b0(void* self);
void Unk_b8ddd0(Unk_23d2148* self, const Unk_23cf2f8* settings);

class Unk_b8d770_Object : public Unk_239a418 {
public:
    u8 _60[0x106 - 0x60];
    u8 field_106;
};
PKMN_OFFSET_ASSERT(Unk_b8d770_Object, field_106, 0x106);
struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_b8d770_Object> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

static inline bool Unk_b8d770_IsOn() {
    return Unk_239a418_Ref<Unk_b8d770_Object>(Unk_24ba4e0->field_1e8).Get()->field_106 & 2;
}
// What it belongs to, null when that isn't the kind it should be.
static inline Unk_23d08c0* Unk_b8d770_Owner(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* held = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (held == nullptr)
        return nullptr;
    Unk_23d08c0* object = static_cast<Unk_23d08c0*>(held);
    return Unk_b94160(const_cast<Unk_239a418_Type*>(held->vf_type())) ? object : nullptr;
}

// The rules it's held by, and what its base is set up with.
// NON_MATCHING: the flag Unk_b8d770_IsOn reads from a null object goes to the register of the
// other path's (w24, not w8); everything else is the same.
// 0x7100b8d770
void Unk_b8d770(void* object, const void* given, void* out) {
    Unk_23d2148* self = static_cast<Unk_23d2148*>(object);
    const Unk_23cf2f8* settings = static_cast<const Unk_23cf2f8*>(given);
    self->field_68 = reinterpret_cast<Unk_239a418_Allocator*>(settings->field_10);
    self->field_78 = settings->field_20;
    self->field_70 = reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_18);
    self->field_7c = settings->field_24;
    self->field_a0 = reinterpret_cast<void*>(settings->field_28);
    self->field_c8.field_0 = settings->field_50;
    self->field_1d8 = reinterpret_cast<const Unk_23d2148_Rules&>(settings->field_2d8);
    self->field_5fa = settings->field_2c6;
    self->field_5fc = settings->field_2c8;
    self->field_600 = settings->field_25;
    self->field_601 = settings->field_2cc;
    if (self->field_5fc == 1 || (self->field_5fc == 0 && Unk_b8d770_IsOn()))
        Unk_b6ffa0(&self->field_1d8);
    if (!self->field_601 &&
        !Unk_b71e40(&self->field_1d8, reinterpret_cast<u64>(Unk_b8d770_Owner(self->field_70)))) {
        const u64 name = self->field_1d8.field_8[15];
        Unk_b70440(&self->field_1d8, &self->field_1d8.field_88, &self->field_1d8);
        if (name == Unk_b72950()->field_0)
            self->field_1d8.field_8[15] = name;
    }
    Unk_b8ddd0(self, settings);
    Unk_b8e1b0(self);
    Unk_23cf2b8 made;
    made.field_10 = settings->field_10;
    if (settings->field_2d0 == 3)
        made.field_20 = 12;
    else
        made.field_20 = settings->field_20;
    made.field_18 = settings->field_18;
    made.field_24 = settings->field_24;
    made.field_25 = settings->field_25;
    made.field_28 = settings->field_28;
    made.field_30 = *Unk_b364c0(self->field_a0, 9);
    made.field_38 = *Unk_b364c0(self->field_a0, self->field_1d8.field_0 ? 0xf : 0xe);
    made.field_50 = settings->field_50;
    made.field_58 = settings->field_58;
    made.field_60 = settings->field_60;
    made.field_70 = settings->field_70;
    made.field_78 = false;
    memcpy(made.field_2c0, settings->field_2c0, sizeof(made.field_2c0));
    *static_cast<Unk_23cf2b8*>(out) = made;
}

void Unk_b7bb40(void* allocator, void* owner, void* a2, void* a3);
Unk_23d2148_Handle Unk_b67390(void* owner, bool start, void* wanted, u32, u64 a4, u32 a5);

static inline void Unk_b8ddd0_Make(u64 allocator,
                                   Unk_23d2148_Handle owner,
                                   Unk_23d2148_Owned<Unk_23d1328>& first,
                                   Unk_23d2148_Owned<Unk_23d1308>& second) {
    Unk_b7bb40(reinterpret_cast<void*>(allocator), &owner, &first, &second);
}

static inline void Unk_b8ddd0_SetRules(Unk_23d0a78& out, Unk_b6f8c0 rules) {
    out.field_38 = rules;
}
static inline void Unk_b8ddd0_Take(Unk_23d2148* self) {
    self->field_268->field_58 = true;
    self->field_270->field_50 = true;
}

// 0x7100b8ddd0
void Unk_b8ddd0(Unk_23d2148* self, const Unk_23cf2f8* settings) {
    self->field_268 = settings->field_368;
    self->field_270 = settings->field_370;
    self->field_c8.field_0 = settings->field_50;
    bool given = false;
    if (self->field_268 != nullptr && self->field_270 != nullptr) {
        if (self->field_268->field_58 || self->field_270->field_50) {
            self->field_268 = nullptr;
            self->field_270 = nullptr;
        } else {
            Unk_b8ddd0_Take(self);
            given = true;
        }
    }
    if (!given) {
        if (settings->field_2d0 == 3) {
            Unk_23d0a78 first;
            first.field_10 = settings->field_10;
            first.field_18 = 6;
            first.field_20 = reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_18);
            first.field_28 = settings->field_28;
            first.field_30 = settings->field_50;
            Unk_b8ddd0_SetRules(first, settings->field_2d8);
            first.field_c8 = nullptr;
            self->field_2c8 =
                Unk_b67390(Unk_23d2148_OwnerOf(self->field_70).Get(), true, &first, 0, 0, 0);
            Unk_23d0a98 second;
            second.field_10 = settings->field_10;
            second.field_18 = 7;
            second.field_20 = reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_18);
            second.field_28 = settings->field_28;
            second.field_30 = nullptr;
            self->field_2d0 =
                Unk_b67390(Unk_23d2148_OwnerOf(self->field_70).Get(), true, &second, 0, 0, 0);
        } else {
            Unk_b8ddd0_Make(settings->field_10, self->field_70, self->field_288, self->field_2a8);
            self->field_268 = reinterpret_cast<Unk_23d2148_268*>(self->field_288.get());
            self->field_270 = reinterpret_cast<Unk_23d2148_270*>(self->field_2a8.get());
            Unk_b8ddd0_Take(self);
        }
    }
    self->field_278 = reinterpret_cast<const Unk_23d2148_Pair&>(settings->field_60);
}
