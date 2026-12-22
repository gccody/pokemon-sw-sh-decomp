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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241dc38;
struct Unk_1190650_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241dc38* vf2(u64, u64);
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
struct Unk_241dc38 {
    Unk_241dc38(void*);
    u64 _0[0x1];
    Unk_1190650_Arg1* field_8;
    Unk_241dc38* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241dc38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_20, 0x20);
struct Unk_1190650_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1190650_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1190650_Local28_0, field_48, 0x48);
struct Unk_241f868_0 {
    virtual ~Unk_241f868_0();
    virtual void vf2();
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
    u8 _8[0x40];
};
struct Unk_241f868_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_241f868_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241f868 : Unk_241f868_0, Unk_241f868_48, Unk_241f868_50 {
    ~Unk_241f868();
    Unk_241f868() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101190650
Unk_241dc38* Unk_1190650(void*, void* a1) {
    Unk_1190650_Arg1* p1_ = static_cast<Unk_1190650_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241dc38* r1 = p1_->vf2(0xc8, 8);
    Unk_1190650_Local28_0* l0;
    if (r1 != nullptr) {
        l0 = nullptr;
        new (r1) Unk_241dc38(&l0);
        Unk_1190650_Local28_0* p0 = l0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1190650_Local28_0_48*>(&p0->field_48)->vf3();
            l0 = nullptr;
        }
        new (r1) Unk_241f868;
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0xc8;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    l0 = nullptr;
    new (nullptr) Unk_241dc38(&l0);
    Unk_1190650_Local28_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1190650_Local28_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    __builtin_trap();
}
