// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_144e910_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x8];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_144e910_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_144e910_Self, field_88, 0x88);
void Unk_1446ab0(void*, bool);
void Unk_1449180(void*);
void Unk_14490b0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);

// 0x710144e910
bool Unk_144e910(u64 a0, u32 a1) {
    switch (a1) {
        case 1:
            reinterpret_cast<Unk_144e910_Self*>(a0)->field_88 = 1;
            return true;
        case 3:
            Unk_1449180(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78);
            Unk_e807f0_call(
                static_cast<Unk_e807f0*>(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78), false);
            Unk_e80580(reinterpret_cast<u64>(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78), 1,
                       true);
            return false;
        default:
            return false;
        case 4:
            Unk_14490b0(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78);
            Unk_e807f0_call(
                static_cast<Unk_e807f0*>(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78), false);
            Unk_e80580(reinterpret_cast<u64>(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78), 1,
                       true);
            return true;
        case 2:
            Unk_1446ab0(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78, false);
            Unk_e807f0_call(
                static_cast<Unk_e807f0*>(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78), false);
            Unk_e80580(reinterpret_cast<u64>(reinterpret_cast<Unk_144e910_Self*>(a0)->field_78), 1,
                       true);
            return false;
    }
}
