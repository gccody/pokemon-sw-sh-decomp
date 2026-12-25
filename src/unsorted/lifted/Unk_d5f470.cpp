// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_236d838;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
class Unk_239a418_Allocator;
struct Unk_ccb8c0_Field78;
struct Unk_Table;
struct Unk_23dd2b0 {
    Unk_23dd2b0(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u64 _0[0x6f];
    u32 field_378;
    u8 _37c[0x2b5];
    u8 field_631;
    u8 _632[0x6];
    u64 field_638;
    u8 _640[0x20];
    u64 field_660;
};
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_631, 0x631);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_660, 0x660);
struct Unk_d5f470_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_d5f470_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d5f470_S0, field_4, 0x4);
struct Unk_23ec6d0_0 {
    virtual ~Unk_23ec6d0_0();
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    u8 _8[0x40];
};
struct Unk_23ec6d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ec6d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ec6d0 : Unk_23ec6d0_0, Unk_23ec6d0_48, Unk_23ec6d0_50 {
    ~Unk_23ec6d0();
    Unk_23ec6d0() {}
};
struct Unk_d5fac0_Return_0;
struct Unk_d5fac0_Return {
    Unk_d5fac0_Return() {}
    Unk_d5fac0_Return(const Unk_d5fac0_Return&);
    Unk_d5fac0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d5fac0_Return, field_0, 0x0);
struct Unk_d5fac0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_d5fac0_Local48 {
    Unk_d5fac0_Local48() {}
    Unk_d5fac0_Local48(const Unk_d5fac0_Local48&);
    Unk_d5fac0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d5fac0_Local48, field_0, 0x0);
struct Unk_d5fac0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d5fac0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d5fac0_Arg1, field_10, 0x10);
struct Unk_d5fac0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5fac0_Return_0, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_236d378, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d378, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d378, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d378, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d378, field_70, 0x70);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_27dd060_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dd040_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dd020_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dd000_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dcfe0_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dcfc0_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dcfa0_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dcf80_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dcf60_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27dcf40_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27dd060_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dd060_Data_0, field_48, 0x48);
struct Unk_27dd040_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dd040_Data_0, field_48, 0x48);
struct Unk_27dd020_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dd020_Data_0, field_48, 0x48);
struct Unk_27dd000_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dd000_Data_0, field_48, 0x48);
struct Unk_27dcfe0_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dcfe0_Data_0, field_48, 0x48);
struct Unk_27dcfc0_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dcfc0_Data_0, field_48, 0x48);
struct Unk_27dcfa0_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dcfa0_Data_0, field_48, 0x48);
struct Unk_27dcf80_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dcf80_Data_0, field_48, 0x48);
struct Unk_27dcf60_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dcf60_Data_0, field_48, 0x48);
struct Unk_27dcf40_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dcf40_Data_0, field_48, 0x48);
extern u64 Unk_1f26600;
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_d5fac0_Local48 Unk_5cff50(Unk_236d838*, const char*);
Unk_d5fac0_Return_0* Unk_5e6770();
extern void* Unk_24ba100;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27dd060_Data_0* Unk_27dd060 __attribute__((visibility("hidden")));
extern Unk_27dd040_Data_0* Unk_27dd040 __attribute__((visibility("hidden")));
extern Unk_27dd020_Data_0* Unk_27dd020 __attribute__((visibility("hidden")));
extern Unk_27dd000_Data_0* Unk_27dd000 __attribute__((visibility("hidden")));
extern Unk_27dcfe0_Data_0* Unk_27dcfe0 __attribute__((visibility("hidden")));
extern Unk_27dcfc0_Data_0* Unk_27dcfc0 __attribute__((visibility("hidden")));
extern Unk_27dcfa0_Data_0* Unk_27dcfa0 __attribute__((visibility("hidden")));
extern Unk_27dcf80_Data_0* Unk_27dcf80 __attribute__((visibility("hidden")));
extern Unk_27dcf60_Data_0* Unk_27dcf60 __attribute__((visibility("hidden")));
extern Unk_27dcf40_Data_0* Unk_27dcf40 __attribute__((visibility("hidden")));

