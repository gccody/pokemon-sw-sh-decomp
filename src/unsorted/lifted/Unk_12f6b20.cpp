// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d70;
struct Unk_763000;
struct Unk_767720;
struct Unk_7863b0_Accessor;
struct Unk_12f6b20_Local34 {
    s8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
};
PKMN_OFFSET_ASSERT(Unk_12f6b20_Local34, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f6b20_Local34, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_12f6b20_Local34, field_2, 0x2);
struct Unk_12f6c20_Local44 {
    s8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
};
PKMN_OFFSET_ASSERT(Unk_12f6c20_Local44, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f6c20_Local44, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_12f6c20_Local44, field_2, 0x2);
struct Unk_12f6c20_S0 {
    u64 _0[0x2];
};
u8 Unk_786420(const Unk_7863b0_Accessor*, u32);
bool Unk_767950(void*, u32);
s32 Unk_767720_call(const Unk_767720*);
u32 Unk_763000_call(const Unk_763000*);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_767730(void*, u32);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
void Unk_786410(Unk_7863b0_Accessor*);

// 0x71012f6b20
void Unk_12f6b20(void* a0, void* a1) {
    u8 l0[0x4];
    l0[0] = Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x44);
    l0[1] = Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x45);
    l0[2] = Unk_786420(static_cast<const Unk_7863b0_Accessor*>(a1), 0x46);
    if (Unk_767950(a0, 2)) {
        return;
    }
    s32 r0 = Unk_767720_call(static_cast<const Unk_767720*>(a0));
    Unk_12f6b20_Local34* p0 = r0 > 0x63 ? reinterpret_cast<Unk_12f6b20_Local34*>(l0 + 0x1)
                                        : reinterpret_cast<Unk_12f6b20_Local34*>(l0);
    s8 v0 =
        (r0 > 0x9f ? reinterpret_cast<Unk_12f6b20_Local34*>(reinterpret_cast<u8*>(p0) + 0x1) : p0)
            ->field_0;
    s32 v2;
    if (v0 >= 1) {
        s32 v1 = Unk_763000_call(static_cast<const Unk_763000*>(a0)) == 0xb ? v0 + 1 : v0;
        if (Unk_762d70_call(static_cast<const Unk_762d70*>(a0)) == 0xda) {
            v2 = v1 * 0x96 / 100;
        } else {
            v2 = v1;
        }
    } else {
        v2 = v0;
    }
    s32 v3 = v2 + r0;
    s32 v4 = v3 & ~(v3 >> 0x1f);
    Unk_767730(a0, v4 < 0xff ? v4 : 0xff);
}

// 0x71012f6c20
void Unk_12f6c20(void* a0, u16 a1) {
    Unk_12f6c20_S0 l0;
    Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l0), a1);
    u8 l1[0x4];
    l1[0] = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x44);
    l1[1] = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x45);
    l1[2] = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x46);
    if (!Unk_767950(a0, 2)) {
        s32 r0 = Unk_767720_call(static_cast<const Unk_767720*>(a0));
        Unk_12f6c20_Local44* p0 = r0 > 0x63 ? reinterpret_cast<Unk_12f6c20_Local44*>(l1 + 0x1)
                                            : reinterpret_cast<Unk_12f6c20_Local44*>(l1);
        s8 v0 = (r0 > 0x9f ? reinterpret_cast<Unk_12f6c20_Local44*>(reinterpret_cast<u8*>(p0) + 0x1)
                           : p0)
                    ->field_0;
        s32 v2;
        if (v0 >= 1) {
            s32 v1 = Unk_763000_call(static_cast<const Unk_763000*>(a0)) == 0xb ? v0 + 1 : v0;
            if (Unk_762d70_call(static_cast<const Unk_762d70*>(a0)) == 0xda) {
                v2 = v1 * 0x96 / 100;
            } else {
                v2 = v1;
            }
        } else {
            v2 = v0;
        }
        s32 v3 = v2 + r0;
        s32 v4 = v3 & ~(v3 >> 0x1f);
        Unk_767730(a0, v4 < 0xff ? v4 : 0xff);
    }
    Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l0));
}
