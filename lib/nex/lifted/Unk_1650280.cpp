// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_162fe20;
struct Unk_162fef0;
namespace nn { namespace nex { struct String; } }
struct Unk_1650280_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1650280_Self, field_20, 0x20);
struct Unk_2456868 {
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
    Unk_2456868() {}
};
struct Unk_1650730_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1650730_Self, field_20, 0x20);
struct Unk_1650950_S0 {
    u64 _0[0x3];
};
struct Unk_16509a0_S0 {
    u64 _0[0x3];
};
struct Unk_2455dd8 {
    explicit Unk_2455dd8(u32 protocolId);
};
void Unk_1650a70(void*, u16);
namespace nn { namespace util { void ReferSymbol(const void*); }}
bool Unk_1650760(void*, void*, u64, void*);
void Unk_162fef0_set(Unk_162fef0*, u32, u64);
void Unk_162fe20_call(Unk_162fe20*, void*, u32);
void Unk_162fe60(Unk_162fef0*, const nn::nex::String&, const nn::nex::String&);

// 0x7101650280
void Unk_1650280(void* a0) {
    Unk_1650280_Self* self = static_cast<Unk_1650280_Self*>(a0);
    new (self) Unk_2455dd8(0x6e);
    new (self) Unk_2456868;
    Unk_1650a70(self->field_20, 0x6e);
    nn::util::ReferSymbol(reinterpret_cast<const void*>("SDK MW+Nintendo+NEX_UT-4_6_8"));
}

// 0x7101650730
bool Unk_1650730(void* a0, void* a1, u8 a2, void* a3) {
    Unk_1650730_Self* self = static_cast<Unk_1650730_Self*>(a0);
    u8 l0;
    l0 = a2;
    return Unk_1650760(self->field_20, a1, reinterpret_cast<u64>(&l0), a3);
}

// 0x7101650950
Unk_1650950_S0 Unk_1650950(void* a0, u32 a1) {
    Unk_1650950_S0 result;
    Unk_162fef0_set(reinterpret_cast<Unk_162fef0*>(&result), 0, 0xdead9ed5);
    Unk_162fe20_call(reinterpret_cast<Unk_162fe20*>(&result), a0, a1);
    return result;
}

// 0x71016509a0
Unk_16509a0_S0 Unk_16509a0(void* a0, void* a1) {
    Unk_16509a0_S0 result;
    Unk_162fef0_set(reinterpret_cast<Unk_162fef0*>(&result), 0, 0xdead9ed5);
    Unk_162fe60(reinterpret_cast<Unk_162fef0*>(&result), *static_cast<nn::nex::String*>(a0), *static_cast<nn::nex::String*>(a1));
    return result;
}
