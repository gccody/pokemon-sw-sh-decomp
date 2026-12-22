// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_8d14a0_Local28;
struct Unk_8d14a0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_8d14a0_Local28 vf2();
};
struct Unk_8d14a0_Local28_0_60_60;
struct Unk_8d14a0_Local28_0_60_70;
struct Unk_8d14a0_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x58];
    Unk_8d14a0_Local28_0_60_60* field_60;
    u8 _68[0x8];
    Unk_8d14a0_Local28_0_60_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28_0_60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28_0_60, field_70, 0x70);
struct Unk_8d14a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d14a0_Self {
    u8 _0[0x2c8];
    Unk_8d14a0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_8d14a0_Self, field_2c8, 0x2c8);
struct Unk_8d14a0_Local28_0;
struct Unk_8d14a0_Local28 {
    Unk_8d14a0_Local28() {}
    Unk_8d14a0_Local28(const Unk_8d14a0_Local28&);
    Unk_8d14a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28, field_0, 0x0);
struct Unk_8d14a0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_8d14a0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28_0, field_60, 0x60);
struct Unk_8d14a0_Local28_0_60_60 {
    u8 _0[0x18];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28_0_60_60, field_18, 0x18);
struct Unk_8d14a0_Local28_0_60_70_78;
struct Unk_8d14a0_Local28_0_60_70 {
    u8 _0[0x78];
    Unk_8d14a0_Local28_0_60_70_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28_0_60_70, field_78, 0x78);
struct Unk_8d14a0_Local28_0_60_70_78 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_8d14a0_Local28_0_60_70_78, field_170, 0x170);
struct Unk_23bb988 {
    static void* Unk_GetType();
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x580];
};
struct Unk_8d84b0_Self_5d8;
struct Unk_8d84b0_Self_5e0;
struct Unk_8d84b0_Self_5e8;
struct Unk_8d84b0_Self_5f8;
struct Unk_8d84b0_Self_618;
struct Unk_8d84b0_Self_638;
struct Unk_8d84b0_Self_658;
struct Unk_8d84b0_Self_678;
struct Unk_8d84b0_Self_698;
struct Unk_23bbd50 : Unk_23f4660 {
    ~Unk_23bbd50();
    static void operator delete(void*) {}
    Unk_8d84b0_Self_5d8* field_5d8;
    Unk_8d84b0_Self_5e0* field_5e0;
    Unk_8d84b0_Self_5e8* field_5e8;
    void* field_5f0;
    Unk_8d84b0_Self_5f8* field_5f8;
    u64 field_600;
    u64 field_608;
    void* field_610;
    Unk_8d84b0_Self_618* field_618;
    u64 field_620;
    u64 field_628;
    void* field_630;
    Unk_8d84b0_Self_638* field_638;
    u64 field_640;
    u64 field_648;
    void* field_650;
    Unk_8d84b0_Self_658* field_658;
    u64 field_660;
    u64 field_668;
    void* field_670;
    Unk_8d84b0_Self_678* field_678;
    u64 field_680;
    u64 field_688;
    void* field_690;
    Unk_8d84b0_Self_698* field_698;
    u64 field_6a0;
    u64 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23bbd50, field_6a8, 0x6a8);
struct Unk_8d84b0_Self_698 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8d84b0_Self_678 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8d84b0_Self_658 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8d84b0_Self_638 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8d84b0_Self_618 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8d84b0_Self_5f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8d84b0_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d84b0_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d84b0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d84b0_Self_5e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d84b0_Self_5e8, field_48, 0x48);
struct Unk_8d84b0_Self_5e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d84b0_Self_5e0, field_48, 0x48);
struct Unk_8d84b0_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d84b0_Self_5d8, field_48, 0x48);
struct Unk_8dc180_Self_70;
struct Unk_8dc180_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_8dc180_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_8dc180_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_8dc180_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dc180_Self_60;
struct Unk_23bbe68;
struct Unk_23bbb80;
struct Unk_8dc180_Self {
    u8 _0[0x60];
    Unk_8dc180_Self_60* field_60;
    u8 _68[0x8];
    Unk_8dc180_Self_70* field_70;
    Unk_23bbe68* field_78;
    Unk_23bbb80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_8dc180_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8dc180_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8dc180_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8dc180_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_8dc180_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_8dc180_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23bbe68 {};
struct Unk_8dc180_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8dc180_Local50_18* vf3();
};
struct Unk_23bbb80 {};
struct Unk_8dc180_Self_60 {
    u8 _0[0x60];
    Unk_8dc180_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8dc180_Self_60, field_60, 0x60);
