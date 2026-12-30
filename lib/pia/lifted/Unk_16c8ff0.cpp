// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace nex { struct NatDetectionJob; } } }
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_245c860_0 {
    virtual ~Unk_245c860_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8();
    virtual void vf9() = 0;
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};
struct Unk_245c860 : Unk_245c860_0 {
    ~Unk_245c860();
    u8 field_8[0x18];
    u8 field_20[0x20];
    u8 field_40[0x5c8];
    u8 field_608[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245c860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245c860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245c860, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245c860, field_608, 0x608);
struct nn::pia::nex::NatDetectionJob {
    ~NatDetectionJob();
};
void Unk_165af80_update(u64);

// 0x71016cac00
Unk_245c860::~Unk_245c860() {
    reinterpret_cast<nn::pia::nex::NatDetectionJob*>(field_608)->~NatDetectionJob();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_40)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_20)->~Unk_1652c70();
    Unk_165af80_update(reinterpret_cast<u64>(field_8));
}
