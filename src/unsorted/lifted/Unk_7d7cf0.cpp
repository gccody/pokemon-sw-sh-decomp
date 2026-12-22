// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ca1c0;
struct Unk_7cb2c0;
struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_7d7cf0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x246];
    u8 field_2a6;
    u8 _2a7[0x99];
    void* field_340;
};
PKMN_OFFSET_ASSERT(Unk_7d7cf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d7cf0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d7cf0_Self, field_340, 0x340);
u32 Unk_7cb2c0_call(const Unk_7cb2c0*, u8);
void* Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u8 Unk_7f8340_get(void*, u32);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef580(Unk_7ee6b0*);

// 0x71007d7cf0
u32 Unk_7d7cf0(void* a0, void* a1) {
    Unk_7d7cf0_Self* self = static_cast<Unk_7d7cf0_Self*>(a0);
    void* p0 = self->field_58;
    u8 v0 = self->field_2a6;
    u32 r0 = Unk_7cb2c0_call(static_cast<const Unk_7cb2c0*>(p0), v0);
    void* p1 = self->field_58;
    void* r1 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(p1));
    u8 r2 = Unk_7f8340_get(r1, r0);
    void* p2 = self->field_340;
    u8 r3 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(p2));
    u32 v1 = r2;
    u32 v2 = r3;
    if (v2 <= v1) {
        return 0;
    }
    if (a1 != nullptr) {
        u32 v3 = v1;
        u32 v4 = 0;
        do {
            void* p3 = self->field_340;
            void* r4 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(p3), static_cast<u8>(v3));
            bool r5 = Unk_7ef580(static_cast<Unk_7ee6b0*>(r4));
            u32 v5;
            if (r5) {
                static_cast<u8*>(a1)[static_cast<u8>(static_cast<u64>(v4))] = v3;
                v5 = v4 + 1;
            } else {
                v5 = v4;
            }
            u32 v6 = v3 + 1;
            v3 = v6;
            v4 = v5;
        } while (v2 != v3);
        return v4;
    }
    u32 v7 = v1;
    u32 v8 = 0;
    do {
        void* p4 = self->field_340;
        void* r6 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(p4), static_cast<u8>(v7));
        bool r7 = Unk_7ef580(static_cast<Unk_7ee6b0*>(r6));
        u32 v9 = r7;
        u32 v10 = v7 + 1;
        v7 = v10;
        v8 = v8 + v9;
    } while (v2 != v7);
    return v8;
}
