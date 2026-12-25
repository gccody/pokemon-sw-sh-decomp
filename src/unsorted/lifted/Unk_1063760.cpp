// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10488a0;
struct Unk_106b690;
struct Unk_106b6a0;
struct Unk_1078500;
struct Unk_1078500_arg1;
struct Unk_1078510;
struct Unk_1078510_arg1;
struct Unk_1078520;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_1063760_Local1a0 {
    bool field_0;
    u8 _1[0x3];
    u8 field_4[0xc];
    u8 field_10[0xa0];
    bool field_b0;
    u8 _b1[0x3];
    u8 field_b4[0x4c];
    bool field_100;
    u8 _101[0xf];
    bool field_110;
    u8 _111[0x7];
    struct {
        u8 field_118[0x28];
    };
    u8 _140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a0, field_118, 0x118);
struct Unk_1063760_Arg1 {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0xa0];
    u8 field_b0;
    u8 _b1[0x3];
    u8 field_b4[0x4c];
    u8 field_100;
    u8 _101[0xf];
    u8 field_110;
    u8 _111[0x7];
    struct {
        u8 field_118[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_1063760_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1063760_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1063760_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1063760_Arg1, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1063760_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1063760_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1063760_Arg1, field_118, 0x118);
struct Unk_1063760_Local58 {
    Unk_1063760_Local58() {}
    Unk_1063760_Local58(const Unk_1063760_Local58&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1063760_Local58, field_0, 0x0);
struct Unk_1063760_Local1a8 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a8, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1063760_Local1a8, field_4, 0x4);
struct Unk_10488a0_Result {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_10488a0_Result, field_0, 0x0);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_1063760_Local58 Unk_10634c0(void*, u32, void*);
Unk_10488a0_Result* Unk_10488a0_getField100Ptr(Unk_10488a0*);
u32 Unk_106b690_getField0(const Unk_106b690*);
void Unk_1078500_set(Unk_1078500*, const Unk_1078500_arg1*);
u16 Unk_106b6a0_getField4(const Unk_106b6a0*);
void Unk_1078510_set(Unk_1078510*, const Unk_1078510_arg1*);
void Unk_1078520_call(Unk_1078520*);

// 0x7101063760
void Unk_1063760(void* a0, void* a1) {
    Unk_1063760_Local58 l1;
    Unk_1063760_Arg1* p1_ = static_cast<Unk_1063760_Arg1*>(a1);
    u8 v0 = p1_->field_0;
    u8 v1 = p1_->field_b0;
    u8 v2 = p1_->field_100;
    u8 v3 = p1_->field_110;
    Unk_1063760_Local1a0 l0;
    l0.field_0 = false;
    if (v0 != 0) {
        memcpy(l0.field_10, reinterpret_cast<const void*>(p1_->field_10), 0xa0);
        l0.field_0 = true;
    }
    l0.field_b0 = false;
    if (v1 != 0) {
        *reinterpret_cast<Unk_Block<0x4c>*>(l0.field_b4) =
            *reinterpret_cast<Unk_Block<0x4c>*>(p1_->field_b4);
        l0.field_b0 = true;
    }
    l0.field_100 = false;
    if (v2 != 0) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x104) =
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x104);
        l0.field_100 = true;
    }
    l0.field_110 = false;
    if (v3 != 0) {
        *reinterpret_cast<Unk_Block<0x28>*>(l0.field_118) =
            *reinterpret_cast<Unk_Block<0x28>*>(p1_->field_118);
        l0.field_110 = true;
    }
    new (&l1) Unk_1063760_Local58(Unk_10634c0(a0, 2, &l0));
    if (l0.field_110) {
        l0.field_110 = false;
    }
    if (l0.field_100) {
        l0.field_100 = false;
    }
    if (l0.field_b0) {
        l0.field_b0 = false;
    }
    if (l0.field_0) {
        l0.field_0 = false;
    }
    if (l1.field_0 == nullptr) {
        return;
    }
    Unk_10488a0_Result* r0 = Unk_10488a0_getField100Ptr(reinterpret_cast<Unk_10488a0*>(p1_));
    l0.field_0 = false;
    if (r0->field_0 != 0) {
        u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x4);
        l0.field_0 = true;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = v4;
        void* p0 = l1.field_0;
        u32 r1 = Unk_106b690_getField0(reinterpret_cast<const Unk_106b690*>(l0.field_4));
        Unk_1063760_Local1a8 l2;
        l2.field_0 = 1;
        l2.field_4 = r1;
        Unk_1078500_set(static_cast<Unk_1078500*>(p0),
                        reinterpret_cast<const Unk_1078500_arg1*>(&l2));
        void* p1 = l1.field_0;
        u16 r2 = Unk_106b6a0_getField4(reinterpret_cast<const Unk_106b6a0*>(l0.field_4));
        l2.field_0 = 1;
        l2.field_2 = r2;
        Unk_1078510_set(static_cast<Unk_1078510*>(p1),
                        reinterpret_cast<const Unk_1078510_arg1*>(&l2));
        if (l0.field_0) {
            l0.field_0 = false;
        }
    }
    void* p2 = l1.field_0;
    Unk_1078520_call(static_cast<Unk_1078520*>(p2));
}
