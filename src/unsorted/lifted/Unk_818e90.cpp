// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819690;
struct Unk_8196c0;
struct Unk_863bd0_Arg;
struct Unk_818e90_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_818e90_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_818e90_Local48, field_4, 0x4);
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_8198c0(const Unk_819600_Self*, u8);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef540_call(void*);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u8 Unk_7f00f0(const Unk_7ee6b0*, u8);
u16 Unk_819690_call(const Unk_819690*);
void Unk_81a440(const Unk_819600_Self*, const Unk_863bd0_Arg&);
void Unk_8196c0_call(const Unk_8196c0*);
void Unk_818f90(void*, u8, void*, u8);

// 0x7100818e90
void Unk_818e90(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    bool r2 = Unk_7ef540_call(r1);
    Unk_818e90_Local48 l0;
    if (r2 && Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(r1)) == 0) {
        u8 r3 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r1));
        if (r3 != 0) {
            u32 v0 = 0;
            for (;;) {
                if (Unk_7f00f0(static_cast<const Unk_7ee6b0*>(r1), static_cast<u8>(v0)) != 0) {
                    break;
                }
                u32 v1 = v0 + 1;
                if (v1 >= r3) {
                    u16 r4 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
                    l0.field_0 = a1;
                    l0.field_4 = r4;
                    Unk_81a440(static_cast<const Unk_819600_Self*>(a0),
                               *reinterpret_cast<Unk_863bd0_Arg*>(&l0));
                    Unk_8196c0_call(static_cast<const Unk_8196c0*>(a0));
                    return;
                }
                v0 = v1;
            }
            Unk_818f90(a0, static_cast<u8>(r0), r1, a1);
        }
        u16 r5 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
        l0.field_0 = a1;
        l0.field_4 = r5;
        Unk_81a440(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_863bd0_Arg*>(&l0));
        Unk_8196c0_call(static_cast<const Unk_8196c0*>(a0));
        return;
    }
    Unk_818f90(a0, static_cast<u8>(r0), r1, a1);
    u16 r6 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
    l0.field_0 = a1;
    l0.field_4 = r6;
    Unk_81a440(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_863bd0_Arg*>(&l0));
    Unk_8196c0_call(static_cast<const Unk_8196c0*>(a0));
}
