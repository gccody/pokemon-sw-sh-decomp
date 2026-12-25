// Scope: common
//
// A callable that starts a view's scroll again: one step on or back by what's
// asked, between nothing and the end. Placeholder names: rename once the class
// is known.
#include <types.h>

class Unk_23f4760;
struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x59];
    u8 field_59;
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
extern const u64 Unk_1f26058 __attribute__((visibility("hidden")));
extern const u64 Unk_1f26078 __attribute__((visibility("hidden")));

struct Unk_e6e590_State {
    u32 field_0;  // 0: back, 1 and 2: on
    f32 field_4;
};

struct Unk_e6e590_View {
    u8 _0[0x100];
    u8 field_100[0x1b0];  // the layout (Unk_23f4760)
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x314];
    Unk_e6e590_State field_5cc;
    f32 field_5d4;  // the last page
};
PKMN_OFFSET_ASSERT(Unk_e6e590_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e6e590_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e6e590_View, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_e6e590_View, field_5d4, 0x5d4);

static inline const f32& Unk_e6e590_Clamp(const f32& value, const f32& low, const f32& high) {
    return value < low ? low : high < value ? high : value;
}

// 0x7100e6e590
bool Unk_e6e590(void* a0) {
    Unk_e6e590_View* self = *static_cast<Unk_e6e590_View**>(a0);
    self->field_5cc = Unk_e6e590_State{0, 0.0f};
    Unk_14aad40(self->field_2b0, Unk_1f26078)->field_59 = 0xff;
    switch (self->field_5cc.field_0) {
        case 0:
            self->field_5cc.field_4 -= 1.0f;
            break;
        case 1:
        case 2:
            self->field_5cc.field_4 += 1.0f;
            break;
    }
    self->field_5cc.field_4 = Unk_e6e590_Clamp(self->field_5cc.field_4, 0.0f, self->field_5d4);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), Unk_1f26058,
               self->field_5cc.field_4);
    return true;
}
