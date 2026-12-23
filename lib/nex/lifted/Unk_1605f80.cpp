// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15bb890;
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct PRUDPMessageSelector; } }
struct Unk_1605f80_Self_20;
struct nn::nex::PRUDPMessageSelector {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    PRUDPMessageSelector();
    Unk_1605f80_Self_20** field_8;
    Unk_1605f80_Self_20** field_10;
    Unk_1605f80_Self_20** field_18;
    Unk_1605f80_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, field_20, 0x20);
struct Unk_1605f80_Self_20 {
    u64 _0[0x1];
    u8 field_8[0x8];
    u64 field_10;
    u8 _18[0x18];
    u64 field_30;
    u64 field_38;
    u8 _40[0x998];
    u8 field_9d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1605f80_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1605f80_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1605f80_Self_20, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1605f80_Self_20, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1605f80_Self_20, field_9d8, 0x9d8);
struct nn::nex::CriticalSection {
    CriticalSection(u32, bool);
};
struct Unk_2452df8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452df8() {}
};
struct Unk_24516c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_24516c8();
};
struct Unk_2451720 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_2451720();
};
struct Unk_24512c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_24512c8();
};
Unk_1605f80_Self_20** Unk_15b9340(u64);
Unk_1605f80_Self_20* Unk_15b6dc0(u64);
void Unk_15bb890_init(Unk_15bb890*);
void Unk_15bae60_seed(Unk_15bb890*, u32);
u32 Unk_15baf90_call();
inline Unk_24516c8::Unk_24516c8() {

}

inline Unk_2451720::Unk_2451720() {

}

inline Unk_24512c8::Unk_24512c8() {
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_1605f80_Self_20*>(this)) + 0x8) Unk_2452df8;
}

// 0x7101605f80
nn::nex::PRUDPMessageSelector::PRUDPMessageSelector() {
    field_8 = nullptr;
    field_10 = nullptr;
    field_18 = nullptr;
    Unk_1605f80_Self_20** r0 = Unk_15b9340(0x10);
    field_8 = r0;
    field_10 = r0;
    field_18 = r0 + 2;
    *r0 = nullptr;
    Unk_1605f80_Self_20** p0 = field_10;
    field_10 = p0 + 1;
    p0[1] = nullptr;
    ++field_10;
    Unk_1605f80_Self_20* r1 = Unk_15b6dc0(8);
    if (r1 != nullptr) {
        new (r1) Unk_24516c8();
    }
    *field_8 = r1;
    Unk_1605f80_Self_20* r2 = Unk_15b6dc0(0xa20);
    if (r2 != nullptr) {
        new (r2) Unk_2451720();
        Unk_15bb890_init(reinterpret_cast<Unk_15bb890*>(r2->field_8));
        new (reinterpret_cast<nn::nex::CriticalSection*>(r2->field_9d8)) nn::nex::CriticalSection(1, true);
        Unk_15bae60_seed(reinterpret_cast<Unk_15bb890*>(r2->field_8), Unk_15baf90_call());
    }
    field_8[1] = r2;
    Unk_1605f80_Self_20* r3 = Unk_15b6dc0(0x40);
    if (r3 != nullptr) {
        new (r3) Unk_24512c8();
        r3->field_10 = 0;
        r3->field_30 = 0;
        r3->field_38 = 0;
    }
    field_20 = r3;
}
