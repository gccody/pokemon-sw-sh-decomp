// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1134fa0;
struct Unk_241b640;
struct Unk_11a2310_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a2310_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a2310_Return, field_8, 0x8);
u32 Unk_1108740(void*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void* Unk_1197110(Unk_241b640*);
void Unk_116f1d0(void*, u32);
void* Unk_1197210(Unk_241b640*);
void Unk_116f1c0_call(void*);

// 0x71011a2310
Unk_11a2310_Return Unk_11a2310(void* a0) {
    switch (Unk_1108740(*Unk_1134fa0_getField710Ptr(
        static_cast<Unk_1134fa0*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))))) {
        case 5:
        case 6:
        case 7:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(a0)), 7);
            return {0x78577b68905243b9, 0};
        case 3:
        case 4:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(a0)), 6);
            return {0x78577b68905243b9, 0};
        default:
            Unk_116f1c0_call(Unk_1197210(static_cast<Unk_241b640*>(a0)));
            return {0x78577b68905243b9, 0};
    }
}
