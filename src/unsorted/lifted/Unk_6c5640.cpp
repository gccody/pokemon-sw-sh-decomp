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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6c5640_Return_0;
struct Unk_6c5640_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6c5640_Return_0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6c5640_Arg2_0;
struct Unk_6c5640_Return_0 {
    Unk_6c5640_Arg2_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    void* field_30;
    u8 _38[0x8];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6c5640_Return_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return_0, field_50, 0x50);
struct Unk_6c5640_Arg2_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
};
struct Unk_6c5640_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_6c5640_Return {
    Unk_6c5640_Return_0* field_0;
    Unk_6c5640_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6c5640_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c5640_Return, field_18, 0x18);
struct Unk_6c5640_Arg2 {
    Unk_6c5640_Arg2_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_6c5640_Arg2_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_6c5640_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c5640_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c5640_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c5640_Arg2, field_30, 0x30);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_6c5c20(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;

// 0x71006c5640
Unk_6c5640_Return Unk_6c5640(void* a0, void* a1, void* a2) {
    Unk_6c5640_Self* self = static_cast<Unk_6c5640_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_6c5640_Arg2* p2_ = static_cast<Unk_6c5640_Arg2*>(a2);
    Unk_6c5640_Return result;
    Unk_6c5640_Return_0* r0 = self->vf2(0x60, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    Unk_6c5640_Arg2_0* p0 = p2_->field_0;
    u64 v1 = *p1_;
    r0->field_0 = p0;
    r0->field_8 = p2_->field_8;
    Unk_6c5640_Arg2_30* p1 = p2_->field_30;
    if (p1 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_6c5640_Arg2_30*>(p2_->field_10)) != p1) {
            r0->field_30 = p1->vf2();
        } else {
            r0->field_30 = r0->field_10;
            p2_->field_30->vf3(r0->field_10);
        }
    } else {
        r0->field_30 = nullptr;
    }
    r0->field_48 = 0;
    r0->field_50 = 0;
    r0->field_40 = nullptr;
    if (v1 != 0) {
        if (r0->field_8 < v1) {
            abort();
        }
        Unk_6c5c20(
            r0,
            r0->field_0->vf2(reinterpret_cast<u64>(
                                 static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v1)) + v1)
                                 << 7,
                             8),
            v1, static_cast<Unk_Stride<0x180>*>(r0->field_40) + r0->field_48, 0, nullptr);
    }
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x60;
    result.field_18 = 0x10;
    --r1->field_80;
    return result;
}
