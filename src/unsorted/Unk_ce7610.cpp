// Scope: common
// The constructor of the camera that follows (src/unsorted/Unk_23e4008.h) and
// its constants. Placeholder names.
#include <cstring>

#include "gflib3/Unk_2399928.h"
#include "nn/util.h"
#include "unsorted/Unk_23e4008.h"
#include "unsorted/Unk_24ba5a8_Scene.h"
#include "unsorted/Unk_b0f170_Tags.h"

namespace nn {
namespace ldn {

struct Ipv4Address {
    u8 raw[4];
};
struct MacAddress {
    explicit MacAddress(const u8 (&address)[6]) { memcpy(raw, address, sizeof(raw)); }

    u8 raw[6];
    u8 _6[2];
};

Ipv4Address MakeIpv4Address(u8 a, u8 b, u8 c, u8 d);

}  // namespace ldn
}  // namespace nn

// The local network's header has these, for every file that includes it.
const nn::ldn::Ipv4Address Unk_LoopbackAddress = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
const nn::ldn::Ipv4Address Unk_BroadcastAddress = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
const nn::ldn::Ipv4Address Unk_ZeroAddress = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
const u8 Unk_ZeroMac[6] = {};
const u8 Unk_BroadcastMac[6] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff};
const nn::ldn::MacAddress Unk_ZeroMacAddress(Unk_ZeroMac);
const nn::ldn::MacAddress Unk_BroadcastMacAddress(Unk_BroadcastMac);

void Unk_c88f00(void*);
void Unk_ce8e50(void*);
void Unk_ce9160(void*);
void Unk_ce89c0(Unk_23e4008*);
void Unk_c88f10(void*);

inline f32 Unk_Radians(f32 degrees) {
    return nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degrees;
}

inline Unk_ce7e10_Vector Unk_Vector(f32 x, f32 y, f32 z) {
    return {vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f})};
}

// 0x7100cea310: the function that sets these.
f32 Unk_27db838 = Unk_Radians(3.0f);
f32 Unk_27db83c = Unk_Radians(-5.0f);
f32 Unk_27db840 = Unk_Radians(-20.0f);
f32 Unk_27db844 = Unk_Radians(142.5f);
f32 Unk_27db848 = Unk_Radians(32.0f);
f32 Unk_27db84c = Unk_Radians(1.0f);
Unk_ce7e10_Vector Unk_27db850 = Unk_Vector(0.0f, 180.0f, 0.0f);
static const Unk_ce7e10_Vector Unk_27db880 = Unk_Vector(0.0f, 140.0f, 0.0f);
static const Unk_ce7e10_Vector Unk_27db890[4] = {
    Unk_Vector(Unk_Radians(-10.0f), Unk_Radians(0.0f), 0.0f),
    Unk_Vector(Unk_Radians(-10.0f), Unk_Radians(180.0f), 0.0f),
    Unk_Vector(Unk_Radians(-10.0f), Unk_Radians(90.0f), 0.0f),
    Unk_Vector(Unk_Radians(-10.0f), Unk_Radians(180.0f), 0.0f),
};

// 0x7100ce7610; the node's functions are 0x7100cea260 to 0x7100cea300
Unk_23e4008::Unk_23e4008(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23de150(allocator, field_78, table->GetPointer<Unk_Table>(4), Unk_239bfa0_Kind{0x7f00}),
      field_480(370.0f, Unk_27db880),
      field_4a0(800.0f, Unk_27db850) {
    {
        Unk_ce7e10_ViewRef view(field_390);
        view.m_ptr->field_138_0 = 0;
        view.m_ptr->field_138_4 = 1;
        view.m_ptr->Unk_Update();
    }
    {
        Unk_ce7e10_ViewRef view(field_390);
        view.m_ptr->field_138_2 = 2;
    }
    vf48(false);
    field_3f0 = field_480;
    field_410 = field_480;
    field_430 = field_3f0;
    field_450 = 0;
    field_5f8 = field_3f0.field_0;
    const Unk_Table* desc = table->GetPointer<Unk_Table>(4);
    Unk_ce9be0_Value value;
    value.field_0 = float32x4_t{0.0f, 0.0f, field_3f0.field_0, 0.0f};
    value.field_10 = Unk_27db880.v;
    value.field_20[0] = 0.0f;
    value.field_20[1] = Unk_Radians(-15.0f);
    value.field_20[2] = 0.0f;
    value.field_2c = desc->Get(6, 0.0f);
    value.field_30 = desc->Get(8, 0.0f);
    field_3a0 = value;

    Unk_239a418_Ref<Unk_24ba5a8_Scene> scene(Unk_24ba5a8->field_60);
    field_380.Reset();
    field_380 =
        Unk_239a418_Ref<Unk_239a418>(Unk_NewNode().Create<Unk_2399928>(field_8, this, true));
    static_cast<Unk_2399928*>(field_380.m_ptr)->field_2a0 = [this](Unk_2399590_Arg*) {
        if (!vf49())
            return;
        Unk_c88f00(this);
        if (!vf31())
            Unk_ce8e50(this);
        Unk_ce9160(this);
        Unk_ce89c0(this);
        Unk_c88f10(this);
    };
    Unk_2399590* node = static_cast<Unk_2399590*>(field_380.m_ptr);
    Unk_24ba5a8_Node* target = scene.m_ptr->field_128;
    node->field_148.Lock();
    target->Unk_Link(node);
    node->field_148.Unlock();
}
