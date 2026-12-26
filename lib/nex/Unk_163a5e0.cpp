// Scope: common
#include <types.h>
#include <map>
#include <new>
#include <nn/nex/RootObject.h>
#include <types.h>
struct Unk_2454a30;
struct Unk_16310f0;
struct Unk_163a5e0_Self_30;
struct Unk_163a5e0_Self {
    u64 _0[0x4];
    Unk_2454a30* field_20;
    Unk_16310f0* field_28;
    Unk_163a5e0_Self_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163a5e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_163a5e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_163a5e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_163a5e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_163a5e0_Self, field_40, 0x40);
struct Unk_16310f0 {
    Unk_16310f0();
};
struct Unk_163a5e0_Self_30 : public nn::nex::Unk_15b6dc0_Object {
    explicit Unk_163a5e0_Self_30(Unk_163a5e0_Self* a0) : field_20(a0) {}
    u64 field_0;
    std::map<u32, u32> field_8;
    Unk_163a5e0_Self* field_20;
};
struct Unk_2454a30 {
};
struct Unk_163a5e0_Local28 {
    Unk_163a5e0_Local28() {}
    Unk_163a5e0_Local28(const Unk_163a5e0_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_163a5e0_Local28, field_0, 0x0);
struct Unk_2455498 {
    virtual ~Unk_2455498();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2455498() {}
};
struct Unk_2455dd8 {
    explicit Unk_2455dd8(u32 protocolId);
};
Unk_163a5e0_Local28 Unk_15bead0(u32);
void Unk_162e840();
void Unk_1637280(void*, u16);

namespace nn {
namespace nex {
// N2nn3nex20AuthenticationClientE (only its constructor here)
class AuthenticationClient {
public:
    AuthenticationClient();
};
}  // namespace nex
}  // namespace nn

// 0x710163a5e0
nn::nex::AuthenticationClient::AuthenticationClient() {
    Unk_163a5e0_Self* self = reinterpret_cast<Unk_163a5e0_Self*>(this);
    new (self) Unk_2455dd8(1);
    new (self) Unk_2455498;
    self->field_20 = nullptr;
    self->field_28 = nullptr;
    self->field_30 = nullptr;
    self->field_40 = 0;
    Unk_16310f0* r0 = static_cast<Unk_16310f0*>(Unk_15b6dc0(0x3a0));
    if (r0 != nullptr) {
        new (r0) Unk_16310f0();
    }
    self->field_28 = r0;
    self->field_30 = new Unk_163a5e0_Self_30(self);
    Unk_2454a30* r2 = static_cast<Unk_2454a30*>(Unk_15b6dc0(0x90));
    if (r2 != nullptr) {
        Unk_1637280(r2, 0xa);
    }
    self->field_20 = r2;
    self->field_38 = 0;
    Unk_163a5e0_Local28 l0 = Unk_15bead0(0x7530);
    self->field_40 = l0.field_0;
    Unk_162e840();
}
