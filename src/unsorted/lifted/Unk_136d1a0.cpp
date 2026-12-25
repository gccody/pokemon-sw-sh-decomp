// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_137e480_Result_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*);
};
struct Unk_137e480_Result {
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_58, 0x58);
struct Unk_136d1a0_S0 {
    u32 _0[0xc9];
};
extern "C" void* memset(void*, int, unsigned long);
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u8 Unk_136d5e0(Unk_13471e0_Store*, const u32&, void*, const s32&);
void Unk_136d010();
void Unk_136d4a0(void*, void*, u64, void*);
extern void* Unk_24ba4e0;
extern u8 Unk_1f3411c;
extern u8 Unk_1f34118;

// 0x710136d1a0
void Unk_136d1a0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    s32 l1;
    Unk_136d1a0_S0 l0;
    memset(&l0, 0, 0x320);
    void* p0 = Unk_24ba4e0;
    l1 = 0;
    Unk_137e480_Result* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    if (!Unk_136d5e0(reinterpret_cast<Unk_13471e0_Store*>(r0),
                     *reinterpret_cast<u32*>(&Unk_1f3411c), &l0,
                     *reinterpret_cast<s32*>(&Unk_1f34118))) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f3411c);
        }
    }
    u64 v0 = *self;
    u64 v1 = 0;
    do {
        if (reinterpret_cast<u64*>(&l0)[v1] == v0) {
            return;
        }
        if (reinterpret_cast<Unk_ItemsAt<u64, 0x8>*>(&l0)->Unk_At(v1) == v0) {
            return;
        }
        v1 = v1 + 2;
    } while (v1 < 0x64);
    memset(&l0, 0, 0x320);
    void* p2 = Unk_24ba4e0;
    l1 = 0;
    Unk_137e480_Result* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l1);
    u64 v2;
    if (!Unk_136d5e0(reinterpret_cast<Unk_13471e0_Store*>(r1),
                     *reinterpret_cast<u32*>(&Unk_1f3411c), &l0,
                     *reinterpret_cast<s32*>(&Unk_1f34118))) {
        Unk_137e480_Result_58* p3 = r1->field_58;
        if (p3 != nullptr) {
            p3->vf10(&Unk_1f3411c);
            v2 = 0;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    for (;;) {
        u64 v4;
        if (reinterpret_cast<u64*>(&l0)[v2] != 0xcbf29ce484222645) {
            if (reinterpret_cast<Unk_ItemsAt<u64, 0x8>*>(&l0)->Unk_At(v2) != 0xcbf29ce484222645) {
                if (v2 + 2 < 0x64) {
                    v2 = v2 + 2;
                    continue;
                }
                v3 = 0xffffffff;
                break;
            }
            v4 = v2 + 1;
        } else {
            v4 = v2;
        }
        v3 = v4;
        break;
    }
    u64 v5;
    if (static_cast<u32>(v3) == static_cast<u32>(-1)) {
        Unk_136d010();
        v5 = 0;
    } else {
        v5 = v3;
    }
    memset(&l0, 0, 0x320);
    void* p4 = Unk_24ba4e0;
    l1 = 0;
    Unk_137e480_Result* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), l1);
    if (!Unk_136d5e0(reinterpret_cast<Unk_13471e0_Store*>(r2),
                     *reinterpret_cast<u32*>(&Unk_1f3411c), &l0,
                     *reinterpret_cast<s32*>(&Unk_1f34118))) {
        Unk_137e480_Result_58* p5 = r2->field_58;
        if (p5 != nullptr) {
            p5->vf10(&Unk_1f3411c);
        }
    }
    u64 v6 = *self;
    void* p6 = Unk_24ba4e0;
    l1 = 0;
    reinterpret_cast<u64*>(&l0)[static_cast<s32>(static_cast<u32>(v5))] = v6;
    Unk_136d4a0(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p6), l1), &Unk_1f3411c,
                reinterpret_cast<u64>(&l0), &Unk_1f34118);
}
