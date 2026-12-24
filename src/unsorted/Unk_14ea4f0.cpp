// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_2444f50;
struct Unk_67be10;
struct Unk_67be10_arg1;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, m_ptr, 0x0);
struct Unk_14ea4f0_S0 {
    s32 field_0;
    u8 _4[0x4];
    void* field_8;
    u8 _10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S0, field_8, 0x8);
struct Unk_14ea4f0_S3;
struct Unk_14ea4f0_S2 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_14ea4f0_S3* field_28;
};
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S2, field_28, 0x28);
struct Unk_14ea4f0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ea4f0_Self_98 {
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
    virtual void vf10(void*, u32);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*, void*);
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, u64);
};
struct Unk_14ea4f0_S1 {
    u64 _0[0x5];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_14ea4f0_S3* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S1, field_40, 0x40);
struct Unk_14ea4f0_S5 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S5, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S5, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S5, field_b0, 0xb0);
struct Unk_14ea4f0_Self {
    u64 _0[0x13];
    Unk_14ea4f0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14ea4f0_Self, field_98, 0x98);
struct Unk_14ea4f0_S6 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S6, field_20, 0x20);
struct Unk_14ea4f0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ea4f0_S3, field_48, 0x48);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
void Unk_14ea670(void*);
extern u8 Unk_27f18b8 __attribute__((visibility("hidden")));

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71014ea4f0
void Unk_14ea4f0(Unk_2444f50* a0, u32 a1, u32 a2, Unk_239a418_Ref<Unk_239a418> a3) {
    Unk_14ea4f0_Self* self = reinterpret_cast<Unk_14ea4f0_Self*>(a0);
    Unk_14ea4f0_S0* p0 = &reinterpret_cast<Unk_Items<Unk_14ea4f0_S0, 0x1e0>*>(self)->Unk_At(a1);
    p0->field_0 = a2;
    Unk_67be10_call(static_cast<Unk_67be10*>(p0->field_8),
                    static_cast<const Unk_67be10_arg1*>(a3.m_ptr));
    s32 v0 = p0->field_0;
    if (v0 <= 7) {
        Unk_14ea4f0_S1* p1 = reinterpret_cast<Unk_14ea4f0_S1*>(
            reinterpret_cast<Unk_Stride<0x30>*>(&Unk_27f18b8) + v0);
        Unk_14ea4f0_S2* p2 = &reinterpret_cast<Unk_Items<Unk_14ea4f0_S2, 0x1e0>*>(self)->Unk_At(a1);
        p2->field_10 = p1->field_28;
        p2->field_18 = p1->field_30;
        p2->field_20 = p1->field_38;
        Unk_Share(p2->field_28, p1->field_40);
    }
    Unk_14ea4f0_S5* p5 =
        reinterpret_cast<Unk_14ea4f0_S5*>(reinterpret_cast<Unk_Stride<0x18>*>(self) + a1);
    u64 l0;
    l0 = p5->field_a8;
    self->field_98->vf10(&l0, 1);
    self->field_98->vf22(&l0, p0->field_8);
    u64 l1;
    l1 = p5->field_b0;
    self->field_98->vf27(
        &l1, reinterpret_cast<Unk_14ea4f0_S6*>(&Unk_27f18b8)[static_cast<s32>(a2)].field_20);
    self->field_98->vf10(&l1, 1);
    u64 l2;
    l2 = p5->field_a0;
    self->field_98->vf10(&l2, 1);
    Unk_14ea670(self);
}