// 0x7100d5f470
void Unk_d5f470(void* a0, void* a1, void* a2, void* a3) {
    s32* p3_ = static_cast<s32*>(a3);
    Unk_d5f470_S0* p0 = reinterpret_cast<Unk_d5f470_S0*>(reinterpret_cast<u64>(p3_) - *p3_);
    void* p1;
    if (p0->field_0 < 5) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3_) + static_cast<u64>(v0));
            p1 = reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2);
        } else {
            p1 = nullptr;
        }
    }
    new (a0) Unk_23dd2b0(static_cast<Unk_239a418_Allocator*>(a1),
                         *static_cast<Unk_ccb8c0_Field78*>(a2), static_cast<const Unk_Table*>(p1));
    new (a0) Unk_23ec6d0;
    static_cast<Unk_23dd2b0*>(a0)->field_660 = 0;
    if (static_cast<Unk_23dd2b0*>(a0)->field_631 == 0 &&
        static_cast<Unk_23dd2b0*>(a0)->field_638 == 0xcbf29ce484222645) {
        static_cast<Unk_23dd2b0*>(a0)->field_638 = Unk_1f26600;
    }
    static_cast<Unk_23dd2b0*>(a0)->field_660 = 0xcbf29ce484222645;
    static_cast<Unk_23dd2b0*>(a0)->field_378 |= 0x2000000;
}

// 0x7100d5fac0
Unk_d5fac0_Return Unk_d5fac0(void* a0, void* a1, void* a2) {
    Unk_d5fac0_Arg1* p1_ = static_cast<Unk_d5fac0_Arg1*>(a1);
    Unk_d5fac0_Return result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 v0 = p1_->field_10;
    u8* p0 = static_cast<u8*>(__builtin_alloca(r0 + v0 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    u8 v1 = *p0;
    result.field_0 = nullptr;
    if (v1 != 0) {
        Unk_d5fac0_Local48 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_d5fac0_Return_0* r1 = Unk_5e6770();
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d5fac0_Return_0_48*>(&r1->field_48)->vf2();
        result.field_0 = r1;
        return result;
    }
    result.field_0 = r1;
    return result;
}

// 0x7100d61200
u64 Unk_d61200() {
    Unk_27dd060_Data_0* p0 = Unk_27dd060;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27dd060_Data_0_48*>(&p0->field_48)->vf3();
        Unk_27dd060 = nullptr;
    }
    Unk_27dd040_Data_0* p1 = Unk_27dd040;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_27dd040_Data_0_48*>(&p1->field_48)->vf3();
        Unk_27dd040 = nullptr;
    }
    Unk_27dd020_Data_0* p2 = Unk_27dd020;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27dd020_Data_0_48*>(&p2->field_48)->vf3();
        Unk_27dd020 = nullptr;
    }
    Unk_27dd000_Data_0* p3 = Unk_27dd000;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27dd000_Data_0_48*>(&p3->field_48)->vf3();
        Unk_27dd000 = nullptr;
    }
    Unk_27dcfe0_Data_0* p4 = Unk_27dcfe0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_27dcfe0_Data_0_48*>(&p4->field_48)->vf3();
        Unk_27dcfe0 = nullptr;
    }
    Unk_27dcfc0_Data_0* p5 = Unk_27dcfc0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_27dcfc0_Data_0_48*>(&p5->field_48)->vf3();
        Unk_27dcfc0 = nullptr;
    }
    Unk_27dcfa0_Data_0* p6 = Unk_27dcfa0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_27dcfa0_Data_0_48*>(&p6->field_48)->vf3();
        Unk_27dcfa0 = nullptr;
    }
    Unk_27dcf80_Data_0* p7 = Unk_27dcf80;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_27dcf80_Data_0_48*>(&p7->field_48)->vf3();
        Unk_27dcf80 = nullptr;
    }
    Unk_27dcf60_Data_0* p8 = Unk_27dcf60;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_27dcf60_Data_0_48*>(&p8->field_48)->vf3();
        Unk_27dcf60 = nullptr;
    }
    Unk_27dcf40_Data_0* p9 = Unk_27dcf40;
    if (p9 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_27dcf40_Data_0_48*>(&p9->field_48)->vf3();
    Unk_27dcf40 = nullptr;
    return r0;
}
