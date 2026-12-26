// Scope: common
//
// The fan's turn at the camp's cooking (0x71011d0c30): from one side to the other, a time that
// goes with the distance. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_5be980.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_112eaf0;
struct Unk_23a8100_Self;
struct Unk_ea8c70_List;
bool Unk_1128440(u64 kind, void* second);
void Unk_794330(Unk_23a8100_Self* self, const void* name);
u32 Unk_ea8c70(const Unk_ea8c70_List* list, const u64* key);
void Unk_ea7c40(Unk_ea8c70_List* list, s32 index, u32 value);
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);
extern u8* Unk_24ba4f0;
extern u8* Unk_24ba608;
extern const u64 Unk_1f2f1f0 __attribute__((visibility("hidden")));

struct Unk_11d0c30_Self {
    u8 _0[0xb0];
    f32 field_b0;
    u8 _b4[0x4];
    f32 field_b8;
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_11d0c30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11d0c30_Self, field_c8, 0xc8);

inline const void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return &name;
}

inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}

inline void Unk_Copy(f32& to, const f32& from) {
    to = from;
}

inline void Unk_Tell(Unk_ea8c70_List* list, const u64* key, bool second) {
    const s32 index = Unk_ea8c70(list, key);
    if (second)
        Unk_ea7c40(list, index, 2);
    else
        Unk_ea7c40(list, index, 1);
}

// 0x71011d0c30
void Unk_11d0c30(void* a0) {
    Unk_11d0c30_Self* self = static_cast<Unk_11d0c30_Self*>(a0);
    bool second = false;
    if (Unk_1128440(1, &second)) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0 + 0x108),
                   Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_Fan")));
        Unk_ea8c70_List* list = reinterpret_cast<Unk_ea8c70_List*>(Unk_24ba608 + 0x390);
        Unk_Tell(list, &Unk_1f2f1f0, second);
        self->field_c4 = 0.0f;
        Unk_Copy(self->field_b8, self->field_b0);
        self->field_bc = self->field_b8 <= 0.0f ? 0.6911504f : -0.6911504f;
        self->field_c0 = __builtin_fabsf(self->field_bc - self->field_b8) * 0.6f / 1.3823009f;
    }
    f32& time = self->field_c4;
    if (time < self->field_c0) {
        self->field_c4 =
            Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self)) + self->field_c4;
        if (self->field_c4 > self->field_c0)
            time = self->field_c0;
        const f32 rate = self->field_c4 / self->field_c0;
        self->field_b0 =
            Unk_Lerp(self->field_b8, self->field_bc, Unk_23c1e98[self->field_c8](rate));
    }
}
