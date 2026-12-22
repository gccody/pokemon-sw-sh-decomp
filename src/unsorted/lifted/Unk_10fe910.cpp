// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_10fe910_Self_10;
struct Unk_10fe910_Arg1;
struct Unk_10fe910_Self_30;
struct Unk_2418028 {
    virtual ~Unk_2418028();
    virtual void vf2();
    Unk_2418028(void*, u64);
    u64 field_8;
    Unk_10fe910_Self_10* field_10;
    Unk_10fe910_Arg1* field_18;
    u64 field_20;
    u64 field_28;
    Unk_10fe910_Self_30* field_30;
    Unk_10fe910_Arg1* field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2418028, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2418028, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418028, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418028, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2418028, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2418028, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2418028, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2418028, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2418028, field_48, 0x48);
struct Unk_10fe910_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_10fe910_Self_10* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_10fe910_Self_10 {
    Unk_10fe910_Self_10* field_0;
    Unk_10fe910_Self_10* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fe910_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe910_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe910_Self_10, field_10, 0x10);
struct Unk_10fe910_Self_30 {
    Unk_10fe910_Self_30* field_0;
    Unk_10fe910_Self_30* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fe910_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe910_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe910_Self_30, field_10, 0x10);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71010fe910
Unk_2418028::Unk_2418028(void* a0, u64 a1) {
    Unk_10fe910_Arg1* p1_ = static_cast<Unk_10fe910_Arg1*>(a0);
    field_8 = a1;
    Unk_10fe910_Self_10* r0 = p1_->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    r0->field_0 = r0;
    r0->field_8 = r0;
    r0->field_10 = 0;
    field_10 = r0;
    field_18 = p1_;
    field_20 = 0x18;
    field_28 = 8;
    --r1->field_80;
    Unk_10fe910_Self_30* r2 = reinterpret_cast<Unk_10fe910_Self_30*>(p1_->vf2(0x18, 8));
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p1_);
    ++r3->field_80;
    r2->field_0 = r2;
    r2->field_8 = r2;
    r2->field_10 = 0;
    field_30 = r2;
    field_38 = p1_;
    field_40 = 0x18;
    field_48 = 8;
    --r3->field_80;
}
