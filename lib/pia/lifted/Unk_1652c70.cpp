// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
struct nn::pia::Unk_1652c70 {
    virtual ~Unk_1652c70();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_1652c70();
    Unk_1652c70(const nn::pia::Unk_1652c70&);
    u8 field_8[0x10];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_1652ca0_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x10];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1652ca0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1652ca0_Arg1, field_18, 0x18);
struct Unk_1653a70_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1653a70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1653a70_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1653a70_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1653a70_Self, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_1653a70_Self, field_c, 0xc);
struct nn::pia::Unk_1655c60 {
    Unk_1655c60(s32);
};
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" int memcmp(const void*, const void*, unsigned long);
extern u8 Unk_1f3f374 __attribute__((visibility("hidden")));
extern u8 Unk_1f3f384 __attribute__((visibility("hidden")));
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}

// 0x7101652c70
nn::pia::Unk_1652c70::Unk_1652c70() {
    void* p0 = field_8;
    field_18 = 0;
    memset(p0, 0, 0x10);
}

// 0x7101652ca0
nn::pia::Unk_1652c70::Unk_1652c70(const nn::pia::Unk_1652c70& a0) {
    memcpy(field_8, reinterpret_cast<const void*>(reinterpret_cast<Unk_1652ca0_Arg1*>(const_cast<nn::pia::Unk_1652c70*>(&a0))->field_8), 0x10);
    field_18 = reinterpret_cast<Unk_1652ca0_Arg1*>(const_cast<nn::pia::Unk_1652c70*>(&a0))->field_18;
}

// 0x7101653a70
bool Unk_1653a70(void* a0) {
    Unk_1653a70_Self* self = static_cast<Unk_1653a70_Self*>(a0);
    s32 r0 = memcmp(reinterpret_cast<const void*>(&self->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10);
    if (r0 != 0) {
        s32 r1 = memcmp(reinterpret_cast<const void*>(&self->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10);
        if (r1 != 0 && memcmp(reinterpret_cast<const void*>(self->field_c), reinterpret_cast<const void*>(&Unk_1f3f374), 0xc) != 0) {
            u32 v0 = memcmp(reinterpret_cast<const void*>(&self->field_8), reinterpret_cast<const void*>(&Unk_1f3f384), 0x10) == 0;
            return v0 != 0;
        }
        if (self->field_b != 0x7f) {
            return false;
        }
        if (self->field_a != 0) {
            return false;
        }
        if (self->field_9 != 0) {
            return false;
        }
        u32 v1 = self->field_8 == 1;
        return v1 != 0;
    }
    return r0;
}

// 0x7101655c60
nn::pia::Unk_1655c60::Unk_1655c60(s32) {
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(this), true, 0);
}
