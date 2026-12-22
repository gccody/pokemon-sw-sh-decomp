// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_126a9b0;
struct Unk_126ac90;
struct Unk_239a418_Allocator;
struct Unk_24284d0;
struct Unk_1289690_Local18_0;
struct Unk_12856c0_Made {
    Unk_12856c0_Made(Unk_239a418_Allocator*);
    Unk_12856c0_Made() {}
    Unk_1289690_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12856c0_Made, field_0, 0x0);
struct Unk_1289690_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1289690_Self_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x60];
    Unk_1289690_Local18_0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1289690_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1289690_Self_0, field_70, 0x70);
struct Unk_1289690_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1289690_Local18_0, field_48, 0x48);
struct Unk_1287db0_Made {
    Unk_1287db0_Made(Unk_239a418_Allocator*);
};
void Unk_1287c80(Unk_24284d0*, const char*, bool);
bool Unk_126a9b0_getFieldaa0(const Unk_126a9b0*);
void* Unk_126ac90_getField68(const Unk_126ac90*);

// 0x7101289690
u64 Unk_1289690(void* a0) {
    Unk_1289690_Self_0** self = static_cast<Unk_1289690_Self_0**>(a0);
    Unk_1289690_Self_0* p0 = *self;
    Unk_1287c80(reinterpret_cast<Unk_24284d0*>(p0), "OnMessageClosed", false);
    Unk_12856c0_Made l0;
    if (Unk_126a9b0_getFieldaa0(static_cast<const Unk_126a9b0*>(
            Unk_126ac90_getField68(reinterpret_cast<const Unk_126ac90*>(p0))))) {
        new (&l0) Unk_1287db0_Made(static_cast<Unk_239a418_Allocator*>(p0->field_8));
    } else {
        new (&l0) Unk_12856c0_Made(static_cast<Unk_239a418_Allocator*>(p0->field_8));
    }
    Unk_1289690_Local18_0* p1 = p0->field_70;
    u64 v0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1289690_Local18_0_48*>(&p1->field_48)->vf3();
        p0->field_70 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    p0->field_70 = l0.field_0;
    return v0;
}
