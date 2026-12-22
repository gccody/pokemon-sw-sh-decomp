// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15becb0;
namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename>
struct __tree_node_base;
}
}  // namespace std
struct Unk_10fefb0_Self {
    u64 _0[0x6];
    u8 field_30[0x30];
    u8 field_60[0x8];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_10fefb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10fefb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10fefb0_Self, field_68, 0x68);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_2418070 {
    virtual void vf0();
    virtual void vf1();
    Unk_2418070() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_10ff000_Self {
    u64 _0[0x6];
    u8 field_30[0x30];
    u8 field_60[0x8];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_10ff000_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10ff000_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10ff000_Self, field_68, 0x68);
struct Unk_10ff130_Result_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    bool field_28;
    u8 _29[0xf];
    void* field_38;
    u64 field_40;
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10ff130_Result_0, field_48, 0x48);
struct Unk_10ff050_Self_0;
struct Unk_10ff050_Self {
    Unk_10ff050_Self_0* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10ff050_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10ff050_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10ff050_Self, field_10, 0x10);
struct Unk_10ff050_Arg3 {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x8];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10ff050_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10ff050_Arg3, field_28, 0x28);
struct Unk_10ff050_Self_0 {
    Unk_10ff050_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_10ff050_Self_0, field_0, 0x0);
struct Unk_10ff050_S0 {
    u64 _0[0x1];
};
void Unk_10ff360(u64, void*);
void Unk_15b6e10(void*);
Unk_10ff130_Result_0** Unk_10ff130(void*, void*, void*, void*, void*);
Unk_10ff130_Result_0* Unk_15b9340(u64);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15becb0_call(Unk_15becb0*, void*);
namespace std {
inline namespace __1 {
template <class T0>
void __tree_balance_after_insert(T0, T0);
}
}  // namespace std

// 0x71010fefb0
void Unk_10fefb0(void* a0) {
    Unk_10fefb0_Self* self = static_cast<Unk_10fefb0_Self*>(a0);
    new (self) Unk_2418070;
    Unk_10ff360(reinterpret_cast<u64>(self->field_60), self->field_68);
    new (reinterpret_cast<u8*>(self) + 0x30) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_30)->Unk_15bc310();
    Unk_15b6e10(self);
}

// 0x71010ff000
void Unk_10ff000(void* a0) {
    Unk_10ff000_Self* self = static_cast<Unk_10ff000_Self*>(a0);
    new (self) Unk_2418070;
    Unk_10ff360(reinterpret_cast<u64>(self->field_60), self->field_68);
    new (reinterpret_cast<u8*>(self) + 0x30) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_30)->Unk_15bc310();
    Unk_15b6e10(self);
}

// 0x71010ff050
Unk_10ff130_Result_0* Unk_10ff050(void* a0, void* a1, void* a2, void* a3) {
    Unk_10ff050_Self* self = static_cast<Unk_10ff050_Self*>(a0);
    Unk_10ff050_Arg3* p3_ = static_cast<Unk_10ff050_Arg3*>(a3);
    u64 l0;
    Unk_10ff050_S0 l1;
    Unk_10ff130_Result_0** r0 = Unk_10ff130(self, a1, &l0, &l1, a2);
    if (*r0 == nullptr) {
        Unk_10ff130_Result_0* r1 = Unk_15b9340(0x58);
        new (reinterpret_cast<u8*>(r1) + 0x20) Unk_23a2630;
        void* p0 = r1->field_20;
        r1->field_28 = false;
        r1->field_38 = &r1->field_28;
        r1->field_40 = 0x10;
        Unk_15bc1e0(static_cast<nn::nex::String*>(p0), static_cast<const char*>(p3_->field_18),
                    static_cast<u64>(-1));
        Unk_15becb0_call(reinterpret_cast<Unk_15becb0*>(r1->field_48), p3_->field_28);
        u64 v0 = l0;
        r1->field_0 = 0;
        r1->field_8 = 0;
        r1->field_10 = v0;
        *r0 = r1;
        Unk_10ff050_Self_0* p1 = self->field_0->field_0;
        if (p1 != nullptr) {
            self->field_0 = p1;
        }
        std::__1::__tree_balance_after_insert<std::__1::__tree_node_base<void*>*>(
            static_cast<std::__1::__tree_node_base<void*>*>(self->field_8),
            reinterpret_cast<std::__1::__tree_node_base<void*>*>(*r0));
        ++self->field_10;
        return r1;
    }
    return *r0;
}
