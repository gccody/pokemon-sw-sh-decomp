// Scope: common
#include <types.h>
#include <new>
#include <types.h>
namespace nn { namespace nex { struct Buffer; } }
struct nn::nex::Buffer {
    void Unk_15c7dd0(u64, u8);
    ~Buffer();
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x2b];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
struct Unk_15d78c0_Self {
    u64 _0[0x1d];
    u64 field_e8;
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d78c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_15d78c0_Self, field_f0, 0xf0);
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
u64 Unk_15c7dc0_get();
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);

// 0x71015d78c0
bool Unk_15d78c0(void* a0, u64 a1, u64, void* a3, u64 a4) {
    Unk_15d78c0_Self* self = static_cast<Unk_15d78c0_Self*>(a0);
    if (self->field_e8 != 0) {
        nn::nex::Buffer l0;
        new (&l0) Unk_244dc08;
        __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
        l0.field_c = false;
        new (&l0) Unk_244f8e8;
        (&l0)->Unk_15c7dd0(Unk_15c7dc0_get(), 0);
        if (reinterpret_cast<bool (*)(void*, void*, void*, u64)>(self->field_e8)(self->field_f0, a3, &l0, a4)) {
            Unk_15c4e00(static_cast<nn::nex::Buffer*>(a3), l0);
        } else {
            return false;
        }
    }
    return true;
}
