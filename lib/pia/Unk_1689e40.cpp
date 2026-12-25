// Scope: common
// Fills in a station's location from its address.
#include <types.h>
#include "pia/common/Unk_165e060.h"
#include "pia/common/Unk_168ef00.h"

struct Unk_1653890_arg0;
bool Unk_1653890(const Unk_1653890_arg0*);
struct Unk_1749f30;
struct Unk_1749f40;
struct Unk_1749f50;
struct Unk_1749fc0;
void Unk_1749f30_set(Unk_1749f30*, u64);
void Unk_1749f40_set(Unk_1749f40*, u32);
void Unk_1749f50_set(Unk_1749f50*, u32);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
namespace nn {
namespace pia {
class Unk_1749cf0 {
public:
    void Unk_1749f10(const Unk_1652c70& value);
};
}  // namespace pia
}  // namespace nn

class Unk_1689e40_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(const nn::pia::Unk_1652c70* address, u32 a2, u64* a3, u32* a4);
};

// 0x7101689e40
nn::pia::Unk_165e060 Unk_1689e40(void* a0, void* a1, void* a2, u32 a3) {
    auto* self = static_cast<Unk_1689e40_Self*>(a0);
    auto* address = static_cast<nn::pia::Unk_1652c70*>(a1);
    auto* out = static_cast<nn::pia::transport::StationLocation*>(a2);
    if (!Unk_1653890(static_cast<const Unk_1653890_arg0*>(a1))) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (out == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::transport::StationLocation location;
    reinterpret_cast<nn::pia::Unk_1749cf0*>(&location)->Unk_1749f10(*address);
    Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(&location), true);
    Unk_1749f40_set(reinterpret_cast<Unk_1749f40*>(&location), a3);
    u64 id;
    u32 value;
    self->vf9(address, a3, &id, &value);
    Unk_1749f50_set(reinterpret_cast<Unk_1749f50*>(&location), value);
    Unk_1749f30_set(reinterpret_cast<Unk_1749f30*>(&location), id);
    out->Unk_1749960(location);
    return nn::pia::Unk_165e060Value<0>();
}
