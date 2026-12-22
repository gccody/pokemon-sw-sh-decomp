// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_59b1f0;
struct Unk_59b200;
struct Unk_11a9050_Local40_18;
struct Unk_11a9050_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_11a9050_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11a9050_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a9050_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11a9050_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11a9050_Local40, field_18, 0x18);
struct Unk_11a9050_Local18 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_11a9050_Local18, field_0, 0x0);
struct Unk_11a9050_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a9050_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9050_Local40_18, field_48, 0x48);
struct Unk_11a9050_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a9050_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a9050_Return, field_8, 0x8);
void* Unk_11a6560(Unk_241b640*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
void Unk_59b200_call(const Unk_59b200*, u64);

// 0x71011a9050
Unk_11a9050_Return Unk_11a9050(void* a0) {
    void* r0 = Unk_11a6560(static_cast<Unk_241b640*>(a0));
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_11a9050_Local18 l1;
    Unk_11a9050_Local40 l0;
    l0.field_0 = 0xf385ab4a4a2d8e15;
    l0.field_8 = "fi8110_ballthrow01";
    l0.field_10 = 0x12;
    l0.field_18 = nullptr;
    u64 r1 = Unk_59b1f0_call(static_cast<const Unk_59b1f0*>(r0), reinterpret_cast<u64>(&l0));
    Unk_11a9050_Local40_18* p0 = l0.field_18;
    *reinterpret_cast<u64*>(&l1) = r1;
    u32 v1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11a9050_Local40_18_48*>(&p0->field_48)->vf3();
        u8 v0 = l1.field_0;
        l0.field_18 = nullptr;
        v1 = v0;
    } else {
        v1 = static_cast<u32>(r1);
    }
    if (static_cast<u8>(v1) != 0) {
        Unk_59b200_call(static_cast<const Unk_59b200*>(r0), reinterpret_cast<u64>(&l1));
        return {0x8fed9c0c115af742, 0};
    }
    return {0x8fed9c0c115af742, 0};
}
