// Scope: common
#include <types.h>
struct Unk_7c56e0;
struct Unk_7fe320;
struct Unk_811d90_Self;
bool Unk_80d4b0(void*, void*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
struct Unk_7feb80_Self;
s32 Unk_7feb80(Unk_7feb80_Self*, u32, u8, u32, u32);
void* Unk_7fe320_getField268(const Unk_7fe320*);
void Unk_811f40(const Unk_811d90_Self*, u8, u8);

// 0x710080dbd0
void Unk_80dbd0(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    if (Unk_80d4b0(a0, a1)) {
        bool r1 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(a0), 0x1000);
        bool c5 = a3 == 5;
        bool n = a3 != 0xa;
        u32 t = n ^ (c5 & r1);
        if (a3 != 8 && t) {
            return;
        }
    }
    s32 r2 = Unk_7feb80(
        static_cast<Unk_7feb80_Self*>(Unk_7fe320_getField268(static_cast<const Unk_7fe320*>(a1))),
        a3, static_cast<u8>(a4), a5, a6);
    if (r2 >= 0) {
        Unk_811f40(static_cast<const Unk_811d90_Self*>(a2), static_cast<u8>(r2),
                   static_cast<u8>(a3));
    }
}
