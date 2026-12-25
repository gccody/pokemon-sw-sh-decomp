// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;

struct Unk_239a418;
struct Unk_e7f7c0;
struct Unk_8e7c70_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e7c70_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e7c70_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e7c70_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e7c70_Local48_0;
struct Unk_8e7c70_Local48 {
    Unk_8e7c70_Local48() {}
    Unk_8e7c70_Local48(const Unk_8e7c70_Local48&);
    Unk_8e7c70_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8e7c70_Local48, field_0, 0x0);
struct Unk_8e7c70_Self_2b0;
struct Unk_23bcc08 {
    void Unk_8e7c70();
    u8 _0[0x2b0];
    Unk_8e7c70_Self_2b0* field_2b0;
    u8 _2b8[0x32c];
    u32 field_5e4;
    u8 _5e8[0xb8];
    void* field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6a0, 0x6a0);
struct Unk_8e7c70_Self_2b0_2e8;
struct Unk_8e7c70_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_8e7c70_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8e7c70_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8e7c70_Self_2b0, field_2e8, 0x2e8);
struct Unk_8e7c70_Local48_0_60;
struct Unk_8e7c70_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_8e7c70_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8e7c70_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8e7c70_Local48_0, field_60, 0x60);
struct Unk_8e7c70_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8e7c70_Self_2b0_2e8, field_48, 0x48);
struct Unk_8e7c70_Local48_0_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8e7c70_Local48_0_60, field_48, 0x48);
Unk_8e7c70_Local48 Unk_e7eb10(u64, u32);
u64 Unk_e7f7c0_get(const Unk_e7f7c0*);
u64 Unk_ec8f00(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
struct Unk_14abe00_Parts;
void Unk_14ac040(Unk_14abe00_Parts*, const u64&, Unk_239a418*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u8 Unk_1f19e18 __attribute__((visibility("hidden")));

// 0x71008e7c70
void Unk_23bcc08::Unk_8e7c70() {
    Unk_8e7c70_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8e7c70_Self_2b0_48*>(&p0->field_48)->vf2();
        Unk_8e7c70_Self_2b0_2e8* p1 = p0->field_2e8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8e7c70_Self_2b0_2e8_48*>(&p1->field_48)->vf2();
        }
        Unk_8e7c70_Local48 l0 =
            Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(this)), field_5e4);
        Unk_8e7c70_Local48_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            Unk_8e7c70_Local48_0_60* p3 = p2->field_60;
            u64 l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_8e7c70_Local48_0_60_48*>(&p3->field_48)->vf2();
                l1 = Unk_ec8f00(field_6a0);
                Unk_67d450(reinterpret_cast<Unk_239a418*>(p3), &l1,
                           reinterpret_cast<Unk_239a418*>(p1));
                reinterpret_cast<Unk_8e7c70_Local48_0_60_48*>(&p3->field_48)->vf3();
            } else {
                l1 = Unk_ec8f00(field_6a0);
                Unk_67d450(nullptr, &l1, reinterpret_cast<Unk_239a418*>(p1));
            }
            Unk_8e7c70_Local48_0* p4 = l0.field_0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_8e7c70_Local48_0_48*>(&p4->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            Unk_14ac040(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                        reinterpret_cast<const u64&>(Unk_1f19e18),
                        reinterpret_cast<Unk_239a418*>(p1), 0xa);
            if (p1 != nullptr) {
                reinterpret_cast<Unk_8e7c70_Self_2b0_2e8_48*>(&p1->field_48)->vf3();
            }
            reinterpret_cast<Unk_8e7c70_Self_2b0_48*>(&p0->field_48)->vf3();
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
