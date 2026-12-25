// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_14fe600_Table;
struct Unk_14fe600_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
    u64 field_a() const { return GetField<u64>(10, 0); }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u64 field_e() const { return GetField<u64>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
    u64 field_12() const { return GetField<u64>(18, 0); }
    u64 field_14() const { return GetField<u64>(20, 0); }
    u64 field_16() const { return GetField<u64>(22, 0); }
    u64 field_18() const { return GetField<u64>(24, 0); }
    u32 field_1a() const { return GetField<u32>(26, 0); }
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2445fc8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u8 _68[0x20];
    u64 field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    struct {
        u8 field_d8[0x18];
    };
    u8 _f0[0x58];
    u32 field_148;
    u8 _14c[0x84];
    u64 field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_1d8, 0x1d8);
struct Unk_14fe600_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14fe600_Local48 {
    Unk_2445fc8* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_14fe600_Local48, field_0, 0x0);
struct Unk_14fe600_Arg2 {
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
    virtual void vf10();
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*);
};
struct Unk_14fe600_Self {
    u64 _0[0xc];
    const Unk_14fe600_Table* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14fe600_Self, field_60, 0x60);

// 0x71014fe600
Unk_2445fc8* Unk_14fe600(void* a0, void* a1, void* a2) {
    Unk_14fe600_Self* self = static_cast<Unk_14fe600_Self*>(a0);
    Unk_14fe600_Arg2* p2_ = static_cast<Unk_14fe600_Arg2*>(a2);
    const Unk_14fe600_Table* p0 = self->field_60;
    u64 v0 = p0->field_4();
    Unk_2445fc8* r0 = Unk_New().Create<Unk_2445fc8>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14fe600_Local48_0_48*>(&r0->field_48)->vf2();
    }
    r0->field_60 = v0;
    Unk_14fe600_Local48 l0;
    l0.field_0 = r0;
    p2_->vf26(&l0);
    Unk_Release(l0.field_0);
    const Unk_14fe600_Table* p1 = self->field_60;
    u64 v1 = p1->field_6();
    u64 v2 = p1->field_8();
    r0->field_88 = v1;
    r0->field_90 = v2;
    memset(&l0, 0, 0x18);
    const Unk_14fe600_Table* p2 = self->field_60;
    u64 v3 = p2->field_a();
    u64 v4 = p2->field_c();
    u64 v5 = p2->field_e();
    u64 v6 = p2->field_10();
    u64 v7 = p2->field_12();
    u64 v8 = p2->field_14();
    r0->field_a8 = v3;
    r0->field_b0 = v4;
    r0->field_b8 = v5;
    r0->field_c0 = v6;
    r0->field_c8 = v7;
    r0->field_d0 = v8;
    *reinterpret_cast<Unk_Block<0x18>*>(r0->field_d8) = *reinterpret_cast<Unk_Block<0x18>*>(&l0);
    const Unk_14fe600_Table* p3 = self->field_60;
    u64 v9 = p3->field_16();
    u64 v10 = p3->field_18();
    r0->field_1d0 = v9;
    r0->field_1d8 = v10;
    const Unk_14fe600_Table* p4 = self->field_60;
    u32 v11 = p4->field_1a();
    r0->field_148 = v11;
    return r0;
}
