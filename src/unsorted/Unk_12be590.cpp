// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12be590_Result;
struct Unk_12be590_Self_0_5d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32, u32);
    virtual void vf9();
    virtual Unk_12be590_Result* vf10(u32);
};
struct Unk_12be590_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12be590_S0 {
    u64 _0[0x2];
    Unk_12be590_Result* field_10;
    u8 _18[0x200];
};
PKMN_OFFSET_ASSERT(Unk_12be590_S0, field_10, 0x10);
struct Unk_12be590_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12be590_Result1;
struct Unk_12be590_S1 {
    u64 _0[0x2];
    Unk_12be590_Result1* field_10;
    u8 _18[0x200];
};
PKMN_OFFSET_ASSERT(Unk_12be590_S1, field_10, 0x10);
struct Unk_12be590_Callable {
    explicit operator bool() const { return field_0 != nullptr; }
    void operator()(u32 value) { field_0(field_20, value); }
    void (*field_0)(void* storage, const u32& value);
    u64 field_8[3];
    u8 field_20[0x60];
};
struct Unk_12be590_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x320];
    Unk_12be590_Self_0_5d8* field_5d8;
    void* field_5e0;
    u8 _5e8[0xc8];
    Unk_12be590_Callable field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_12be590_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12be590_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12be590_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12be590_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12be590_Self_0, field_6b0, 0x6b0);
struct Unk_12be590_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12be590_Result, field_48, 0x48);
struct Unk_12be590_Result1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12be590_Result1, field_48, 0x48);
void Unk_12b7e10(void*, void*, void*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern const u64 Unk_242c820[];

inline void* Unk_12be590_Find(const Unk_12be590_Self_0* owner, u32 at) {
    const u64& key = Unk_242c820[at];
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(owner->field_2b0), key);
}

// 0x71012be590
void Unk_12be590(void* a0, void* a1, void* a2) {
    Unk_12be590_Self_0** self = static_cast<Unk_12be590_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p1_;
    u32 v1 = *p2_;
    if (v0 == v1) {
        return;
    }
    Unk_12be590_Self_0* p0 = *self;
    void* p1 = p0->field_5e0;
    void* p2 = static_cast<Unk_Stride<0x218>*>(p1) + v0;
    Unk_12be590_Result* r0 = p0->field_5d8->vf10(v1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be590_Result_48*>(&r0->field_48)->vf2();
        reinterpret_cast<Unk_12be590_Result_48*>(&r0->field_48)->vf2();
    }
    Unk_12be590_S0* p3 = &reinterpret_cast<Unk_12be590_S0*>(reinterpret_cast<u8*>(p1) + 0x8)[v0];
    Unk_12be590_Result* p4 = p3->field_10;
    void* p5 = p3;
    p3->field_10 = r0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12be590_Result_48*>(&p4->field_48)->vf3();
    }
    Unk_12b7e10(p2, p5, reinterpret_cast<u8*>(static_cast<Unk_Stride<0x218>*>(p1) + v0) + 0x48);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be590_Result_48*>(&r0->field_48)->vf3();
    }
    void* p6 = p0->field_5e0;
    void* p7 = static_cast<Unk_Stride<0x218>*>(p6) + v1;
    Unk_12be590_Result1* r1 = reinterpret_cast<Unk_12be590_Result1*>(p0->field_5d8->vf10(v0));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_12be590_Result1_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_12be590_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_12be590_S1* p8 = &reinterpret_cast<Unk_12be590_S1*>(reinterpret_cast<u8*>(p6) + 0x8)[v1];
    Unk_12be590_Result1* p9 = p8->field_10;
    void* p10 = p8;
    p8->field_10 = r1;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12be590_Result1_48*>(&p9->field_48)->vf3();
    }
    Unk_12b7e10(p7, p10, reinterpret_cast<u8*>(static_cast<Unk_Stride<0x218>*>(p6) + v1) + 0x48);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_12be590_Result1_48*>(&r1->field_48)->vf3();
    }
    p0->field_5d8->vf8(v0, v1);
    Unk_e83c60(reinterpret_cast<u64>(p0->field_100), Unk_12be590_Find(p0, v0));
    Unk_e83c60(reinterpret_cast<u64>(p0->field_100), Unk_12be590_Find(p0, v1));
    if (p0->field_6b0)
        p0->field_6b0(v1);
}
