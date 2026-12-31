// Scope: common
#include <types.h>
struct Unk_7e9ba0;
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u32 Unk_7f7ae0_call(u16, u32);
struct Unk_85b740_Self {
    u64 _0[8];
    void* field_40;
};
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819a10;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_819a10_call(const Unk_819a10*);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7f7990(Unk_7ee6b0*, u32, bool);

// 0x710085b740
void Unk_85b740(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) == a1) {
        u32 a2 = static_cast<u8>(Unk_7f7ae0_call(
            static_cast<u16>(Unk_7e9ba0_getField38(
                reinterpret_cast<const Unk_7e9ba0*>(static_cast<Unk_85b740_Self*>(a0)->field_40))),
            6));
        void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
        u32 v0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x13) == 0x52;
        u32 v1 = a2 > 2;
        u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xf);
        u32 v2 = a2 >> (v1 & v0);
        u32 v3 = v2 != 0 ? v2 : 1;
        if (r1 < 2 || Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xd) >
                          Unk_7f7990(static_cast<Unk_7ee6b0*>(r0), v3, false)) {
            return;
        }
        Unk_819a10_call(static_cast<const Unk_819a10*>(a0));
        Unk_850fb0_Arg l0;
        l0.field_0 = a1;
        Unk_81a5c0(static_cast<const Unk_819600_Self*>(a0), l0);
    }
}
