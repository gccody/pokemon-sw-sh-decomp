// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_b7bdc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23d1308 {
    Unk_23d1308(void*, u32);
    ~Unk_23d1308();
};
struct Unk_b7bdc0_Arg1 {
    Unk_23d1308* field_0;
    Unk_b7bdc0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b7bdc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7bdc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7bdc0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7bdc0_Arg1, field_18, 0x18);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_b7c450(void*, u32, u64);
void* Unk_b7d290(void*, u32, void*, u32);
extern u32 Unk_2771620;

// 0x7100b7bdc0
void Unk_b7bdc0(Unk_b7bdc0_Self* a0, void* a1) {
    Unk_b7bdc0_Arg1* p1_ = static_cast<Unk_b7bdc0_Arg1*>(a1);
    void* r0 = a0->vf2(0x58, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(a0);
    ++r1->field_80;
    Unk_23d1308* r2 = new (r0) Unk_23d1308(a0, 0x10);
    --r1->field_80;
    Unk_23d1308* p0 = p1_->field_0;
    p1_->field_0 = r2;
    if (p0 != nullptr) {
        p0->~Unk_23d1308();
        p1_->field_8->vf3(p0, p1_->field_10, p1_->field_18);
    }
    p1_->field_8 = a0;
    p1_->field_10 = 0x58;
    p1_->field_18 = 8;
    Unk_b7c450(Unk_b7d290(p1_->field_0, 0, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 1, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 2, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 3, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 4, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 5, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 6, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 7, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 8, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 9, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 0xa, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 0xb, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 0xc, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 0xd, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 0xe, a0, 1), 0, reinterpret_cast<u64>(a0));
    Unk_b7c450(Unk_b7d290(p1_->field_0, 0xf, a0, 1), 0, reinterpret_cast<u64>(a0));
}
