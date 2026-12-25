// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/StationURL.h>

struct Unk_15e8d60_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15e8d60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e8d60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e8d60_Self, field_18, 0x18);
u64 Unk_15ea560(void*, u64, u64);
extern u8 Unk_1f3c0fb __attribute__((visibility("hidden")));

// 0x71015e8d60
bool Unk_15e8d60(void* a0, void* a1) {
    Unk_15e8d60_Self* self = static_cast<Unk_15e8d60_Self*>(a0);
    u32 r0 = Unk_15ea560(a1, reinterpret_cast<u64>("RVCID"), 0);
    if (r0 != 0) {
        u32 r1 = Unk_15ea560(a1, reinterpret_cast<u64>("RVCID"), 0);
        u32 v0 = self->field_8;
        if (v0 != 0 && v0 != r1) {
            return false;
        }
        self->field_8 = r1;
        u64 r2 = Unk_15ea560(a1, reinterpret_cast<u64>(&Unk_1f3c0fb), 0);
        u64 v1 = self->field_10;
        if (v1 == 0) {
            self->field_10 = r2;
        }
        reinterpret_cast<nn::nex::qList<nn::nex::StationURL>*>(self->field_18)->push_back(*static_cast<nn::nex::StationURL*>(a1));
        return true;
    }
    reinterpret_cast<nn::nex::qList<nn::nex::StationURL>*>(self->field_18)->push_back(*static_cast<nn::nex::StationURL*>(a1));
    return true;
}
