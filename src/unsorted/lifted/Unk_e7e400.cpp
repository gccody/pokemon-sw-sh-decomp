// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e7e400_Local38_0;
struct Unk_e7e400_S0 {
    u8 _0[0x7f];
    bool field_7f;
    u8 _80[0x8];
    Unk_e7e400_Local38_0* field_88;
    u8 _90[0x100];
};
PKMN_OFFSET_ASSERT(Unk_e7e400_S0, field_7f, 0x7f);
PKMN_OFFSET_ASSERT(Unk_e7e400_S0, field_88, 0x88);
struct Unk_e7e400_Local38 {
    Unk_e7e400_Local38() {}
    Unk_e7e400_Local38(const Unk_e7e400_Local38&);
    Unk_e7e400_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e7e400_Local38, field_0, 0x0);
struct Unk_e7e400_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7e400_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0xc80];
    u32 field_c90;
};
PKMN_OFFSET_ASSERT(Unk_e7e400_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7e400_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7e400_Self, field_c90, 0xc90);
struct Unk_e7e400_S1 {
    u64 _0[0x14];
    u64 field_a0;
    u8 _a8[0xe8];
};
PKMN_OFFSET_ASSERT(Unk_e7e400_S1, field_a0, 0xa0);
struct Unk_e7e400_S2 {
    u64 _0[0x24];
    u64 field_120;
    u8 _128[0x68];
};
PKMN_OFFSET_ASSERT(Unk_e7e400_S2, field_120, 0x120);
struct Unk_e7e400_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7e400_Local38_0, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern "C" char* strncpy(char*, const char*, unsigned long);
Unk_e7e400_Local38 Unk_5de890(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
extern void* Unk_24ba738;

// 0x7100e7e400
bool Unk_e7e400(void* a0, void* a1, void* a2) {
    Unk_e7e400_Self* self = static_cast<Unk_e7e400_Self*>(a0);
    u64 v0 = self->field_8;
    if (v0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1 = self->field_c90;
    if (v1 > 7) {
        return false;
    }
    strncpy(reinterpret_cast<char*>(
                static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(v1) * 0x190)) +
                reinterpret_cast<u64>(self->field_10)),
            static_cast<const char*>(a2), 0x7f);
    u32 v2 = self->field_c90;
    Unk_e7e400_S0* p0 = &reinterpret_cast<Unk_e7e400_S0*>(self->field_10)[v2];
    p0->field_7f = false;
    u64 v3 = self->field_8;
    void* p1 = Unk_24ba738;
    Unk_e7e400_Local38 l0 = Unk_5de890(p1, 1, a1, 0, v3, 0);
    Unk_e7e400_Local38_0* p2 = p0->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e7e400_Local38_0_48*>(&p2->field_48)->vf3();
        p0->field_88 = nullptr;
    }
    Unk_e7e400_Local38_0* p3 = l0.field_0;
    p0->field_88 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e7e400_Local38_0_48*>(&p3->field_48)->vf2();
        u64 v4 = reinterpret_cast<Unk_e7e400_S1*>(self)[v2].field_a0;
        if (v4 != 0 || reinterpret_cast<Unk_e7e400_S2*>(self)[v2].field_120 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3),
                       reinterpret_cast<u8*>(self) + static_cast<u64>(v2) * 0x190 + 0x90, true);
        }
        reinterpret_cast<Unk_e7e400_Local38_0_48*>(&p3->field_48)->vf3();
    }
    u32 v5 = self->field_c90;
    self->field_c90 = v5 + 1;
    return true;
}
