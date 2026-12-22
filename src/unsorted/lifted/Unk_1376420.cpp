// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1376bc0_T;
struct Unk_1386a80_Data;
struct Unk_13888f0_T;
struct Unk_1388b10_T;
struct Unk_24ba4e0_Type;
struct Unk_1346860_Result {
    u8 field_0;
    u64 field_8;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_137e480_Result_58;
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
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
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f3418c;
extern u8 Unk_1f34588 __attribute__((visibility("hidden")));
extern u8 Unk_1f3458c __attribute__((visibility("hidden")));

// 0x7101376420
bool Unk_1376420(u32 a0, u64 a1) {
    u64* l0;
    l0 = reinterpret_cast<u64*>(a1);
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    void* p1 = reinterpret_cast<Unk_Stride<0x4>*>(&Unk_1f3418c) + a0;
    u64 l2;
    l2 = 0x880;
    if (!r0->Unk_1346030<Unk_1376bc0_T>(*static_cast<u32*>(p1),
                                        *reinterpret_cast<Unk_1376bc0_T* const*>(&l0), l2)
             .field_0) {
        Unk_137e480_Result_58* p2 = r0->field_58;
        if (p2 != nullptr) {
            p2->vf10(p1);
        }
    }
    return *l0 != 0;
}

// 0x7101386a80
void Unk_1386a80(Unk_1386a80_Data* a0) {
    u64 l0;
    l0 = reinterpret_cast<u64>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    u64 l2;
    l2 = 0x56f8;
    if (static_cast<bool>(
            r0->Unk_1346030<Unk_13888f0_T>(*reinterpret_cast<u32*>(&Unk_1f34588),
                                           *reinterpret_cast<Unk_13888f0_T* const*>(&l0), l2)
                .field_0)) {
        return;
    }
    Unk_137e480_Result_58* p1 = r0->field_58;
    if (p1 == nullptr) {
        return;
    }
    p1->vf10(&Unk_1f34588);
}

// 0x7101386b00
void Unk_1386b00(Unk_1388b10_T* a0) {
    u64 l0;
    l0 = reinterpret_cast<u64>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    u64 l2;
    l2 = 0x33d0;
    if (static_cast<bool>(
            r0->Unk_1346030<Unk_1388b10_T>(*reinterpret_cast<u32*>(&Unk_1f3458c),
                                           *reinterpret_cast<Unk_1388b10_T* const*>(&l0), l2)
                .field_0)) {
        return;
    }
    Unk_137e480_Result_58* p1 = r0->field_58;
    if (p1 == nullptr) {
        return;
    }
    p1->vf10(&Unk_1f3458c);
}
