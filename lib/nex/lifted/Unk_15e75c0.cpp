// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct RC4Encryption; } }
struct Unk_2450f08 {
    virtual ~Unk_2450f08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2450f08();
    nn::nex::RC4Encryption** field_8;
    nn::nex::RC4Encryption** field_10;
    nn::nex::RC4Encryption** field_18;
    nn::nex::RC4Encryption** field_20;
    nn::nex::RC4Encryption** field_28;
    nn::nex::RC4Encryption** field_30;
    nn::nex::RC4Encryption* field_38;
    u8 field_40[0x28];
    u8 field_68[0x28];
    u8 field_90[0x28];
    bool field_b8;
    u8 _b9[0x1];
    u16 field_ba;
};
PKMN_OFFSET_ASSERT(Unk_2450f08, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2450f08, field_ba, 0xba);
struct nn::nex::Key {
    Key();
};
struct Unk_244fb08 {
    Unk_244fb08(u64);
};
struct nn::nex::RC4Encryption {
    RC4Encryption();
    void Unk_15c73b0(bool);
};
nn::nex::RC4Encryption** Unk_15b9340(u64);
nn::nex::RC4Encryption* Unk_15b6dc0(u64);

// 0x71015e75c0
Unk_2450f08::Unk_2450f08() {
    field_8 = nullptr;
    field_10 = nullptr;
    field_18 = nullptr;
    nn::nex::RC4Encryption** r0 = Unk_15b9340(8);
    field_8 = r0;
    field_10 = r0;
    field_18 = r0 + 1;
    *r0 = nullptr;
    field_20 = nullptr;
    field_28 = nullptr;
    field_30 = nullptr;
    ++field_10;
    nn::nex::RC4Encryption** r1 = Unk_15b9340(8);
    field_20 = r1;
    field_28 = r1;
    field_30 = r1 + 1;
    *r1 = nullptr;
    ++field_28;
    new (reinterpret_cast<nn::nex::Key*>(field_40)) nn::nex::Key();
    new (reinterpret_cast<Unk_244fb08*>(field_68)) Unk_244fb08(0x20);
    new (reinterpret_cast<Unk_244fb08*>(field_90)) Unk_244fb08(0x20);
    field_b8 = false;
    field_ba = 1;
    nn::nex::RC4Encryption* r2 = Unk_15b6dc0(0x298);
    if (r2 != nullptr) {
        new (r2) nn::nex::RC4Encryption();
    }
    r2->Unk_15c73b0(false);
    *field_8 = r2;
    nn::nex::RC4Encryption* r3 = Unk_15b6dc0(0x298);
    if (r3 != nullptr) {
        new (r3) nn::nex::RC4Encryption();
    }
    r3->Unk_15c73b0(false);
    *field_20 = r3;
    nn::nex::RC4Encryption* r4 = Unk_15b6dc0(0x298);
    if (r4 != nullptr) {
        new (r4) nn::nex::RC4Encryption();
    }
    r4->Unk_15c73b0(false);
    field_38 = r4;
}
