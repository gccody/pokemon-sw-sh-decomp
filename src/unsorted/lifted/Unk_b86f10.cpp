// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d08c0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_b86f10_Self_58;
struct Unk_b86f10_Self_70;
struct Unk_b86f10_Self_88;
struct Unk_b86f10_Self_e0;
struct Unk_b86f10_Self_e8;
struct Unk_b86f10_Self_f0;
struct Unk_b86f10_Self_f8;
struct Unk_b86f10_Self_100;
struct Unk_b86f10_Self_108;
struct Unk_b86f10_Self_110;
struct Unk_b86f10_Self_118;
struct Unk_b86f10_Self_120;
struct Unk_b86f10_Self_140;
struct Unk_b86f10_Self_148;
struct Unk_b86f10_Self_1a0;
struct Unk_b86f10_Self_1a8;
struct Unk_b86f10_Self_1c0;
struct Unk_b86f10_Self_1c8;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_b86f10_Self_58* field_58;
    u8 _60[0x10];
    Unk_b86f10_Self_70* field_70;
    u8 _78[0x10];
    Unk_b86f10_Self_88* field_88;
    u8 _90[0x50];
    Unk_b86f10_Self_e0* field_e0;
    Unk_b86f10_Self_e8* field_e8;
    Unk_b86f10_Self_f0* field_f0;
    Unk_b86f10_Self_f8* field_f8;
    Unk_b86f10_Self_100* field_100;
    Unk_b86f10_Self_108* field_108;
    Unk_b86f10_Self_110* field_110;
    Unk_b86f10_Self_118* field_118;
    Unk_b86f10_Self_120* field_120;
    u8 _128[0x18];
    Unk_b86f10_Self_140* field_140;
    Unk_b86f10_Self_148* field_148;
    u64 field_150;
    u64 field_158;
    u8 _160[0x40];
    Unk_b86f10_Self_1a0* field_1a0;
    Unk_b86f10_Self_1a8* field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    Unk_b86f10_Self_1c0* field_1c0;
    Unk_b86f10_Self_1c8* field_1c8;
    u64 field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d8, 0x1d8);
struct Unk_23cf760 : Unk_239a418 {
    inline ~Unk_23cf760();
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
    static void operator delete(void*) {}
};
struct Unk_23d1de8 : Unk_23cf760 {
    ~Unk_23d1de8();
    static void operator delete(void*) {}
};
struct Unk_b86f10_Self_1c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b86f10_Self_1c0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_b86f10_Self_1c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b86f10_Self_1a0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_b86f10_Self_1a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b86f10_Self_140 {
    virtual void vf0();
};
struct Unk_b86f10_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b86f10_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86f10_Self_1c0 {
    Unk_b86f10_Self_1c0_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    Unk_b86f10_Self_1c0_30* field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_1c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_1c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_1c0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_1c0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_1c0, field_50, 0x50);
struct Unk_b86f10_Self_1a0 {
    u64 _0[0x2];
    u8 field_10[0x20];
    Unk_b86f10_Self_1a0_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_1a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_1a0, field_30, 0x30);
struct Unk_b86f10_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_120, field_48, 0x48);
struct Unk_b86f10_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_118, field_48, 0x48);
struct Unk_b86f10_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_110, field_48, 0x48);
struct Unk_b86f10_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_108, field_48, 0x48);
struct Unk_b86f10_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_100, field_48, 0x48);
struct Unk_b86f10_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_f8, field_48, 0x48);
struct Unk_b86f10_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_f0, field_48, 0x48);
struct Unk_b86f10_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_e8, field_48, 0x48);
struct Unk_b86f10_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_e0, field_48, 0x48);
struct Unk_b86f10_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_88, field_48, 0x48);
struct Unk_b86f10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_70, field_48, 0x48);
struct Unk_b86f10_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86f10_Self_58, field_48, 0x48);
struct Unk_b87be0_Self_e0;
struct Unk_b87be0_Self_e8;
struct Unk_b87be0_Self {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    u8 _8[0x68];
    void* field_70;
    u32 field_78;
    u8 _7c[0x64];
    Unk_b87be0_Self_e0* field_e0;
    Unk_b87be0_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_b87be0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b87be0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b87be0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b87be0_Self, field_e8, 0xe8);
struct Unk_b87be0_Local48_0;
template <>
struct Unk_239a418_Ref<Unk_23d08c0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b87be0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d08c0>, field_0, 0x0);
struct Unk_b87be0_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b87be0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b87be0_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b87be0_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b87be0_Self_e0, field_48, 0x48);
struct Unk_b87be0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b87be0_Local48_0, field_48, 0x48);
struct Unk_b87be0_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b87be0_Self_e8, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self*, bool, const Unk_239a418_Ref<Unk_239a418_Handle>&, u32);
inline Unk_239a418::~Unk_239a418() {
    Unk_b86f10_Self_58* p0 = static_cast<Unk_23d1de8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b86f10_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d1de8*>(this)->field_58 = nullptr;
}

