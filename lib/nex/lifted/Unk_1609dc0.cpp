// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
struct Unk_1609dc0_Arg1_138;
struct Unk_1609dc0_Arg1 {
    u8 _0[0x42];
    u8 field_42;
    u8 field_43;
    u8 field_44;
    u8 field_45;
    u8 _46[0x1a];
    u16 field_60;
    u8 _62[0xe];
    u16 field_70;
    u8 _72[0x2e];
    u8 field_a0;
    u8 _a1[0xf];
    u16 field_b0;
    u16 field_b2;
    u8 field_b4;
    u8 field_b5;
    u8 field_b6;
    u8 field_b7;
    u16 field_b8;
    u16 field_ba;
    u8 _bc[0x34];
    u64 field_f0;
    u8 field_f8[0x40];
    Unk_1609dc0_Arg1_138* field_138;
    u8 _140[0xd8];
    u64 field_218;
};
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_43, 0x43);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_45, 0x45);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_b2, 0xb2);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_b5, 0xb5);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_b6, 0xb6);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_b7, 0xb7);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1, field_218, 0x218);
struct Unk_1609dc0_Arg2_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg2_10, field_18, 0x18);
struct Unk_1609dc0_Arg1_138 {
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg1_138, field_18, 0x18);
struct Unk_1609dc0_Arg2 {
    u64 _0[0x2];
    Unk_1609dc0_Arg2_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1609dc0_Arg2, field_10, 0x10);
struct nn::nex::InetAddress {
    InetAddress(const nn::nex::InetAddress&);
};
struct Unk_1615fd0_Result_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x90];
    u8 field_b0[0x90];
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_1615fd0_Result_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1615fd0_Result_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1615fd0_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1615fd0_Result_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1615fd0_Result_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1615fd0_Result_0, field_140, 0x140);
struct Unk_1615f00_Self_0;
struct Unk_1615f00_Self {
    Unk_1615f00_Self_0* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1615f00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1615f00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1615f00_Self, field_10, 0x10);
struct Unk_1615f00_Self_0 {
    Unk_1615f00_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1615f00_Self_0, field_0, 0x0);
struct Unk_1615f00_Arg3_0 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1615f00_Arg3_0, field_90, 0x90);
struct Unk_1615f00_Return {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1615f00_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1615f00_Return, field_8, 0x8);
struct Unk_161e590_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_161e590_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161e590_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_161e590_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_161e590_Arg1, field_28, 0x28);
bool Unk_1609a50(void*, void*);
bool Unk_15c8ad0(void*, u64, u64);
void Unk_15c8c60(nn::nex::ByteStream*, const nn::nex::Buffer&);
Unk_1615fd0_Result_0** Unk_1615fd0(void*, void*, void*);
Unk_1615fd0_Result_0* Unk_15b9340(u64);
namespace std { inline namespace __1 { template <class T0> void __tree_balance_after_insert(T0, T0); }}
u32 Unk_161e220(void*, void*, u64, void*, void*, u32);

// 0x7101609dc0
bool Unk_1609dc0(void* a0, void* a1, void* a2) {
    Unk_1609dc0_Arg1* p1_ = static_cast<Unk_1609dc0_Arg1*>(a1);
    Unk_1609dc0_Arg2* p2_ = static_cast<Unk_1609dc0_Arg2*>(a2);
    Unk_1609dc0_Arg1_138* p0 = p1_->field_138;
    u32 v1;
    if (p0 != nullptr) {
        u16 v0 = p0->field_18;
        v1 = v0;
    } else {
        v1 = 0;
    }
    void* p1 = &p1_->field_b0;
    p1_->field_b0 = 0x80;
    p1_->field_b2 = v1;
    u8 v2 = p1_->field_42;
    u8 v3 = p1_->field_44;
    p1_->field_b4 = v3 & 0xf | (v2 & 0xfffffff) << 4;
    u8 v4 = p1_->field_43;
    p1_->field_b5 = v4;
    u8 v5 = p1_->field_45;
    p1_->field_b6 = v5;
    u8 v6 = p1_->field_a0;
    p1_->field_b7 = v6;
    u16 v7 = p1_->field_60;
    p1_->field_b8 = v7;
    u16 v8 = p1_->field_70;
    p1_->field_ba = v8;
    if (!Unk_1609a50(a0, p1_)) {
        return false;
    }
    u64 v9 = p1_->field_f0;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0xb1) = static_cast<u32>(v9);
    if (!Unk_15c8ad0(p2_, reinterpret_cast<u64>(p1), 0xc)) {
        return false;
    }
    u64 v10 = p1_->field_f0;
    if (v10 != 0 && !Unk_15c8ad0(p2_, reinterpret_cast<u64>(p1_->field_f8), v10)) {
        return false;
    }
    Unk_1609dc0_Arg1_138* p2 = p1_->field_138;
    if (p2 != nullptr) {
        Unk_15c8c60(reinterpret_cast<nn::nex::ByteStream*>(p2_), *reinterpret_cast<nn::nex::Buffer*>(p0));
    }
    Unk_1609dc0_Arg2_10* p3 = p2_->field_10;
    u64 v11 = p3->field_18;
    p1_->field_218 = v11;
    return true;
}

// 0x7101615f00
Unk_1615f00_Return Unk_1615f00(void* a0, void* a1, void*, void* a3, void*) {
    Unk_1615f00_Self* self = static_cast<Unk_1615f00_Self*>(a0);
    Unk_1615f00_Arg3_0** p3_ = static_cast<Unk_1615f00_Arg3_0**>(a3);
    u64 l0;
    Unk_1615fd0_Result_0** r0 = Unk_1615fd0(self, &l0, a1);
    Unk_1615fd0_Result_0* p0 = *r0;
    if (p0 != nullptr) {
        return {p0, 0};
    }
    Unk_1615fd0_Result_0* r1 = Unk_15b9340(0x148);
    Unk_1615f00_Arg3_0* p1 = *p3_;
    new (reinterpret_cast<nn::nex::InetAddress*>(r1->field_20)) nn::nex::InetAddress(*reinterpret_cast<nn::nex::InetAddress*>(p1));
    new (reinterpret_cast<nn::nex::InetAddress*>(r1->field_b0)) nn::nex::InetAddress(*reinterpret_cast<nn::nex::InetAddress*>(p1->field_90));
    r1->field_140 = 0;
    u64 v0 = l0;
    r1->field_8 = 0;
    r1->field_0 = 0;
    r1->field_10 = v0;
    *r0 = r1;
    Unk_1615f00_Self_0* p2 = self->field_0->field_0;
    if (p2 != nullptr) {
        self->field_0 = p2;
    }
    std::__1::__tree_balance_after_insert<std::__1::__tree_node_base<void*>*>(static_cast<std::__1::__tree_node_base<void*>*>(self->field_8), reinterpret_cast<std::__1::__tree_node_base<void*>*>(*r0));
    ++self->field_10;
    return {r1, 1};
}

// 0x710161e590
void Unk_161e590(void* a0, void* a1, void* a2) {
    Unk_161e590_Arg1* p1_ = static_cast<Unk_161e590_Arg1*>(a1);
    u64 l0;
    l0 = 0;
    u64 v0 = p1_->field_10;
    u64 v1 = p1_->field_20;
    u64 v2 = p1_->field_28;
    if (Unk_161e220(a0, static_cast<u8*>(reinterpret_cast<void*>(v0)) + v2, v1 - v2, &l0, a2, 0) != 0) {
        return;
    }
    p1_->field_18 = l0;
}
