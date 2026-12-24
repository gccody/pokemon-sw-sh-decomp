// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_82cff0_Self {
    u64 _0[0x1];
    u8 field_8[0xb40];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82cff0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82cff0_Self, field_b48, 0xb48);
struct Unk_82cff0_Self_8 {
    void* field_0;
    u32 field_8;
    u8 _c[0x54];
};
PKMN_OFFSET_ASSERT(Unk_82cff0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82cff0_Self_8, field_8, 0x8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x710082cff0
Unk_82cff0_Self_8* Unk_82cff0(void* a0, u8 a1, bool a2) {
    Unk_82cff0_Self* self = static_cast<Unk_82cff0_Self*>(a0);
    u8 v0 = self->field_b48;
    if (v0 != 0) {
        if (a2) {
            Unk_82cff0_Self_8* p0 = reinterpret_cast<Unk_82cff0_Self_8*>(self->field_8);
            u64 v1 = 0;
            u8 v2 = v0;
            do {
                u8 v4;
                if (p0->field_8 != 6) {
                    void* p1 = p0->field_0;
                    if (p1 != nullptr) {
                        if (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1)) == a1) {
                            return p0;
                        }
                        u8 v3 = self->field_b48;
                        v4 = v3;
                    } else {
                        v4 = v2;
                    }
                } else {
                    v4 = v2;
                }
                p0 = p0 + 1;
                v1 = v1 + 1;
                v2 = v4;
            } while (v1 < static_cast<u64>(v2));
        } else {
            Unk_82cff0_Self_8* p2 = reinterpret_cast<Unk_82cff0_Self_8*>(
                reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x8));
            u64 v5 = 0;
            u8 v6 = v0;
            do {
                void* p3 = p2->field_0;
                u8 v8;
                if (p3 != nullptr) {
                    if (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p3)) == a1) {
                        return p2;
                    }
                    u8 v7 = self->field_b48;
                    v8 = v7;
                } else {
                    v8 = v6;
                }
                p2 = p2 + 1;
                v5 = v5 + 1;
                v6 = v8;
            } while (v5 < static_cast<u64>(v6));
        }
    }
    return nullptr;
}
