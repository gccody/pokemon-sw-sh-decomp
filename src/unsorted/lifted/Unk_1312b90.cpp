// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_1312b90_Self {
    u64 _0[0x34];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1312b90_Self, field_1a0, 0x1a0);
u64 Unk_1312d30(void*, u32);
u32 Unk_1307740(void*, void*);
u16* Unk_67bdb0_getField58(const Unk_23a0e68*);
bool Unk_67c270(const u16*, const u16*);
extern void* Unk_24ba698;
extern u8 Unk_1f1ea0c __attribute__((visibility("hidden")));
extern u8 Unk_1f1e8f0 __attribute__((visibility("hidden")));

// 0x7101312b90
u32 Unk_1312b90(void* a0, u32 a1, u32 a2) {
    Unk_1312b90_Self* self = static_cast<Unk_1312b90_Self*>(a0);
    u64 r0 = Unk_1312d30(self, a2);
    u32 v0 = static_cast<u32>(r0) >> 0x12 & 7;
    u32 v1 = v0 == 2 ? 0 : v0;
    u32 v2 = static_cast<u32>(r0) & 3;
    switch (a1) {
        case 2:
            return v2 + (v1 << 1);
        case 3:
            return v1 == 1 ? 3 : v2;
        case 4: {
            void* p0 = Unk_24ba698;
            return Unk_1307740(p0, Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                                       *reinterpret_cast<u64*>(static_cast<u8*>(self->field_1a0) +
                                                               static_cast<u64>(a2) * 0x18))));
        }
        case 5:
            return (r0 & 0x200000) == 0 ? v1 : 2;
        case 6: {
            u16* r1 =
                Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(*reinterpret_cast<u64*>(
                    static_cast<u8*>(self->field_1a0) + static_cast<u64>(a2) * 0x18)));
            if (*r1 == 0) {
                return 1;
            }
            u16* p1 = r1;
            for (;;) {
                bool r2 = Unk_67c270(reinterpret_cast<const u16*>(p1),
                                     reinterpret_cast<const u16*>(&Unk_1f1ea0c));
                if (r2 || Unk_67c270(reinterpret_cast<const u16*>(p1),
                                     reinterpret_cast<const u16*>(&Unk_1f1e8f0))) {
                    break;
                }
                u16* p2 = p1 + 1;
                if (*p1 != 0x30) {
                    return 1;
                }
                if (p1[1] == 0) {
                    return 1;
                }
                p1 = p2;
            }
            break;
        }
        case 0:
            return v2;
        case 1:
            return v1;
    }
    return 0;
}
