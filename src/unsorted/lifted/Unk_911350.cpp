// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_911350_Self_10;
struct Unk_911350_Self {
    u8 _0[0x10];
    Unk_911350_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_911350_Self, field_10, 0x10);
struct Unk_911350_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_911350_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_911350_Self_10, field_48, 0x48);
struct Unk_23be038 {
    virtual ~Unk_23be038();
    Unk_23be038() {}
};

// 0x7100911350
Unk_911350_Self_10* Unk_911350(void* a0) {
    Unk_911350_Self* self = static_cast<Unk_911350_Self*>(a0);
    new (self) Unk_23be038;
    Unk_911350_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_911350_Self_10_48*>(&p0->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_911350_Self_10*>(r0);
    }
    return p0;
}