inline Unk_23cf760::~Unk_23cf760() {
    Unk_b86f10_Self_88* p1 = static_cast<Unk_23d1de8*>(this)->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_88_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23d1de8*>(this)->field_88 = nullptr;
    }
    Unk_b86f10_Self_70* p2 = static_cast<Unk_23d1de8*>(this)->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_70_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23d1de8*>(this)->field_70 = nullptr;
    }
}

// 0x7100b86f10
Unk_23d1de8::~Unk_23d1de8() {
    Unk_b86f10_Self_1c0* p3 = field_1c0;
    field_1c0 = nullptr;
    if (p3 != nullptr) {
        u64 v0 = p3->field_50;
        if (v0 != 0) {
            u64 v1 = p3->field_40;
            p3->field_0->vf3(v1, v0 << 2, 4);
        }
        Unk_b86f10_Self_1c0_30* p4 = p3->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_b86f10_Self_1c0_30*>(p3->field_10)) != p4) {
            if (p4 != nullptr) {
                p4->vf5();
            }
        } else {
            p4->vf4();
        }
        u64 v2 = field_1d0;
        u64 v3 = field_1d8;
        field_1c8->vf3(p3, v2, v3);
    }
    Unk_b86f10_Self_1a0* p5 = field_1a0;
    field_1a0 = nullptr;
    if (p5 != nullptr) {
        Unk_b86f10_Self_1a0_30* p6 = p5->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_b86f10_Self_1a0_30*>(p5->field_10)) != p6) {
            if (p6 != nullptr) {
                p6->vf5();
            }
        } else {
            p6->vf4();
        }
        u64 v4 = field_1b0;
        u64 v5 = field_1b8;
        field_1a8->vf3(p5, v4, v5);
    }
    Unk_b86f10_Self_140* p7 = field_140;
    field_140 = nullptr;
    if (p7 != nullptr) {
        p7->vf0();
        u64 v6 = field_150;
        u64 v7 = field_158;
        field_148->vf3(p7, v6, v7);
    }
    Unk_b86f10_Self_120* p8 = field_120;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_120_48*>(&p8->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_b86f10_Self_118* p9 = field_118;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_118_48*>(&p9->field_48)->vf3();
        field_118 = nullptr;
    }
    Unk_b86f10_Self_110* p10 = field_110;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_110_48*>(&p10->field_48)->vf3();
        field_110 = nullptr;
    }
    Unk_b86f10_Self_108* p11 = field_108;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_108_48*>(&p11->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_b86f10_Self_100* p12 = field_100;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_100_48*>(&p12->field_48)->vf3();
        field_100 = nullptr;
    }
    Unk_b86f10_Self_f8* p13 = field_f8;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_f8_48*>(&p13->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_b86f10_Self_f0* p14 = field_f0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_f0_48*>(&p14->field_48)->vf3();
        field_f0 = nullptr;
    }
    Unk_b86f10_Self_e8* p15 = field_e8;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_e8_48*>(&p15->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_b86f10_Self_e0* p16 = field_e0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_b86f10_Self_e0_48*>(&p16->field_48)->vf3();
        field_e0 = nullptr;
    }
}

// 0x7100b87be0
u64 Unk_b87be0(void* a0) {
    Unk_b87be0_Self* self = static_cast<Unk_b87be0_Self*>(a0);
    self->vf17();
    void* p0 = self->field_70;
    Unk_b87be0_Self_e0* l1;
    Unk_239a418_Ref<Unk_23d08c0> l0;
    Unk_b87be0_Local48_0* p2;
    if (p0 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d08c0>(
            Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(p0)));
        Unk_b87be0_Local48_0* p1 = l0.field_0;
        p2 = p1;
    } else {
        l0.field_0 = nullptr;
        p2 = nullptr;
    }
    Unk_b87be0_Self_e0* p3 = self->field_e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b87be0_Self_e0_48*>(&p3->field_48)->vf2();
    }
    u32 v0 = self->field_78;
    l1 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b87be0_Self_e0_48*>(&p3->field_48)->vf2();
    }
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(p2), 0,
               *reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(&l1), v0);
    Unk_b87be0_Self_e0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b87be0_Self_e0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b87be0_Self_e0_48*>(&p3->field_48)->vf3();
    }
    Unk_b87be0_Local48_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b87be0_Local48_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_b87be0_Self_e8* p6 = self->field_e8;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_b87be0_Self_e8_48*>(&p6->field_48)->vf3();
    self->field_e8 = nullptr;
    return r0;
}
