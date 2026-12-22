// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct InetAddress; } }
struct nn::nex::InetAddress {
    InetAddress();
    u64 Unk_16180e0() const;
    ~InetAddress();
    u64 _0[0x11];
    u32 field_88;
    u8 _8c[0x4];
};
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_88, 0x88);
struct Unk_160b230_Self_18_a0 {
    u64 _0[0x16];
    u8 field_b0[0x90];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18_a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18_a0, field_140, 0x140);
struct Unk_160b230_Self_18 {
    u64 _0[0x13];
    u8 field_98[0x8];
    u8 field_a0[0x10];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18, field_b0, 0xb0);
struct Unk_160b230_Self {
    u64 _0[0x3];
    Unk_160b230_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_160b230_Self, field_18, 0x18);
Unk_160b230_Self_18_a0* Unk_1616220(void*, void*);
void Unk_1618200(void*, void*);
u32 Unk_1618500(void*);
u16 Unk_1618110(void*);

// 0x710160b230
bool Unk_160b230(void* a0, void* a1, void* a2) {
    Unk_160b230_Self* self = static_cast<Unk_160b230_Self*>(a0);
    nn::nex::InetAddress l0;
    Unk_160b230_Self_18* p0 = self->field_18;
    Unk_160b230_Self_18_a0* r0 = Unk_1616220(p0->field_98, a1);
    bool v0;
    if (static_cast<void*>(reinterpret_cast<Unk_160b230_Self_18_a0*>(p0->field_a0)) != r0) {
        void* p1 = r0->field_b0;
        r0->field_140 = p0->field_b0;
        Unk_1618200(&l0, p1);
        u32 r1 = Unk_1618500(a1);
        u32 r2 = Unk_1618500(&l0);
        if (r1 != r2 || Unk_1618110(a1) != Unk_1618110(&l0)) {
            if (a2 != nullptr) {
                u64 r3 = static_cast<nn::nex::InetAddress*>(a2)->Unk_16180e0();
                if (r3 != (&l0)->Unk_16180e0() || static_cast<nn::nex::InetAddress*>(a2)->field_88 != l0.field_88) {
                    v0 = false;
                    return v0;
                }
            }
            v0 = true;
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}
