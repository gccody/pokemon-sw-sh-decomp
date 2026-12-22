// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_23a79e8_Base {
    virtual ~Unk_23a79e8_Base();
    Unk_23a79e8_Base();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_23a79e8_Base, field_8, 0x8);
struct Unk_76d820_Self_10;
struct Unk_76d820_Arg1;
struct Unk_23a79e8 : Unk_23a79e8_Base {
    ~Unk_23a79e8();
    Unk_23a79e8(void*);
    u16 field_c;
    u8 _e[0x2];
    Unk_76d820_Self_10* field_10;
    Unk_Deleter<Unk_76d820_Arg1*> field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a79e8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23a79e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a79e8, field_18, 0x18);
struct Unk_76d820_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76d820_Self_10* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_76d820_Self_10 {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_76d820_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76d820_Self_10, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_23a79e8_Base::Unk_23a79e8_Base() {
    field_8 = 0;
}

// 0x710076d820
Unk_23a79e8::Unk_23a79e8(void* a0) : Unk_23a79e8_Base() {
    Unk_76d820_Arg1* p1_ = static_cast<Unk_76d820_Arg1*>(a0);
    field_c = 0;
    memset(&field_10, 0, 0x20);
    Unk_76d820_Self_10* r0 = p1_->vf2(0x48, 2);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    r0->field_0 = 0;
    memset(r0->field_8, 0, 0x40);
    --r1->field_80;
    Unk_76d820_Self_10* p0 = field_10;
    field_10 = r0;
    if (p0 != nullptr) {
        u64 v1 = field_18.field_8;
        u64 v2 = field_18.field_10;
        field_18.field_0->vf3(p0, v1, v2);
    }
    field_18 = Unk_Deleter<Unk_76d820_Arg1*>{p1_, 0x48, 2};
}
