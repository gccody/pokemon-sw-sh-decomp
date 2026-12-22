// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_1650310_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1650310_Self, field_20, 0x20);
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
struct Unk_1650510_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1650510_Self, field_20, 0x20);
struct Unk_1650c10_Local38 {
    void* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1650c10_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1650c10_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1650c10_Local38, field_10, 0x10);
struct Unk_15b6dc0_Result;
struct Unk_24568c8 {
    virtual ~Unk_24568c8();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    Unk_24568c8() {}
};
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_163a360(void*);
void Unk_15b6e10(void*);
bool Unk_1650540(void*, void*, u64, u64);
void* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
void Unk_1650e70(void*, void*);
void Unk_6a6020(void*, void*);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_162eed0(nn::nex::ClientProtocol*, u32);

// 0x7101650310
void Unk_1650310(void* a0) {
    Unk_1650310_Self* self = static_cast<Unk_1650310_Self*>(a0);
    new (self) Unk_2456868;
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20));
    Unk_163a360(self);
    Unk_15b6e10(self);
}

// 0x7101650510
bool Unk_1650510(void* a0, void* a1, u32 a2, u64 a3) {
    Unk_1650510_Self* self = static_cast<Unk_1650510_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_1650540(self->field_20, a1, reinterpret_cast<u64>(&l0), a3);
}

// 0x7101650c10
void Unk_1650c10(void* a0, void* a1) {
    void* r0 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    if (r0 != nullptr) {
        Unk_1650e70(a0, r0);
        return;
    }
    Unk_1650c10_Local38 l0;
    l0.field_8 = nullptr;
    l0.field_10 = 0;
    l0.field_0 = &l0.field_8;
    Unk_1650e70(a0, &l0);
    Unk_6a6020(&l0, l0.field_8);
}

// 0x7101650df0
void Unk_1650df0(void* a0) {
    Unk_1638220(static_cast<nn::nex::ClientProtocol*>(a0));
    Unk_15b6e10(a0);
}

// 0x7101650e20
Unk_15b6dc0_Result* Unk_1650e20() {
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        Unk_162eed0(reinterpret_cast<nn::nex::ClientProtocol*>(r0), 1);
        new (r0) Unk_24568c8;
        return r0;
    }
    return r0;
}
