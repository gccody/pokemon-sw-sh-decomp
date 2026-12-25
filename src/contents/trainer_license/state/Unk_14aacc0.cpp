// Scope: common
//
// A part found by its key (Unk_14aaec0_Parts::Unk_GetPart): its position set
// (0x71014aacc0), or summed up with those of the parts it hangs from
// (0x71014aadf0). Placeholder names.
#include "contents/trainer_license/state/Unk_14aae90.h"

struct Unk_14aacc0_Vec3 {
    void Unk_Set(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }

    f32 x;
    f32 y;
    f32 z;
};

struct Unk_14aacc0_Part {
    void Unk_SetPosition(const Unk_14aacc0_Vec3& a) {
        field_30 = a;
        field_58 |= 0x10;
    }

    u8 _0[0x30];
    Unk_14aacc0_Vec3 field_30;
    u8 _3c[0x1c];
    u8 field_58;
};

// 0x71014aacc0
void Unk_14aacc0(Unk_14aaec0_Parts* parts, const u64& key, const Unk_14aae90_Vec2& at) {
    reinterpret_cast<Unk_14aacc0_Part*>(parts->Unk_GetPart(key))->Unk_SetPosition({at.x, at.y, 0});
}

struct Unk_14aadf0_Vector2 {
    f32 x;
    f32 y;
};

struct Unk_14aadf0_Part {
    u8 _0[0x18];
    const Unk_14aadf0_Part* field_18;
    u8 _20[0x10];
    f32 field_30;
    f32 field_34;
};

// 0x71014aadf0
Unk_14aadf0_Vector2 Unk_14aadf0(void* a0, void* a1) {
    const Unk_14aaec0_Parts* parts = static_cast<const Unk_14aaec0_Parts*>(a0);
    const u64& key = *static_cast<const u64*>(a1);
    Unk_14aadf0_Vector2 position = {0, 0};
    for (const Unk_14aadf0_Part* part =
             reinterpret_cast<const Unk_14aadf0_Part*>(parts->Unk_GetPart(key));
         part != nullptr; part = part->field_18) {
        position.x += part->field_30;
        position.y += part->field_34;
    }
    return position;
}
