// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11361a0;
struct Unk_241b640;
struct Unk_5b9220_Motion;
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11b7320_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11b7320_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11b7320_Return, field_8, 0x8);
u64 Unk_116cce0(void*);
void* Unk_11361a0_getField370Ptr(Unk_11361a0*);
void* Unk_1197110(Unk_241b640*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
u32 Unk_116cf40(void*);
void* Unk_1197210(Unk_241b640*);
void Unk_116f1d0(void*, u32);
void Unk_116f370(void*, u32);
u32 Unk_116f450(void*, s32);
void Unk_116f460(void*, u32);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011b7320
Unk_11b7320_Return Unk_11b7320(void* a0) {
    u64 l0;
    l0 = Unk_116cce0(Unk_11361a0_getField370Ptr(
        static_cast<Unk_11361a0*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))));
    u64 v0 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    u32 r0 = Unk_116cf40(Unk_11361a0_getField370Ptr(
        static_cast<Unk_11361a0*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))));
    void* p2;
    if (v0 == 0x45033d70413dcabf || v0 == 0x4a933c2c3d3c49ec || v0 == 0x45033e70413dcc72) {
        switch (r0) {
            case 2: {
                void* r1 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                void* r2 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                Unk_116f370(r1, Unk_116f450(r2, 7));
                Unk_116f460(Unk_1197210(static_cast<Unk_241b640*>(a0)), 0);
                return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
            }
            case 3: {
                void* r1 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                void* r2 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                Unk_116f370(r1, Unk_116f450(r2, 7));
                Unk_116f460(Unk_1197210(static_cast<Unk_241b640*>(a0)), 0);
                return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
            }
            case 4: {
                void* r1 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                void* r2 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                Unk_116f370(r1, Unk_116f450(r2, 7));
                Unk_116f460(Unk_1197210(static_cast<Unk_241b640*>(a0)), 0);
                return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
            }
            default: {
                void* r3 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                p2 = r3;
                Unk_116f1d0(p2, 0xd);
                return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
            }
            case 0: {
                void* r4 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                if (v0 == 0x45033d70413dcabf) {
                    p2 = r4;
                    Unk_116f1d0(p2, 0xd);
                    return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
                }
                void* r5 = Unk_1197210(static_cast<Unk_241b640*>(a0));
                Unk_116f370(r4, Unk_116f450(r5, 9));
                Unk_116f460(Unk_1197210(static_cast<Unk_241b640*>(a0)), 0);
                return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
            }
        }
    }
    void* r6 = Unk_1197210(static_cast<Unk_241b640*>(a0));
    p2 = r6;
    Unk_116f1d0(p2, 0xd);
    return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
}
