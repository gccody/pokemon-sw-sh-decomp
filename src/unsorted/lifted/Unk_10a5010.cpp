// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>
#include <new>

struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename>
struct __tree_node_base;
}
}  // namespace std
struct Unk_10a5010_Self_8_40;
struct Unk_10a5010_Self_8 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
    u8 field_30;
    u8 _31[0x3];
    u32 field_34;
    u32 field_38;
    u8 _3c[0x4];
    Unk_10a5010_Self_8_40* field_40;
    void* field_48;
    u64 field_50;
    u8 field_58[0x38];
    u32 field_90;
    u8 _94[0x4];
};
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8, field_90, 0x90);
struct Unk_10a5230_Result_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10a5230_Result_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10a5230_Result_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10a5230_Result_0, field_10, 0x10);
struct Unk_10a5010_Arg1_40 {
    u32 _0[0x7];
    u8 field_1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1_40, field_1c, 0x1c);
struct Unk_10a5010_Self {
    u64 _0[0x1];
    Unk_10a5010_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10a5010_Self, field_8, 0x8);
struct Unk_10a5010_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
    u8 field_30;
    u8 _31[0x3];
    u32 field_34;
    u32 field_38;
    u8 _3c[0x4];
    Unk_10a5010_Arg1_40* field_40;
    u8 field_48[0x10];
    u8 field_58[0x38];
    u32 field_90;
    u8 _94[0x4];
};
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10a5010_Arg1, field_90, 0x90);
struct Unk_10a5010_Self_8_40 {
    Unk_10a5010_Self_8_40* field_0;
};
PKMN_OFFSET_ASSERT(Unk_10a5010_Self_8_40, field_0, 0x0);
struct Unk_10a5010_S0 {
    u64 _0[0x1];
};
struct Unk_23a29b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29b0() {}
};
struct Unk_23a2990 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2990() {}
};
void Unk_15b7a80_set(Unk_15b7a80*, const Unk_15b7a80_arg1*);
Unk_10a5230_Result_0** Unk_10a5230(void*, void*, void*, void*, void*);
Unk_10a5230_Result_0* Unk_15b9340(u64);
void Unk_15cf230(nn::nex::qBuffer*, const nn::nex::qBuffer&);

// 0x71010a5010
void Unk_10a5010(void* a0, void* a1, void* a2, u64) {
    Unk_10a5010_Self* self = static_cast<Unk_10a5010_Self*>(a0);
    Unk_10a5010_Arg1* p1_ = static_cast<Unk_10a5010_Arg1*>(a1);
    Unk_10a5010_Arg1* p2_ = static_cast<Unk_10a5010_Arg1*>(a2);
    if (p1_ == p2_) {
        return;
    }
    Unk_10a5010_Arg1* p0 = p1_;
    do {
        Unk_10a5010_Self_8* p1 = self->field_8;
        new (p1) Unk_23a29b0;
        p1->field_8 = p0->field_8;
        p1->field_c = p0->field_c;
        void* p2 = p1->field_18;
        void* p3 = p0->field_18;
        p1->field_10 = p0->field_10;
        Unk_15b7a80_set(static_cast<Unk_15b7a80*>(p2), static_cast<const Unk_15b7a80_arg1*>(p3));
        Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(p1->field_20),
                        reinterpret_cast<const Unk_15b7a80_arg1*>(p0->field_20));
        Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(p1->field_28),
                        reinterpret_cast<const Unk_15b7a80_arg1*>(p0->field_28));
        p1->field_30 = p0->field_30;
        p1->field_34 = p0->field_34;
        u32 v0 = p0->field_38;
        p1->field_48 = nullptr;
        p1->field_50 = 0;
        p1->field_40 = reinterpret_cast<Unk_10a5010_Self_8_40*>(&p1->field_48);
        p1->field_38 = v0;
        Unk_10a5010_Arg1_40* p4 = p0->field_40;
        Unk_10a5010_Arg1_40* p5 = p4;
        while (p5 != reinterpret_cast<Unk_10a5010_Arg1_40*>(p0->field_48)) {
            u64 l0;
            Unk_10a5010_S0 l1;
            Unk_10a5230_Result_0** r0 =
                Unk_10a5230(&p1->field_40, reinterpret_cast<Unk_10a5010_Self_8_40*>(&p1->field_48),
                            &l0, &l1, p5->field_1c);
            if (*r0 == nullptr) {
                Unk_10a5230_Result_0* r1 = Unk_15b9340(0x28);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1c) =
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) + 0x1c);
                u64 v1 = l0;
                r1->field_0 = 0;
                r1->field_8 = 0;
                r1->field_10 = v1;
                *r0 = r1;
                Unk_10a5010_Self_8_40* p6 = (*&p1->field_40)->field_0;
                if (p6 != nullptr) {
                    *&p1->field_40 = p6;
                }
                std::__1::__tree_balance_after_insert<std::__1::__tree_node_base<void*>*>(
                    static_cast<std::__1::__tree_node_base<void*>*>(p1->field_48),
                    reinterpret_cast<std::__1::__tree_node_base<void*>*>(*r0));
                ++p1->field_50;
            }
            Unk_10a5010_Arg1_40* p7 = reinterpret_cast<Unk_10a5010_Arg1_40*>(
                std::__1::__tree_next_iter<
                    std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(
                    reinterpret_cast<std::__1::__tree_node_base<void*>*>(p5)));
            Unk_10a5010_Arg1_40* p8 = p7;
            p5 = p8;
        }
        Unk_15cf230(reinterpret_cast<nn::nex::qBuffer*>(p1->field_58),
                    *reinterpret_cast<nn::nex::qBuffer*>(p0->field_58));
        p1->field_90 = p0->field_90;
        new (p1) Unk_23a2990;
        Unk_10a5010_Arg1* p9 = p0 + 1;
        ++self->field_8;
        p0 = p9;
    } while (p0 != p2_);
}
