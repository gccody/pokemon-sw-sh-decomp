// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_7b6ae0_Self_80;
struct Unk_7b6ae0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    Unk_7b6ae0_Self_80* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b6ae0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b6ae0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b6ae0_Self, field_88, 0x88);
struct Unk_7b6ae0_Self_80 {
    u32 _0[0x173];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_7b6ae0_Self_80, field_5cc, 0x5cc);
void Unk_7a1e20(void*);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_7b6d30(void*);
void Unk_7b6ed0(void*);
void Unk_7b6fd0(void*);
void Unk_7b70f0(void*);
bool Unk_7b74a0(void*);
bool Unk_eb8e80(u64);
bool Unk_7b7300(void*);
bool Unk_7b69d0(void*, bool);
void Unk_7b71c0(void*);

// 0x71007b6ae0
bool Unk_7b6ae0(Unk_7b6ae0_Self* a0) {
    Unk_7a1e20(a0->field_80);
    switch (a0->field_78) {
        case 0:
            if (Unk_eb8c60(reinterpret_cast<u64>(a0->field_88))) {
                Unk_eb8a30(a0->field_88, 1);
                a0->field_78 = 9;
            }
            break;
        case 1:
            if (Unk_eb8c60(reinterpret_cast<u64>(a0->field_88))) {
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(a0->field_80), false);
                Unk_e80580(reinterpret_cast<u64>(a0->field_80), true, true);
                a0->field_78 = 2;
            }
            break;
        case 2:
            Unk_7b6d30(a0);
            break;
        case 3:
            Unk_7b6ed0(a0);
            break;
        case 4:
            Unk_7b6fd0(a0);
            break;
        case 5:
            Unk_7b70f0(a0);
            break;
        case 6:
            if (Unk_eb8c60(reinterpret_cast<u64>(a0->field_88)) && !Unk_7b7300(a0) &&
                !Unk_7b74a0(a0) && !Unk_7b69d0(a0, false)) {
                Unk_eb8a30(a0->field_88, 1);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x78) = 9;
            }
            break;
        case 7:
            if (Unk_eb8c60(reinterpret_cast<u64>(a0->field_88)) && !Unk_7b74a0(a0)) {
                Unk_eb8a30(a0->field_88, 1);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x78) = 9;
            }
            break;
        case 8:
            Unk_7b71c0(a0);
            break;
        case 9:
            if (Unk_eb8e80(reinterpret_cast<u64>(a0->field_88))) {
                a0->field_80->field_5cc = 0;
                return true;
            }
            break;
    }
    return false;
}
