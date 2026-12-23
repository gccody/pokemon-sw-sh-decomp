// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_813290_Self {
    u32 _0[0x13];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_813290_Self, field_4c, 0x4c);
bool Unk_7ef2b0_call(void*);

// 0x7100813290
u32 Unk_813290(void* a0) {
    Unk_813290_Self* self = static_cast<Unk_813290_Self*>(a0);
    u8 v0 = self->field_4c;
    u32 v8;
    if (static_cast<u64>(v0) != 0) {
        u64 v1 = static_cast<u64>(v0);
        u64 v2 = v1 - 1;
        u32 v3 = 0;
        u64 v4 = 0;
        u32 v5 = v0;
        u32 v6;
        for (;;) {
            void* p1;
            if (v4 < static_cast<u64>(static_cast<u8>(v5))) {
                void* p0 = reinterpret_cast<void*>(reinterpret_cast<u64*>(self)[v4]);
                p1 = p0;
            } else {
                p1 = nullptr;
            }
            v6 = v3 + !Unk_7ef2b0_call(p1);
            if (v2 == v4) {
                break;
            }
            u8 v7 = self->field_4c;
            v3 = v6;
            v4 = v4 + 1;
            v5 = v7;
        }
        v8 = v6;
    } else {
        v8 = 0;
    }
    return v8;
}
