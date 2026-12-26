// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_240c780 {
    virtual void vf0();
    Unk_240c780();
};
struct Unk_105ea50_Arg1;
struct Unk_242f498;
struct Unk_23a0e68;
struct Unk_240c6a8_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    u8 _10[0x40];
};
struct Unk_240c6a8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    virtual void vf50_3();
    virtual void vf50_4();
    virtual void vf50_5();
};
struct Unk_240c6a8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_240c6a8 : Unk_240c780, Unk_240c6a8_8, Unk_240c6a8_50, Unk_240c6a8_58 {
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_240c6a8(void*);
    u8 _60[0x8];
    Unk_105ea50_Arg1* field_68;
    Unk_242f498* field_70;
    Unk_23a0e68* field_78;
};
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_78, 0x78);
struct Unk_239a418 {
    Unk_239a418();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_105ea50_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105ea50_Local50_18;
struct Unk_105ea50_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_105ea50_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_105ea50_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_105ea50_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_105ea50_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_105ea50_Local50, field_18, 0x18);
struct Unk_105ea50_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_105ea50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_105ea50_Arg1* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_105ea50_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105ea50_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105ea50_Local50_18, field_48, 0x48);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
extern "C" void* memset(void*, int, unsigned long);
void Unk_1307dd0_call(void*, void*, bool);
bool Unk_1308340(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
void Unk_1308200(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_240c780::Unk_240c780() {
    new (reinterpret_cast<u8*>(static_cast<Unk_240c6a8*>(this)) + 0x8) Unk_239a418();
}

// 0x710105ea50
Unk_240c6a8::Unk_240c6a8(void* a0) : Unk_240c780() {
    Unk_105ea50_Arg1* p1_ = static_cast<Unk_105ea50_Arg1*>(a0);
    field_68 = p1_;
    memset(&field_70, 0, 0x920);
    new (reinterpret_cast<u8*>(this) + 0x880) Unk_236d618;
    Unk_242f498* r0 = Unk_New().Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_105ea50_Self_70_48*>(&r0->field_48)->vf2();
    }
    Unk_242f498* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_105ea50_Self_70_48*>(&p0->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = r0;
    Unk_105ea50_Local50 l0;
    l0.field_0 = 0xe53ef49db8ab667e;
    l0.field_8 = "common/message_error.dat";
    l0.field_10 = 0x18;
    l0.field_18 = nullptr;
    Unk_1307dd0_call(r0, &l0, true);
    Unk_105ea50_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_105ea50_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (!Unk_1308340(field_70)) {
        do {
            nn::os::SleepThread(nn::TimeSpan{0xf42400});
        } while (!Unk_1308340(*&field_70));
    }
    Unk_1308200(field_70);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_23a0e68* r2 = p1_->vf2(0x80, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_23a0e68(0x800);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_105ea50_Self_78_48*>(&r2->field_48)->vf2();
    }
    Unk_23a0e68* p2 = field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_105ea50_Self_78_48*>(&p2->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r2;
}
