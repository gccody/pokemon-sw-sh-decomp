// Scope: common
// Asks for an object's position to be set, if its place is finite and its
// directions are of length 1 and at right angles. Written from the executable.
// Placeholder names.
#include <types.h>

struct Unk_3358b0_T {
    u8 _0[0x20];
    u32 field_20;
    u8 _24[0x70];
    s32 field_94;
};
void* Unk_336100(Unk_3358b0_T* a0, u32 a1, u32 a2);
u32 Unk_335840_get();
extern Unk_3358b0_T* Unk_24bbbc0;

struct Unk_32fe20_Vector {
    f32 field_0, field_4, field_8;
    f32 Unk_Dot(const Unk_32fe20_Vector& o) const { return field_0 * o.field_0 + field_4 * o.field_4 + field_8 * o.field_8; }
};
struct Unk_32fe20_Transform { Unk_32fe20_Vector field_0, field_c, field_18; };
struct __attribute__((packed)) Unk_32fe20_Item {
    u16 field_0, field_2;
    u64 field_4;
    Unk_32fe20_Transform field_c;
};
inline bool Unk_32fe20_IsFinite(const f32& value) {
    return (~reinterpret_cast<const u32&>(value) & 0x7f800000) != 0;
}
PKMN_OFFSET_ASSERT(Unk_32fe20_Item, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_32fe20_Transform, 0x24);

// 0x710032fe20
u32 Unk_32fe20(u64 id, void* a1) {
    const Unk_32fe20_Transform& t = *static_cast<const Unk_32fe20_Transform*>(a1);
    if (!Unk_32fe20_IsFinite(t.field_18.field_0))
        return 0x1f;
    if (!Unk_32fe20_IsFinite(t.field_18.field_4))
        return 0x1f;
    if (!Unk_32fe20_IsFinite(t.field_18.field_8))
        return 0x1f;
    f32 front = t.field_0.Unk_Dot(t.field_0);
    if (front <= 0.9f || front >= 1.1f)
        return 0x1f;
    f32 top = t.field_c.Unk_Dot(t.field_c);
    if (top <= 0.9f || top >= 1.1f)
        return 0x1f;
    f32 dot = t.field_0.Unk_Dot(t.field_c);
    dot = dot * dot;
    if (dot >= 0.1f)
        return 0x1f;
    u32 size = Unk_335840_get() & 0xffff;
    Unk_32fe20_Item* item = static_cast<Unk_32fe20_Item*>(Unk_336100(Unk_24bbbc0, 0xd, size));
    item->field_4 = id;
    item->field_c = t;
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}
