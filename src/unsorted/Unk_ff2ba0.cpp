// Scope: common
#include <types.h>
#include "gflnet3/src/p2p/sync/ping/Unk_6c2a10.h"
struct Unk_106c9a0_Source;
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_ff2ba0_Value {
    u32 field_0;
    u16 field_4;
};
class Unk_240b178 {
public:
    virtual ~Unk_240b178() {}
    virtual const u8* vf2() const;
    virtual void vf3();
    u8 field_8[0x163];
    Unk_23a3db8_Optional<Unk_ff2ba0_Value> field_16c;
};
PKMN_OFFSET_ASSERT(Unk_240b178, field_16c, 0x16c);
Unk_23a3db8_Optional<Unk_240b178> Unk_104ba50(const Unk_106c9a0_Source& source, u8 arg);

struct Unk_ff2ba0_Self {
    u8 _0[0x68];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Self, field_68, 0x68);
struct Unk_ff2ba0_Source {
    ~Unk_ff2ba0_Source() {
        if (field_1e0)
            field_1e0 = false;
        if (field_190)
            field_190 = false;
        if (field_e0)
            field_e0 = false;
        if (field_90) {
            if (field_98)
                field_98 = false;
            field_90 = false;
        }
        if (field_60)
            field_60 = false;
        if (field_4c)
            field_4c = false;
        if (field_28)
            field_28 = false;
        if (field_18)
            field_18 = false;
        if (field_10)
            field_10 = false;
    }
    u64 _0[0x2];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x7];
    bool field_98;
    u8 _99[0x47];
    bool field_e0;
    u8 _e1[0xaf];
    bool field_190;
    u8 _191[0x4f];
    bool field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ff2ba0_Source, field_1e0, 0x1e0);

struct Unk_1063fe0_Self;
void Unk_1063fe0(Unk_1063fe0_Self*);
Unk_ff2ba0_Source Unk_1064a20(void*);
void Unk_1061740(u64, void*, u64);
extern void* Unk_24ba5b8;
extern u64 Unk_27d1048;

// 0x7100ff2ba0
void Unk_ff2ba0(void* a0) {
    Unk_ff2ba0_Self* self = static_cast<Unk_ff2ba0_Self*>(a0);
    if (self->field_68 == 0)
        return;
    if (--self->field_68 != 0)
        return;
    self->field_68 = 0x64;
    Unk_1063fe0(static_cast<Unk_1063fe0_Self*>(Unk_24ba5b8));
    Unk_ff2ba0_Source source = Unk_1064a20(Unk_24ba5b8);
    Unk_23a3db8_Optional<Unk_240b178> message =
        Unk_104ba50(reinterpret_cast<const Unk_106c9a0_Source&>(source), 1);
    if (message) {
        Unk_23a3d58 packet = Unk_6c2450((*message).vf2(), Unk_Temporary<u64>(0xff));
        Unk_1061740(Unk_27d1048, const_cast<u8*>(packet.Unk_23a3d58::vf2()), 0x168);
    }
}
