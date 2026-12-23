// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1629440_Self {
    u64 _0[0x1];
    u8 field_8[0x28];
    u8 field_30[0x28];
    void** field_58;
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1629440_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1629440_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1629440_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1629440_Self, field_60, 0x60);
struct Unk_1629440_S0 {
    u64 _0[0x80];
};
extern "C" void* memset(void*, int, unsigned long);
bool Unk_1629830(void*, void*, u64, void*, void*);
extern "C" unsigned long strnlen(const char*, unsigned long);
extern "C" int curl_easy_send(void*, const void*, unsigned long, unsigned long*);
void Unk_15b8e10(u32);

// 0x7101629440
bool Unk_1629440(void* a0) {
    Unk_1629440_Self* self = static_cast<Unk_1629440_Self*>(a0);
    u64 l0;
    l0 = 0;
    Unk_1629440_S0 l1;
    memset(&l1, 0, 0x400);
    if (!Unk_1629830(self->field_60, &l1, 0x400, self->field_8, self->field_30)) {
        return false;
    }
    u64 r0 = strnlen(reinterpret_cast<const char*>(&l1), 0x400);
    u64 v0 = 0;
    u32 v1 = 0;
    for (;;) {
        s32 r1 = curl_easy_send(*self->field_58, reinterpret_cast<const void*>(reinterpret_cast<u8*>(&l1) + v0), r0 - v0, reinterpret_cast<unsigned long*>(&l0));
        u64 v3;
        if (r1 == 0) {
            u64 v2 = l0 + v0;
            if (v2 == r0) {
                break;
            }
            v3 = v2;
        } else {
            if (r1 != 0x51) {
                return false;
            }
            v3 = v0;
        }
        if (v1 >> 3 > 0x270) {
            return false;
        }
        Unk_15b8e10(0x10);
        v0 = v3;
        v1 = v1 + 0x10;
    }
    return true;
}
