// Scope: common
//
// The dress-up screen's step that only shows the player's clothes: a button hides what covers
// them, and then two others go through three places of the camera. Placeholder names.
#include <types.h>

#include "contents/common/views.h"

struct Unk_ea3d10;
u8* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
extern Unk_ea3d10* Unk_24ba608;
bool Unk_ea4760(const void* input, u64 mask);
bool Unk_ea47a0(void* input, u64 mask);
void Unk_c265c0(void* player, void* place);
void Unk_c2eeb0(void* view, void* hidden);
void Unk_c2f0b0(void* view, void* hidden);

// A place of the camera.
struct Unk_c331d0_Place {
    f32 field_0[4];
};
extern const Unk_c331d0_Place Unk_1f23b70;
extern const Unk_c331d0_Place Unk_1f23b90;
extern const Unk_c331d0_Place Unk_1f23ba0;
extern const Unk_c331d0_Place Unk_1f23bb0;
extern const Unk_5cfad0_Literal Unk_23da908 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23da920 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23da938 __attribute__((visibility("hidden")));

struct Unk_c331d0_Player {
    u8 _0[0x160];
    bool field_160;
};
// The app's data; its type getter is out of line (0x7100c24980).
class Unk_23d9f88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x278 - 0x60];
    Unk_c331d0_Player* field_278;
};
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_278, 0x278);

class Unk_c331d0_State : public Unk_23f43c8 {
public:
    u32 field_78;
    bool field_7c;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c331d0_State, field_80, 0x80);

inline void Unk_Move(Unk_c331d0_Player* player, const Unk_c331d0_Place& place) {
    Unk_c265c0(player, const_cast<Unk_c331d0_Place*>(&place));
}

inline void Unk_MoveTo(Unk_c331d0_Player* player, u32 level) {
    switch (level) {
        case 1:
            Unk_Move(player, Unk_1f23ba0);
            break;
        case 0:
            Unk_Move(player, Unk_1f23b90);
            break;
        default:
            Unk_Move(player, Unk_1f23bb0);
            break;
    }
}

// 0x7100c331d0
u32 Unk_c331d0(void* a0) {
    Unk_c331d0_State* self = static_cast<Unk_c331d0_State*>(a0);
    Unk_23d9f88& data = Unk_DynamicCastRef<Unk_23d9f88>(Unk_HandleObject(self->field_68));
    if (!data.field_278->field_160)
        return 0;
    u8* input = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    if (Unk_ea4760(input, 0x2000000000000) || Unk_ea4760(input, 0x800000000)) {
        Unk_1502120(Unk_23da908.Unk_5cfad0());
        return 1;
    }
    if (Unk_ea4760(input, 0x400000000)) {
        self->field_7c = !self->field_7c;
        self->field_78 = 0;
        Unk_Move(data.field_278, self->field_7c ? Unk_1f23b90 : Unk_1f23b70);
        Unk_c2eeb0(self->field_80, &self->field_7c);
        Unk_c2f0b0(self->field_80, &self->field_7c);
        Unk_1502120(Unk_23da920.Unk_5cfad0());
    } else if (self->field_7c) {
        if (self->field_78 != 0 && Unk_ea47a0(input, 0x10000000))
            self->field_78 = self->field_78 == 1 ? 0 : 1;
        else if (self->field_78 != 2 && Unk_ea47a0(input, 0x40000000))
            self->field_78 = self->field_78 == 1 ? 2 : 1;
        else
            return 0;
        Unk_MoveTo(data.field_278, self->field_78);
        Unk_1502120(Unk_23da938.Unk_5cfad0());
    }
    return 0;
}
