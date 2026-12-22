// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_138d0c0_T;
struct Unk_138d740_T;
struct Unk_138dd20_T;
struct Unk_138e570_T;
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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_58;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba5a8_Data_0_90_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_138e6b0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_138e6b0_Self, field_60, 0x60);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f345b8 __attribute__((visibility("hidden")));
extern u8 Unk_1f345bc __attribute__((visibility("hidden")));
extern u8 Unk_1f345c0;
extern u8 Unk_1f345d0;
void Unk_785320_call(void*, void*);
void Unk_1301c10(void*);
extern u8 Unk_1f345f0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710138c900
void Unk_138c900(u64 a0) {
    u64 l0;
    l0 = a0;
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    u64 l2;
    l2 = 0x2964;
    if (static_cast<bool>(
            r0->Unk_1346030<Unk_138d0c0_T>(*reinterpret_cast<u32*>(&Unk_1f345b8),
                                           *reinterpret_cast<Unk_138d0c0_T* const*>(&l0), l2)
                .field_0)) {
        return;
    }
    Unk_137e480_Result_58* p1 = r0->field_58;
    if (p1 == nullptr) {
        return;
    }
    p1->vf10(&Unk_1f345b8);
}

// 0x710138cb20
void Unk_138cb20(u64 a0) {
    u64 l0;
    l0 = a0;
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    u64 l2;
    l2 = 0x2955;
    if (static_cast<bool>(
            r0->Unk_1346030<Unk_138d740_T>(*reinterpret_cast<u32*>(&Unk_1f345bc),
                                           *reinterpret_cast<Unk_138d740_T* const*>(&l0), l2)
                .field_0)) {
        return;
    }
    Unk_137e480_Result_58* p1 = r0->field_58;
    if (p1 == nullptr) {
        return;
    }
    p1->vf10(&Unk_1f345bc);
}

// 0x710138d960
void Unk_138d960(u32 a0, u64 a1) {
    u64 l0;
    l0 = a1;
    if (static_cast<s32>(a0) > 3) {
        return;
    }
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    void* p0 = reinterpret_cast<Unk_Stride<0x4>*>(&Unk_1f345c0) + a0;
    if (static_cast<bool>(
            r0->Unk_1346030<Unk_138dd20_T>(
                  *static_cast<u32*>(p0), *reinterpret_cast<Unk_138dd20_T* const*>(&l0),
                  *reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f345d0) + a0))
                .field_0)) {
        return;
    }
    Unk_137e480_Result_58* p1 = r0->field_58;
    if (p1 == nullptr) {
        return;
    }
    p1->vf10(p0);
}

// 0x710138e6b0
void Unk_138e6b0(u64 a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    void* l1;
    l1 = reinterpret_cast<Unk_138e6b0_Self*>(a0)->field_60;
    u64 l2;
    l2 = 0x814;
    if (!r0->Unk_1346030<Unk_138e570_T>(*reinterpret_cast<u32*>(&Unk_1f345f0),
                                        *reinterpret_cast<Unk_138e570_T* const*>(&l1), l2)
             .field_0) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f345f0);
        }
    }
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p3 = p2->field_58;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p3->field_48)->vf2();
        Unk_785320_call(p3, reinterpret_cast<Unk_138e6b0_Self*>(a0)->field_60);
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p3->field_48)->vf3();
        Unk_1301c10(p3);
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p3->field_48)->vf3();
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    Unk_785320_call(nullptr, reinterpret_cast<Unk_138e6b0_Self*>(a0)->field_60);
    Unk_1301c10(nullptr);
}
