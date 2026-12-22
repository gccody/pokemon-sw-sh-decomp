// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
struct Unk_240e528_Value;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct qBuffer; } }
struct Unk_159ddc0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159ddc0_Self, field_140, 0x140);
struct Unk_15a2120_Self {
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
    void* field_40;
    u8 field_48[0x10];
    u8 field_58[0x38];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15a2120_Self, field_90, 0x90);
bool Unk_159de00(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, const u32&, const u32&);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
void Unk_10a7870(void*, void*, u64);
void Unk_15cf360(nn::nex::qBuffer*, const nn::nex::qBuffer&);

// 0x710159ddc0
bool Unk_159ddc0(void* a0, void* a1, u32 a2, u32 a3, u32 a4) {
    Unk_159ddc0_Self* self = static_cast<Unk_159ddc0_Self*>(a0);
    u32 l0;
    l0 = a2;
    u32 l2;
    u32 l1;
    l1 = a3 + 1;
    l2 = a4;
    return Unk_159de00(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, *&l1, *&l2);
}

// 0x71015a2120
Unk_15a2120_Self* Unk_15a2120(Unk_240e528_Value* a0, const Unk_240e528_Value* a1) {
    Unk_15a2120_Self* self = reinterpret_cast<Unk_15a2120_Self*>(a0);
    Unk_15a2120_Self* p1_ = reinterpret_cast<Unk_15a2120_Self*>(const_cast<Unk_240e528_Value*>(a1));
    u8 v0 = p1_->field_8;
    self->field_8 = v0;
    u32 v1 = p1_->field_c;
    self->field_c = v1;
    u8 v2 = p1_->field_10;
    void* p0 = p1_->field_18;
    self->field_10 = v2;
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(self->field_18), static_cast<const Unk_15b7b20_arg1*>(p0));
    void* p1 = p1_->field_20;
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(self->field_20), static_cast<const Unk_15b7b20_arg1*>(p1));
    void* p2 = p1_->field_28;
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(self->field_28), static_cast<const Unk_15b7b20_arg1*>(p2));
    u8 v3 = p1_->field_30;
    self->field_30 = v3;
    u32 v4 = p1_->field_34;
    self->field_34 = v4;
    u32 v5 = p1_->field_38;
    self->field_38 = v5;
    if (self != p1_) {
        void* p3 = p1_->field_40;
        Unk_10a7870(&self->field_40, p3, reinterpret_cast<u64>(p1_->field_48));
    }
    void* p4 = p1_->field_58;
    Unk_15cf360(reinterpret_cast<nn::nex::qBuffer*>(self->field_58), *static_cast<nn::nex::qBuffer*>(p4));
    u32 v6 = p1_->field_90;
    self->field_90 = v6;
    return self;
}
