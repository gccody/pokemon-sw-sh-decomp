// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239c100;
struct Unk_ed9050_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c100* vf2(u64, u64);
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
struct Unk_ed9050_Local50_18;
struct Unk_ed9050_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_ed9050_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ed9050_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed9050_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed9050_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed9050_Local50, field_18, 0x18);
struct Unk_239c100 {
    Unk_239c100(const Unk_5cfaf0_Name&, u32);
    u64 _0[0x1];
    Unk_ed9050_Arg1* field_8;
    Unk_239c100* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c100, field_20, 0x20);
struct Unk_ed9050_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed9050_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed9050_Local50_18, field_48, 0x48);
struct Unk_2399bf0;
struct Unk_New {
    Unk_239c100* Unk_ed9050(void*, void*);
    Unk_2399bf0* Unk_edf020(void*, void*, void*);
};
struct Unk_edf020_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_2399bf0_Field60;
struct Unk_23f7cf8;
struct Unk_2399bf0 {
    Unk_2399bf0(Unk_2399bf0_Field60);
    u64 _0[0x1];
    Unk_edf020_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    Unk_23f7cf8* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
struct Unk_23f7cf8 {
    Unk_23f7cf8(void*, void*, u32);
};
struct Unk_2399bf0_Field60 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0_Field60, field_0, 0x0);
struct Unk_23f7d18_0 {
    virtual void vf0();
    virtual void vf1();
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
    u8 _8[0x40];
};
struct Unk_23f7d18_48 {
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
struct Unk_23f7d18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f7d18 : Unk_23f7d18_0, Unk_23f7d18_48, Unk_23f7d18_50 {
    void vf0();
    Unk_23f7d18() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ed9050
Unk_239c100* Unk_New::Unk_ed9050(void* a0, void* a1) {
    Unk_ed9050_Arg1* p1_ = static_cast<Unk_ed9050_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c100* r1 = p1_->vf2(0x268, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = Unk_Hash(static_cast<const char*>(a1));
    Unk_ed9050_Local50 l0;
    l0.field_0 = v1;
    l0.field_8 = a1;
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    new (r1) Unk_239c100(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 2);
    Unk_ed9050_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed9050_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x268;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100edf020
Unk_2399bf0* Unk_New::Unk_edf020(void* a0, void* a1, void* a2) {
    Unk_edf020_Arg1* p1_ = static_cast<Unk_edf020_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_23f7cf8** p3_ = static_cast<Unk_23f7cf8**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0x160, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_23f7cf8* p1 = *p3_;
    new (r1) Unk_2399bf0(Unk_2399bf0_Field60{0x80048081});
    new (r1) Unk_23f7d18;
    r1->field_78 = p1;
    new (reinterpret_cast<Unk_23f7cf8*>(r1->field_80)) Unk_23f7cf8(r1->field_8, p0, 0);
    if (r1->field_78 == nullptr) {
        r1->field_78 = reinterpret_cast<Unk_23f7cf8*>(r1->field_80);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x160;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
