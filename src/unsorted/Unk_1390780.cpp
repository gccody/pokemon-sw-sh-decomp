// Scope: common
#include <types.h>
struct Unk_1390cd0_T;
struct Unk_24ba4e0_Type;
struct Unk_1346860_Result {
    u8 field_0;
    u64 field_8;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1390780_Local50 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1390780_Local50, field_0, 0x0);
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
struct Unk_1390780_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1390780_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1390780_Arg1, field_4, 0x4);
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
struct Unk_134d020_Pieces {
    u8 field_0;
    u32 field_4;
};
Unk_134d020_Pieces Unk_134d020(Unk_13471e0_Store*, const u32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f34678;
extern u8 Unk_1f345f8;

template <class T>
inline void Unk_1346030_OrSkip(Unk_13471e0_Store* store,
                               const u32& key,
                               T* const& to,
                               const u64& size) {
    if (!store->Unk_1346030<T>(key, to, size).field_0) {
        if (store->field_58 != nullptr) {
            store->field_58->vf10(const_cast<u32*>(&key));
        }
    }
}

// 0x7101390780
void Unk_1390780(u32 a0, void* a1) {
    Unk_1390780_Arg1* p1_ = static_cast<Unk_1390780_Arg1*>(a1);
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    void* p0 = reinterpret_cast<Unk_Stride<0x4>*>(&Unk_1f34678) + a0;
    Unk_134d020_Pieces r1 = Unk_134d020(r0, *static_cast<u32*>(p0));
    u64 v0 = r1.field_4;
    if (!r1.field_0) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(p0);
        }
    }
    p1_->field_0 = static_cast<u32>(v0);
    Unk_1346030_OrSkip(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0),
                       reinterpret_cast<u32*>(&Unk_1f345f8)[a0],
                       reinterpret_cast<Unk_1390cd0_T*>(p1_->field_4), 0x2304);
}
