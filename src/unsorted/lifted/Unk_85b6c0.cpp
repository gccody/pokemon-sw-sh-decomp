// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9ba0;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196b0;
struct Unk_819a10;
struct Unk_850fb0_Arg;
struct Unk_85b6c0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_85b6c0_Local28, field_0, 0x0);
struct Unk_85b6c0_Self {
    u8 _0[0x40];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85b6c0_Self, field_40, 0x40);
struct Unk_85d390_Self {
    u8 _0[0x40];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85d390_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u8 Unk_7f7ae0_call(u16, u32);
bool Unk_85b420(void*, u8, u32);
void Unk_819a10_call(const Unk_819a10*);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef540_call(void*);
bool Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
u32 Unk_7f7ff0(u32);

// 0x710085b6c0
void Unk_85b6c0(void* a0, u8 a1) {
    Unk_85b6c0_Self* self = static_cast<Unk_85b6c0_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2) != a1) {
        return;
    }
    if (!Unk_85b420(self, a1,
                    Unk_7f7ae0_call(static_cast<u16>(Unk_7e9ba0_getField38(
                                        static_cast<const Unk_7e9ba0*>(self->field_40))),
                                    6))) {
        return;
    }
    Unk_819a10_call(reinterpret_cast<const Unk_819a10*>(self));
    Unk_85b6c0_Local28 l0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_0 = a1;
    Unk_81a5c0(reinterpret_cast<const Unk_819600_Self*>(self),
               *reinterpret_cast<Unk_850fb0_Arg*>(&l0));
}

// 0x710085d240
void Unk_85d240(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    bool v0;
    if (Unk_7ef540_call(Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1))) {
        bool r0 = Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x3f, 3);
        v0 = r0;
    } else {
        v0 = false;
    }
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, v0);
}

// 0x710085d390
void Unk_85d390(void* a0, u8 a1) {
    Unk_85d390_Self* self = static_cast<Unk_85d390_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 4) != a1) {
        return;
    }
    bool v0;
    if (Unk_7f7ff0(Unk_7f7ae0_call(
            static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))),
            6)) != 0) {
        bool r0 = Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x3f, 3);
        v0 = r0;
    } else {
        v0 = false;
    }
    Unk_8196b0_call(reinterpret_cast<const Unk_8196b0*>(self), 0, v0);
}
