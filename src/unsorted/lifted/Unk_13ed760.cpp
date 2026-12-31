// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_66efd0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_13ed760_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2438198;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2438198* vf2(u64, u64);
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
};
struct Unk_2438198 {
    Unk_2438198(u64, u64);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_2438198* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2438198, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2438198, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2438198, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2438198, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2438198, field_48, 0x48);
struct Unk_13ed760_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed760_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x320];
    Unk_2438198* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13ed760_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13ed760_Self_84, field_380, 0x380);
struct Unk_13ed760_Self;
struct Unk_13ed760_Local38_0;
struct Unk_13ed760_Local38 {
    Unk_13ed760_Local38() {}
    Unk_13ed760_Local38(const Unk_13ed760_Local38&);
    Unk_13ed760_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ed760_Local38, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13ed760_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed760_Local38_0, field_48, 0x48);
Unk_13ed760_Local38 Unk_13f9120(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;

// 0x71013ed760
u64 Unk_13ed760(void* a0) {
    Unk_13ed760_Self* self = static_cast<Unk_13ed760_Self*>(a0);
    Unk_13ed760_Self_84* p0 =
        *reinterpret_cast<Unk_13ed760_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_13ed760_Local38 l0 = Unk_13f9120(p0);
    Unk_13ed760_Local38_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_13ed760_Local38_0_48*>(&p1->field_48)->vf3();
    Unk_24ba560_Data_0_68* p2 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_2438198* r1 = p2->vf2(0x78, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    new (r1) Unk_2438198(reinterpret_cast<u64>(p2), reinterpret_cast<u64>(p0));
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x78;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13ed760_Self_84_380_48*>(&r1->field_48)->vf2();
    }
    Unk_2438198* p3 = p0->field_380;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13ed760_Self_84_380_48*>(&p3->field_48)->vf3();
        p0->field_380 = nullptr;
    }
    void* p4 = p0->field_60;
    p0->field_380 = r1;
    amx_RaiseError(static_cast<Unk_66efd0*>(p4), 0xc);
    return 0;
}
