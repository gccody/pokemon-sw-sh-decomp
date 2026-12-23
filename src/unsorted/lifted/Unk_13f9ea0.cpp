// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13e4b50_Cache;
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f9ea0_Return {
    u64 _0[0x3];
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
struct Unk_13f9ea0_Self {
    u64 _0[0x6c];
    s32 field_360;
};
PKMN_OFFSET_ASSERT(Unk_13f9ea0_Self, field_360, 0x360);
Unk_13f9ea0_Return Unk_13e4fc0(Unk_13e4b50_Cache*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013f9ea0
Unk_13f9ea0_Return Unk_13f9ea0(void* a0) {
    Unk_13f9ea0_Self* self = static_cast<Unk_13f9ea0_Self*>(a0);
    Unk_13f9ea0_Return result;
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e0* p1 = p0->field_1e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p1->field_48)->vf2();
    }
    s32 v0 = self->field_360;
    u64 v2;
    if (!(static_cast<u32>(v0) > 1)) {
        u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x350)[v0];
        v2 = v1;
    } else {
        v2 = 0xcbf29ce484222645;
    }
    new (&result) Unk_13f9ea0_Return(Unk_13e4fc0(reinterpret_cast<Unk_13e4b50_Cache*>(p1), v2));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p1->field_48)->vf3();
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
        return result;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
    return result;
}
