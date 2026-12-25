// Scope: common
#include <types.h>
struct Unk_14aae90_Vec2;
struct Unk_14aaec0_Parts;
struct Unk_14aadb0_Vector2 {
    f32 field_0;
    f32 field_4;
};
struct Unk_aafc20_Local28 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aafc20_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafc20_Local28, field_4, 0x4);
struct Unk_aafc20_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x608];
    u8 field_668[0x30];
    f32 field_698;
    f32 field_69c;
    u32 field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_aafc20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aafc20_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_aafc20_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_aafc20_Self, field_69c, 0x69c);
PKMN_OFFSET_ASSERT(Unk_aafc20_Self, field_6a0, 0x6a0);
Unk_14aadb0_Vector2 Unk_14aadb0(const Unk_14aaec0_Parts*, const u64&);
void Unk_14aacc0(Unk_14aaec0_Parts*, const u64&, const Unk_14aae90_Vec2&);

inline Unk_14aadb0_Vector2 operator+(const Unk_14aadb0_Vector2& a, const Unk_14aadb0_Vector2& b) {
    return {a.field_0 + b.field_0, a.field_4 + b.field_4};
}
inline Unk_14aadb0_Vector2& operator+=(Unk_14aadb0_Vector2& a, const Unk_14aadb0_Vector2& b) {
    a.field_0 += b.field_0;
    a.field_4 += b.field_4;
    return a;
}

// 0x7100aafc20
bool Unk_aafc20(void* a0) {
    Unk_aafc20_Self* self = static_cast<Unk_aafc20_Self*>(a0);
    Unk_aafc20_Local28 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    u32 v0 = self->field_6a0;
    void* p0 = self->field_58;
    void* p1 = self->field_668;
    if (v0 == 0) {
        Unk_14aacc0(static_cast<Unk_14aaec0_Parts*>(p0), *static_cast<u64*>(p1),
                    *reinterpret_cast<Unk_14aae90_Vec2*>(&l0));
        return false;
    }
    reinterpret_cast<Unk_14aadb0_Vector2&>(l0) =
        Unk_14aadb0(static_cast<const Unk_14aaec0_Parts*>(p0), *static_cast<u64*>(p1));
    l0.field_0 += self->field_698;
    l0.field_4 += self->field_69c;
    Unk_14aacc0(static_cast<Unk_14aaec0_Parts*>(self->field_58), *static_cast<u64*>(p1),
                reinterpret_cast<const Unk_14aae90_Vec2&>(l0));
    --self->field_6a0;
    return true;
}
