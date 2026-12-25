// Scope: common
// Pia 5.18: the messages that a protocol gets, by what they hold.
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_16a9e40_message;
struct Unk_173e5e0;
struct Unk_174de50;
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
namespace nn { namespace pia { namespace transport { struct StationManager; } } }
// A message that a packet's reader gives, with what lib/pia/common/Unk_173e1e0.cpp has inline.
struct Unk_173e5e0_Message {
    u32 Size() const {
        u32 size = 1;
        if (field_38 & 1) {
            size += 1;
        }
        if (field_38 & 2) {
            size += 2;
        }
        if (field_38 & 4) {
            size += 4;
        }
        if (field_38 & 8) {
            size += 8;
        }
        if (field_38 & 0x10) {
            size += 8;
        }
        return size;
    }
    const u8* Data() const { return field_8 + Size(); }

    u32 field_0;
    const u8* field_8;
    u8 _10[0x28];
    u8 field_38;
};
struct nn::pia::transport::StationManager {
    u32 Unk_174b0f0(bool);
};
struct Unk_16c2ca0_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Local28, field_0, 0x0);
struct nn::pia::transport::PacketWriter {
    nn::pia::Unk_165e060 Unk_173caa0();
};
struct Unk_16c2ca0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u8 _10[0x28];
    u8 field_38;
    u8 field_39;
    u8 _3a[0x2];
    u32 field_3c;
    u8 _40[0x8];
    u64 field_48;
    u8 _50[0x32];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Arg1, field_39, 0x39);
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Arg1, field_82, 0x82);
struct Unk_16c2ca0_Self {
    u64 _0[0x6];
    nn::pia::transport::PacketWriter* field_30;
};
PKMN_OFFSET_ASSERT(Unk_16c2ca0_Self, field_30, 0x30);
u64 Unk_173e5e0_get(const Unk_173e5e0*);
nn::pia::transport::StationManager* Unk_174de50_get(const Unk_174de50*);
void* Unk_16c3a60(void*, u64, u32, u32, bool, bool, bool, u64, u8, bool);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);
extern void* Unk_27fc2d8;

// 0x71016c2ca0
void Unk_16c2ca0(void* a0, void* a1) {
    Unk_16c2ca0_Self* self = static_cast<Unk_16c2ca0_Self*>(a0);
    Unk_16c2ca0_Arg1* p1_ = static_cast<Unk_16c2ca0_Arg1*>(a1);
    u64 r0 = Unk_173e5e0_get(reinterpret_cast<const Unk_173e5e0*>(p1_));
    void* p0 = Unk_27fc2d8;
    u32 r1 = Unk_174de50_get(static_cast<const Unk_174de50*>(p0))->Unk_174b0f0(false);
    u32 v0 = r1 & static_cast<u32>(r0);
    if ((r1 & static_cast<u32>(r0)) == 0) {
        return;
    }
    u32 v1 = p1_->field_0;
    u32 v2 = p1_->field_3c;
    Unk_16c2ca0_Local28 l0;
    l0.field_0 = v2;
    u8 v3 = p1_->field_39;
    u64 v4 = p1_->field_48;
    u8 v5 = p1_->field_82;
    bool b5 = (v3 & 8) != 0;
    bool b6 = v5 == 0;
    nn::pia::transport::PacketWriter* p1 = self->field_30;
    void* r2 = Unk_16c3a60(p1, reinterpret_cast<u64>(&l0), v0, v1, (v3 & 0x10) != 0, b5, b6, v4, 1, true);
    if (r2 == nullptr) {
        return;
    }
    Unk_173ef10(static_cast<Unk_16a9e40_message*>(r2), reinterpret_cast<const u8*>(reinterpret_cast<u64>(reinterpret_cast<const Unk_173e5e0_Message*>(p1_)->Data())));
    nn::pia::transport::PacketWriter* p2 = self->field_30;
    nn::pia::Unk_165e060 l1 = p2->Unk_173caa0();
}
