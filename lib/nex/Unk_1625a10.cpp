// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>
struct Unk_15bbc10;
struct Unk_15bd900;
namespace nn { namespace nex { struct StringStream; } }
struct Unk_1625a10_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct nn::nex::StringStream {
    void* Unk_15bd4f0(const nn::nex::String&);
};
struct Unk_1625a10_Local78 {
    u32 field_0;
    u8 _4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_1625a10_Local78, field_0, 0x0);
struct Unk_1625a10_Self {
    u64 _0[0xa];
    u8 field_50[0x168];
    u64 field_1b8;
    u8 _1c0[0x60];
    u64 field_220;
};
PKMN_OFFSET_ASSERT(Unk_1625a10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1625a10_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1625a10_Self, field_220, 0x220);
u64 Unk_15bd900_get(const Unk_15bd900*);
nn::nex::StringStream* Unk_15b82d0(void*, u64);
extern u8 Unk_1b00e2d __attribute__((visibility("hidden")));
extern u8 Unk_1ae15a3 __attribute__((visibility("hidden")));

// 0x7101625a10
Unk_15bbc10 Unk_1625a10(void* a0, void* a1, void* a2) {
    Unk_1625a10_Self* self = static_cast<Unk_1625a10_Self*>(a0);
    Unk_15bbc10 result;
    reinterpret_cast<Unk_1625a10_Self_1b8*>(&self->field_1b8)->vf2();
    if (self->field_220 != 0) {
        new (&result) Unk_15bbc10(0x80010001);
        reinterpret_cast<Unk_1625a10_Self_1b8*>(&self->field_1b8)->vf4();
        return result;
    }
    if (Unk_15bd900_get(reinterpret_cast<const Unk_15bd900*>(reinterpret_cast<nn::nex::StringStream*>(self->field_50))) != 0) {
        Unk_15b82d0(reinterpret_cast<nn::nex::StringStream*>(self->field_50), reinterpret_cast<u64>(&Unk_1b00e2d));
    }
    {
        nn::nex::String l1(static_cast<const char*>(a1));
        nn::nex::String l2(static_cast<const char*>(a2));
        Unk_15b82d0(reinterpret_cast<nn::nex::StringStream*>(self->field_50)->Unk_15bd4f0(l1), reinterpret_cast<u64>(&Unk_1ae15a3))->Unk_15bd4f0(l2);
        new (&result) Unk_15bbc10(0x10001);
    }
    reinterpret_cast<Unk_1625a10_Self_1b8*>(&self->field_1b8)->vf4();
    return result;
}
