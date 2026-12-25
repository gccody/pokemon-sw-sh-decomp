// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819670;
struct Unk_819a10;
struct Unk_850fb0_Arg;
struct Unk_859470_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_859470_Local38, field_0, 0x0);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_819670_call(const Unk_819670*, u32, void*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u32 Unk_7f7f90(const Unk_7ee6b0*);
void Unk_819a10_call(const Unk_819a10*);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);

// 0x7100859470
void Unk_859470(void* a0, u32 a1, u32 a2) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != static_cast<u8>(a1)) {
        return;
    }
    Unk_859470_Local38 l1;
    u8 l0;
    if (Unk_819670_call(static_cast<const Unk_819670*>(a0), 0x31, &l0) && !(l0 & 4)) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
    u32 v0;
    bool v1;
    u32 v2;
    switch (a2) {
        case 0x2e: {
            if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(r0)) == 0) {
                v0 = 6;
                v1 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), v0);
                break;
            }
            v1 = true;
            break;
        }
        case 0x2d: {
            v2 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(r0));
            if (v2 == 0) {
                return;
            }
            v1 = true;
            break;
        }
        case 0x2f: {
            v2 = Unk_7f7f90(static_cast<const Unk_7ee6b0*>(r0));
            if (v2 == 0) {
                return;
            }
            v1 = true;
            break;
        }
        default: {
            v0 = a2;
            v1 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), v0);
            break;
        }
    }
    if (!v1) {
        return;
    }
    Unk_819a10_call(static_cast<const Unk_819a10*>(a0));
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x1) = 0;
    l1.field_0 = a1;
    Unk_81a5c0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_850fb0_Arg*>(&l1));
}
