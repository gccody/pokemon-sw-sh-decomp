// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caa70;
struct Unk_7cb850;
struct Unk_7ee6b0;
u8 Unk_7cb850_getField174(const Unk_7cb850*);
u8 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7c5070(void*, u32);
u16 Unk_7f7ae0_call(u16, u32);
bool Unk_7caa70_check(const Unk_7caa70*);
void Unk_7cc160(void*, u32, u32);

// 0x7100844440
void Unk_844440(void* a0, void* a1) {
    u32 v0 = Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(a0));
    if (v0 !=
        Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))))) {
        return;
    }
    Unk_7c5070(a0, 0x2c);
}

// 0x71008444b0
void Unk_8444b0(void* a0, u32 a1) {
    if (Unk_7f7ae0_call(static_cast<u16>(a1), 0x10) != 2) {
        return;
    }
    Unk_7c5070(a0, 0x30);
}

// 0x7100844510
void Unk_844510(void* a0, u32 a1, u32 a2) {
    bool r0 = Unk_7caa70_check(static_cast<const Unk_7caa70*>(a0));
    if (a1 != 1) {
        return;
    }
    if (!r0) {
        return;
    }
    Unk_7cc160(a0, 0x31, a2);
}
