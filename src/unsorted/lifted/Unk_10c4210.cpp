// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>

namespace std {
inline namespace __1 {
template <typename>
struct __tree_node_base;
}
}  // namespace std
struct Unk_10c4210_Self_8;
struct Unk_10c4210_Self {
    u8 field_0;
    u8 _1[0x7];
    Unk_10c4210_Self_8* field_8;
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_10c4210_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c4210_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10c4210_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10c4210_Self, field_18, 0x18);
struct Unk_10c4660_Result_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10c4660_Result_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c4660_Result_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10c4660_Result_0, field_10, 0x10);
struct Unk_10c4210_Arg1_0 {
    u32 _0[0x7];
    u8 field_1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10c4210_Arg1_0, field_1c, 0x1c);
struct Unk_10c4210_Arg1 {
    Unk_10c4210_Arg1_0* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10c4210_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c4210_Arg1, field_8, 0x8);
struct Unk_10c4210_Self_8 {
    Unk_10c4210_Self_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_10c4210_Self_8, field_0, 0x0);
struct Unk_10c4210_S0 {
    u64 _0[0x1];
};
Unk_10c4660_Result_0** Unk_10c4660(void*, void*, void*, void*, void*);
Unk_10c4660_Result_0* Unk_15b9340(u64);

// 0x71010c4210
void Unk_10c4210(void* a0, void* a1) {
    Unk_10c4210_Self* self = static_cast<Unk_10c4210_Self*>(a0);
    Unk_10c4210_Arg1* p1_ = static_cast<Unk_10c4210_Arg1*>(a1);
    self->field_10 = nullptr;
    self->field_18 = 0;
    self->field_8 = reinterpret_cast<Unk_10c4210_Self_8*>(&self->field_10);
    Unk_10c4210_Arg1_0* p0 = p1_->field_0;
    Unk_10c4210_Arg1_0* p1 = p0;
    while (p1 != reinterpret_cast<Unk_10c4210_Arg1_0*>(p1_->field_8)) {
        u64 l0;
        Unk_10c4210_S0 l1;
        Unk_10c4660_Result_0** r0 =
            Unk_10c4660(&self->field_8, reinterpret_cast<Unk_10c4210_Self_8*>(&self->field_10), &l0,
                        &l1, p1->field_1c);
        if (*r0 == nullptr) {
            Unk_10c4660_Result_0* r1 = Unk_15b9340(0x28);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1c) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x1c);
            u64 v0 = l0;
            r1->field_0 = 0;
            r1->field_8 = 0;
            r1->field_10 = v0;
            *r0 = r1;
            Unk_10c4210_Self_8* p2 = (*&self->field_8)->field_0;
            if (p2 != nullptr) {
                *&self->field_8 = p2;
            }
            std::__1::__tree_balance_after_insert<std::__1::__tree_node_base<void*>*>(
                static_cast<std::__1::__tree_node_base<void*>*>(self->field_10),
                reinterpret_cast<std::__1::__tree_node_base<void*>*>(*r0));
            ++self->field_18;
        }
        Unk_10c4210_Arg1_0* p3 = reinterpret_cast<Unk_10c4210_Arg1_0*>(
            std::__1::__tree_next_iter<
                std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(
                reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1)));
        Unk_10c4210_Arg1_0* p4 = p3;
        p1 = p4;
    }
    self->field_0 = 1;
}
