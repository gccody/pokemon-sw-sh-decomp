// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1633bd0;
struct Unk_244d698;
namespace nn { namespace nex { struct StationURL; } }
struct nn::nex::StationURL {
    StationURL();
    ~StationURL();
    u64 _0[0xe];
};
struct Unk_15b5680_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32, u64);
};
struct Unk_15b5680_Self_28 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_15b5680_Self_28, field_90, 0x90);
struct Unk_15b5680_Self_10;
struct Unk_15b5680_Self {
    u64 _0[0x2];
    Unk_15b5680_Self_10* field_10;
    u8 _18[0x8];
    Unk_15b5680_Self_20* field_20;
    Unk_15b5680_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b5680_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b5680_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15b5680_Self, field_28, 0x28);
struct Unk_15b5680_Self_10 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b5680_Self_10, field_18, 0x18);
u64 Unk_164b390(const Unk_244d698*, u16);
void Unk_1633bd0_set(Unk_1633bd0*, u64);

// 0x71015b5680
void Unk_15b5680(void* a0) {
    Unk_15b5680_Self* self = static_cast<Unk_15b5680_Self*>(a0);
    u64 r0 = Unk_164b390(reinterpret_cast<const Unk_244d698*>(self), 3);
    void* p0 = self->field_28->field_90;
    if (p0 != nullptr) {
        Unk_1633bd0_set(static_cast<Unk_1633bd0*>(p0), r0);
    }
    Unk_15b5680_Self_20* p1 = self->field_20;
    if (p1 == nullptr) {
        return;
    }
    if (r0 != 0) {
        p1->vf13(self->field_10->field_18, r0 + 0x10);
        return;
    }
    nn::nex::StationURL l0;
    p1->vf13(0, reinterpret_cast<u64>(&l0));
}
