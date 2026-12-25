// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
namespace nn { namespace nex { class Buffer; } }

namespace nn { namespace crypto { namespace detail { struct Md5Impl; } } }
struct nn::crypto::detail::Md5Impl {
    void Initialize();
    ~Md5Impl();
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0x4];
    u8 field_60[0x10];
    bool field_70;
    u8 _71[0x7];
};
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_70, 0x70);
struct Unk_15c4440_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c4440_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c4440_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c4440_Arg1, field_28, 0x28);
struct Unk_15c44e0_Arg4 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c44e0_Arg4, field_10, 0x10);
void Unk_15c4310(void*, void*, void*, u64, void*);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71015c4440
bool Unk_15c4440(u64 a0, void* a1, u64 a2) {
    Unk_15c4440_Arg1* p1_ = static_cast<Unk_15c4440_Arg1*>(a1);
    nn::crypto::detail::Md5Impl l0;
    l0.field_58 = 0;
    l0.field_70 = false;
    (&l0)->Initialize();
    u64 l1;
    l1 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(p1_->field_10)) + p1_->field_28);
    u64 l2;
    l2 = p1_->field_18;
    Unk_15c4310(reinterpret_cast<void*>(a0), &l1, &l2, 1, &l0);
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(a2), l0.field_60, 0x10, static_cast<u64>(-1));
    return true;
}

// 0x71015c44e0
bool Unk_15c44e0(u64 a0, void* a1, void* a2, u64 a3, void* a4) {
    Unk_15c44e0_Arg4* p4_ = static_cast<Unk_15c44e0_Arg4*>(a4);
    nn::crypto::detail::Md5Impl l0;
    l0.field_58 = 0;
    l0.field_70 = false;
    (&l0)->Initialize();
    Unk_15c4310(reinterpret_cast<void*>(a0), a1, a2, a3, &l0);
    memcpy(p4_, reinterpret_cast<const void*>(l0.field_60), 0x10);
    p4_->field_10 = 0x10;
    return true;
}

// 0x71015c4580
u32 Unk_15c4580(u64 a0, void* a1, void* a2, u64 a3) {
    u32 l1;
    nn::crypto::detail::Md5Impl l0;
    l0.field_58 = 0;
    l0.field_70 = false;
    (&l0)->Initialize();
    Unk_15c4310(reinterpret_cast<void*>(a0), a1, a2, a3, &l0);
    memcpy(&l1, reinterpret_cast<const void*>(l0.field_60), 4);
    u32 v0 = l1;
    return v0;
}
