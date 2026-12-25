// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_15c6d20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(void*, void*);
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);
void Unk_15b9390(void*);
extern u64 Unk_244f8e0 __attribute__((visibility("hidden")));

// 0x71015c6d20
u32 Unk_15c6d20(void* a0, void* a1) {
    Unk_15c6d20_Self* self = static_cast<Unk_15c6d20_Self*>(a0);
    if (a1 == nullptr) {
        return 3;
    }
    nn::nex::Buffer l0;
    new (&l0) Unk_244dc08;
    __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
    new (&l0) Unk_244f8e8;
    u64 v0 = Unk_244f8e0;
    l0.field_c = false;
    l0.field_18 = 0;
    l0.field_20 = v0;
    l0.field_28 = 0;
    l0.field_30 = false;
    l0.field_10 = (&l0)->Unk_15c7e10(v0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x31) = 0;
    u32 r0 = self->vf4(a1, &l0);
    if (r0 == 0) {
        Unk_15c4e00(static_cast<nn::nex::Buffer*>(a1), l0);
    }
    u64 v1 = l0.field_10;
    new (&l0) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v1));
    return r0;
}
