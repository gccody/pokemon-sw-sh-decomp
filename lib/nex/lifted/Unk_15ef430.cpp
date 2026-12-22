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
void Unk_15c6470(void*);
void Unk_15c42c0(void*, u64, u64);
void Unk_15c42d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_160c500(void*, void*, void*);
void Unk_160cd50(void*);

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
