// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace crypto { namespace detail { struct Md5Impl; } } }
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
struct Unk_15ef430_Self_8_28 {
    u64 _0[0x16];
    u8 field_b0[0x90];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_15ef430_Self_8_28, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15ef430_Self_8_28, field_140, 0x140);
struct Unk_15ef430_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x8];
    u8 field_28[0x10];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_15ef430_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ef430_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15ef430_Self_8, field_38, 0x38);
struct Unk_15ef430_Self {
    u64 _0[0x1];
    Unk_15ef430_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15ef430_Self, field_8, 0x8);
struct Unk_15ef980_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ef980_Self, field_10, 0x10);
struct nn::crypto::detail::Md5Impl {
    ~Md5Impl();
    u64 _0[0xc];
    u8 field_60[0x18];
};
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_60, 0x60);
struct Unk_15f5a10_Self_140;
struct Unk_15f5a10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u64, void*);
    u8 _8[0xd8];
    u8 field_e0[0x60];
    Unk_15f5a10_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_15f5a10_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15f5a10_Self, field_140, 0x140);
struct Unk_15f5a10_Self_140 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15f5a10_Self_140, field_8, 0x8);
Unk_15ef430_Self_8_28* Unk_1616220(void*, void*);
void Unk_1618200(void*, void*);
u32 Unk_1618500(void*);
u16 Unk_1618110(void*);
void Unk_15c6470(void*);
void Unk_15c42c0(void*, u64, u64);
void Unk_15c42d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_160c500(void*, void*, void*);
void Unk_160cd50(void*);

// 0x71015ef430
bool Unk_15ef430(void* a0, void* a1, void* a2) {
    Unk_15ef430_Self* self = static_cast<Unk_15ef430_Self*>(a0);
    nn::nex::InetAddress l0;
    Unk_15ef430_Self_8* p0 = self->field_8;
    Unk_15ef430_Self_8_28* r0 = Unk_1616220(p0->field_20, a1);
    bool v0;
    if (static_cast<void*>(reinterpret_cast<Unk_15ef430_Self_8_28*>(p0->field_28)) != r0) {
        void* p1 = r0->field_b0;
        r0->field_140 = p0->field_38;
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

// 0x71015ef980
void Unk_15ef980(void* a0, u32 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    Unk_15ef980_Self* self = static_cast<Unk_15ef980_Self*>(a0);
    nn::crypto::detail::Md5Impl l0;
    Unk_15c6470(&l0);
    Unk_15c42c0(&l0, a2, a3);
    Unk_15c42c0(&l0, a4, 0x1c);
    if (a5 != 0 && a6 != 0) {
        if (a1 != 0) {
            Unk_15c42c0(&l0, a5, a6);
        } else {
            Unk_15c42c0(&l0, a5, a6 < 0x32 ? a6 : 0x32);
        }
    }
    Unk_15c42d0(&l0);
    memcpy(self, reinterpret_cast<const void*>(l0.field_60), 0x10);
    self->field_10 = 0x10;
}

// 0x71015f5a10
void Unk_15f5a10(void* a0) {
    Unk_15f5a10_Self* self = static_cast<Unk_15f5a10_Self*>(a0);
    if (self->field_140->field_8 == 0) {
        return;
    }
    void* p0 = self->field_e0;
    for (;;) {
        nn::nex::InetAddress l0;
        u64 l1;
        if (!Unk_160c500(p0, &l1, &l0)) {
            break;
        }
        self->vf7(l1, &l0);
        Unk_160cd50(p0);
    }
}
