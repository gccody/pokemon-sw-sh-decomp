// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6c2000;
struct Unk_1062cc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Unk_1062cc0_Local28 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_1062cc0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1062cc0_Local28, field_4, 0x4);
struct Unk_1062cc0_Local38 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_1062cc0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1062cc0_Local38, field_4, 0x4);
struct Unk_1062cc0_Local40 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_1062cc0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1062cc0_Local40, field_4, 0x4);
struct Unk_23a3db8 {
    void* Unk_6c2b60();
};
struct Unk_10633b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Unk_10633b0_Local28 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_10633b0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10633b0_Local28, field_4, 0x4);
struct Unk_10633b0_Local38 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_10633b0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10633b0_Local38, field_4, 0x4);
struct Unk_10633b0_Local40 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_10633b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10633b0_Local40, field_4, 0x4);
u64 Unk_6c1f90(void*);
u16* Unk_6c1ff0(void*);
u16 Unk_65c700(const void*, s64);
bool Unk_6c1cb0(void*, void*);
void* Unk_6c2000_getField2Ptr(Unk_6c2000*);
bool Unk_6c1ed0(void*, void*);
extern Unk_23a3db8* Unk_27790f0;
extern u8 Unk_27790e8;

// 0x7101062cc0
bool Unk_1062cc0(void* a0) {
    Unk_1062cc0_Self* self = static_cast<Unk_1062cc0_Self*>(a0);
    Unk_23a3db8* p0 = Unk_27790f0;
    bool v1;
    if (p0 != nullptr) {
        u64 r0 = Unk_6c1f90(self->vf2());
        Unk_1062cc0_Local28 l0;
        l0.field_0 = static_cast<u32>(r0);
        l0.field_4 = static_cast<u32>(r0 >> 0x20);
        u16 v0 = *Unk_6c1ff0(&l0);
        if (v0 == Unk_65c700(reinterpret_cast<const void*>(reinterpret_cast<u64>(self->vf2()) + 2),
                             0x1fe)) {
            u64 r1 = Unk_6c1f90(self->vf2());
            Unk_1062cc0_Local38 l1;
            l1.field_0 = static_cast<u32>(r1);
            l1.field_4 = static_cast<u32>(r1 >> 0x20);
            if (Unk_6c1cb0(Unk_6c2000_getField2Ptr(reinterpret_cast<Unk_6c2000*>(&l1)),
                           &Unk_27790e8)) {
                u64 r2 = Unk_6c1f90(self->vf2());
                Unk_1062cc0_Local40 l2;
                l2.field_0 = static_cast<u32>(r2);
                l2.field_4 = static_cast<u32>(r2 >> 0x20);
                void* r3 = Unk_6c2000_getField2Ptr(reinterpret_cast<Unk_6c2000*>(&l2));
                v1 = Unk_6c1ed0(r3, p0->Unk_6c2b60());
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}

// 0x71010633b0
bool Unk_10633b0(void* a0) {
    Unk_10633b0_Self* self = static_cast<Unk_10633b0_Self*>(a0);
    Unk_23a3db8* p0 = Unk_27790f0;
    bool v1;
    if (p0 != nullptr) {
        u64 r0 = Unk_6c1f90(self->vf2());
        Unk_10633b0_Local28 l0;
        l0.field_0 = static_cast<u32>(r0);
        l0.field_4 = static_cast<u32>(r0 >> 0x20);
        u16 v0 = *Unk_6c1ff0(&l0);
        if (v0 == Unk_65c700(reinterpret_cast<const void*>(reinterpret_cast<u64>(self->vf2()) + 2),
                             0xc6)) {
            u64 r1 = Unk_6c1f90(self->vf2());
            Unk_10633b0_Local38 l1;
            l1.field_0 = static_cast<u32>(r1);
            l1.field_4 = static_cast<u32>(r1 >> 0x20);
            if (Unk_6c1cb0(Unk_6c2000_getField2Ptr(reinterpret_cast<Unk_6c2000*>(&l1)),
                           &Unk_27790e8)) {
                u64 r2 = Unk_6c1f90(self->vf2());
                Unk_10633b0_Local40 l2;
                l2.field_0 = static_cast<u32>(r2);
                l2.field_4 = static_cast<u32>(r2 >> 0x20);
                void* r3 = Unk_6c2000_getField2Ptr(reinterpret_cast<Unk_6c2000*>(&l2));
                v1 = Unk_6c1ed0(r3, p0->Unk_6c2b60());
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
