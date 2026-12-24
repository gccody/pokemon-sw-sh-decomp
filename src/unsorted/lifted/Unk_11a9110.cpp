// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_59b090;
struct Unk_59b1f0;
struct Unk_59b200;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_11a9110_Local18 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_11a9110_Local18, field_0, 0x0);
struct Unk_11a9110_Local48 {
    u32 field_0 : 8, : 24;
    u8 _4[0x4];
};
struct Unk_11a9110_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a9110_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a9110_Return, field_8, 0x8);
void* Unk_11a6560(Unk_241b640*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_59b090_call(const Unk_59b090*, u64);
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
void Unk_59b0c0(void*, void*, u32);
void Unk_59b200_call(const Unk_59b200*, u64);

// 0x71011a9110
Unk_11a9110_Return Unk_11a9110(void* a0) {
    void* r0 = Unk_11a6560(static_cast<Unk_241b640*>(a0));
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_11a9110_Local18 l1;
    {
        Unk_5cfaf0_Name l0(("fi_action_number"));
        *reinterpret_cast<u64*>(&l1) =
            Unk_59b090_call(static_cast<const Unk_59b090*>(r0), reinterpret_cast<u64>(&l0));
    }
    Unk_11a9110_Local48 l3;
    {
        Unk_5cfaf0_Name l2(("fi_action_trigger"));
        *reinterpret_cast<u64*>(&l3) =
            Unk_59b1f0_call(static_cast<const Unk_59b1f0*>(r0), reinterpret_cast<u64>(&l2));
    }
    if (l1.field_0 != 0) {
        if (l3.field_0 != 0) {
            Unk_59b0c0(r0, &l1, 5);
            Unk_59b200_call(static_cast<const Unk_59b200*>(r0), reinterpret_cast<u64>(&l3));
            return {0x8fed9c0c115af742, 0};
        }
        return {0x8fed9c0c115af742, 0};
    }
    return {0x8fed9c0c115af742, 0};
}