struct Unk_8dc180_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dc180_Self_70, field_48, 0x48);
struct Unk_8dc180_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dc180_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x48];
};
struct Unk_23bc120 : Unk_23f43c8 {
    ~Unk_23bc120();
    static void operator delete(void*) {}
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23bc120, field_a0, 0xa0);
struct Unk_23bc530 {
    virtual ~Unk_23bc530();
    Unk_23bc530(u64);
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23bc530, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc530, field_10, 0x10);
struct Unk_8dfe20_Self_58;
struct Unk_8dfe20_Self_78;
struct Unk_8dfe20_Self_180;
struct Unk_8dfe20_Self_188;
struct Unk_8dfe20_Self {
    u8 _0[0x58];
    Unk_8dfe20_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x8];
    Unk_8dfe20_Self_78* field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    Unk_8dfe20_Self_180* field_180;
    Unk_8dfe20_Self_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self, field_188, 0x188);
struct Unk_8dfe20_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dfe20_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dfe20_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dfe20_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8dfe20_Self_188 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self_188, field_48, 0x48);
struct Unk_8dfe20_Self_180 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self_180, field_48, 0x48);
struct Unk_8dfe20_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self_78, field_48, 0x48);
struct Unk_8dfe20_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dfe20_Self_58, field_48, 0x48);
struct Unk_23bc550_0 {
    virtual ~Unk_23bc550_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23bc550_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bc550_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bc550 : Unk_23bc550_0, Unk_23bc550_48, Unk_23bc550_50 {
    ~Unk_23bc550();
    Unk_23bc550() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_7a3f10(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71008d14a0
bool Unk_8d14a0(void* a0) {
    Unk_8d14a0_Self* self = static_cast<Unk_8d14a0_Self*>(a0);
    Unk_8d14a0_Local28 l0 = self->field_2c8->vf2();
    Unk_8d14a0_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_8d14a0_Local28_0_60* p1 = p0->field_60;
        Unk_8d14a0_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23bb988::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_8d14a0_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_8d14a0_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            if (p2->field_60->field_18 != 0) {
                return true;
            }
            Unk_8d14a0_Local28_0_60_70_78* p3 = p2->field_70->field_78;
            if (p3 != nullptr) {
                return p3->field_170 != 0;
            }
            return false;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71008d84b0
Unk_23bbd50::~Unk_23bbd50() {
    void* p0 = field_690;
    field_690 = nullptr;
    if (p0 != nullptr) {
        Unk_7a3f10(p0);
        field_698->vf3(p0, field_6a0, field_6a8);
    }
    void* p1 = field_670;
    field_670 = nullptr;
    if (p1 != nullptr) {
        Unk_7a3f10(p1);
        field_678->vf3(p1, field_680, field_688);
    }
    void* p2 = field_650;
    field_650 = nullptr;
    if (p2 != nullptr) {
        Unk_7a3f10(p2);
        field_658->vf3(p2, field_660, field_668);
    }
    void* p3 = field_630;
    field_630 = nullptr;
    if (p3 != nullptr) {
        Unk_7a3f10(p3);
        field_638->vf3(p3, field_640, field_648);
    }
    void* p4 = field_610;
    field_610 = nullptr;
    if (p4 != nullptr) {
        Unk_7a3f10(p4);
        field_618->vf3(p4, field_620, field_628);
    }
    void* p5 = field_5f0;
    field_5f0 = nullptr;
    if (p5 != nullptr) {
        Unk_7a3f10(p5);
        field_5f8->vf3(p5, field_600, field_608);
    }
    Unk_8d84b0_Self_5e8* p6 = field_5e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8d84b0_Self_5e8_48*>(&p6->field_48)->vf3();
        field_5e8 = nullptr;
    }
    Unk_8d84b0_Self_5e0* p7 = field_5e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_8d84b0_Self_5e0_48*>(&p7->field_48)->vf3();
        field_5e0 = nullptr;
    }
    Unk_8d84b0_Self_5d8* p8 = field_5d8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_8d84b0_Self_5d8_48*>(&p8->field_48)->vf3();
        field_5d8 = nullptr;
    }
}

// 0x71008dc180
Unk_8dc180_Local50_18* Unk_8dc180(void* a0) {
    Unk_8dc180_Self* self = static_cast<Unk_8dc180_Self*>(a0);
    Unk_d0c0_String l0("WaitWatch");
    Unk_8dc180_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8dc180_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_8dc180_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_8dc180_Self_70*>(0xca652abaf27bbf9d);
    l0.field_8 = reinterpret_cast<u64>("ViewAllParty");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_23bbe68* r1 = p5->Unk_a7bb80<Unk_23bbe68>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8dc180_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8dc180_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    l0.field_0 = reinterpret_cast<Unk_8dc180_Self_70*>(0x5bdadf0fc60c4b79);
    l0.field_8 = reinterpret_cast<u64>("ViewTimer");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23bbb80* r2 = p5->Unk_a7bb80<Unk_23bbb80>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8dc180_Local50_18* p7 = l0.field_18;
    Unk_8dc180_Local50_18* p8;
    if (p7 != nullptr) {
        Unk_8dc180_Local50_18* r3 =
            reinterpret_cast<Unk_8dc180_Local50_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
        p8 = r3;
    } else {
        p8 = p7;
    }
    self->field_80 = r2;
    return p8;
}

// 0x71008dc680
Unk_23bc120::~Unk_23bc120() {
    if (field_a0 != 0) {
        field_a0 = 0;
    }
}

// 0x71008ddc00
Unk_23bc530::Unk_23bc530(u64 a0) {
    field_8 = a0;
    field_10 = 0;
}

// 0x71008dfe20
Unk_8dfe20_Self_58* Unk_8dfe20(void* a0) {
    Unk_8dfe20_Self* self = static_cast<Unk_8dfe20_Self*>(a0);
    new (self) Unk_23bc550;
    u64 v0 = self->field_88;
    void* p0 = self->field_70;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_8dfe20_Self_78* p1 = self->field_78;
    if (p1 != nullptr && self->field_80 == 0 && self->field_100 == 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
    }
    Unk_8dfe20_Self_188* p2 = self->field_188;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8dfe20_Self_188_48*>(&p2->field_48)->vf3();
        self->field_188 = nullptr;
    }
    Unk_8dfe20_Self_180* p3 = self->field_180;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8dfe20_Self_180_48*>(&p3->field_48)->vf3();
        self->field_180 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_236d3d8;
    if (self->field_78 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(self->field_78), p0);
        Unk_8dfe20_Self_78* p4 = self->field_78;
        self->field_78 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_8dfe20_Self_78_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_78 = nullptr;
    }
    u64 v1 = self->field_108;
    if (v1 != 0) {
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_120);
    }
    u64 v2 = self->field_88;
    if (v2 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_a0);
    }
    Unk_8dfe20_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8dfe20_Self_78_48*>(&p5->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_8dfe20_Self_58* p6 = self->field_58;
    new (self) Unk_239a418;
    if (p6 == nullptr) {
        return p6;
    }
    u64 r0 = reinterpret_cast<Unk_8dfe20_Self_58_48*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return reinterpret_cast<Unk_8dfe20_Self_58*>(r0);
}
