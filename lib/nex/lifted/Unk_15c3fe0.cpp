// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct HMACChecksum; } }
struct Unk_244f720 {
    virtual ~Unk_244f720();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244f720();
    u64 field_8;
    bool field_10;
    u8 _11[0xf];
    u32 field_20;
    bool field_24;
    u8 _25[0x3];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_244f720, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244f720, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244f720, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f720, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_244f720, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244f720, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244f720, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244f720, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244f720, field_48, 0x48);
struct nn::nex::HMACChecksum : Unk_244f720 {
    ~HMACChecksum();
    HMACChecksum();
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244fb08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244fb08() {}
};
inline Unk_244f720::Unk_244f720() {
    field_10 = false;
    field_8 = 0;
    new (reinterpret_cast<u8*>(static_cast<nn::nex::HMACChecksum*>(this)) + 0x18) Unk_244dc08;
    __atomic_store_n(&field_20, 1, __ATOMIC_RELEASE);
    field_24 = false;
    field_28 = 0;
    field_30 = 0;
    new (reinterpret_cast<u8*>(static_cast<nn::nex::HMACChecksum*>(this)) + 0x18) Unk_244fb08;
    field_38 = 0;
    field_40 = 6;
    field_48 = 0x40;
}

// 0x71015c3fe0
nn::nex::HMACChecksum::HMACChecksum() : Unk_244f720() {

}
