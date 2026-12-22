// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_393270;
namespace nn { namespace os { struct MutexType; } }
struct Unk_357b90_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
    void* field_10;
    u32 field_18;
    u32 field_1c;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_357b90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_357b90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_357b90_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_357b90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_357b90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_357b90_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_357b90_Self, field_20, 0x20);
struct Unk_35b330_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_35b330_Self_0;
struct Unk_35b330_Self_18;
struct Unk_35b330_Self {
    Unk_35b330_Self_0* field_0;
    Unk_35b330_Self_8* field_8;
    u8 _10[0x8];
    Unk_35b330_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_35b330_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_35b330_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_35b330_Self, field_18, 0x18);
struct Unk_35b330_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_35b330_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_35cfb0_Self {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 _58[0x14];
    u32 field_6c;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x2c];
    u32 field_a8;
    u8 _ac[0x8];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_35cfb0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35cfb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_35cfb0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_35cfb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_35cfb0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_35cfb0_Self, field_b4, 0xb4);
struct Unk_3351b0_Result {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(u64, void*, u32);
};
struct Unk_35d730_Self_310;
struct Unk_35d730_Self {
    u8 _0[0x2c0];
    void* field_2c0;
    u8 _2c8[0x48];
    Unk_35d730_Self_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_35d730_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_35d730_Self, field_310, 0x310);
struct Unk_35d730_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23806d8_0 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x8];
};
struct Unk_23806d8_10 {
    virtual void vf10_0();
};
struct Unk_23806d8_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
};
struct Unk_23806d8 : Unk_23806d8_0, Unk_23806d8_10, Unk_23806d8_18 {
    void vf0();
    Unk_23806d8() {}
};
struct Unk_35dcd0_Self_160_78 {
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
    virtual u32 vf17();
    u8 _8[0x70];
    Unk_35dcd0_Self_160_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_35dcd0_Self_160_78, field_78, 0x78);
struct Unk_35dcd0_Self_160 {
    u8 _0[0x78];
    Unk_35dcd0_Self_160_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_35dcd0_Self_160, field_78, 0x78);
struct Unk_35dcd0_Self {
    u8 _0[0x160];
    Unk_35dcd0_Self_160* field_160;
    u8 _168[0x1b8];
    u8 field_320;
};
PKMN_OFFSET_ASSERT(Unk_35dcd0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_35dcd0_Self, field_320, 0x320);
struct Unk_2381d78 {
    Unk_2381d78(u32);
    u8 _0[0xb8];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_2381d78, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2381d78, field_c0, 0xc0);
struct Unk_2381120_0 {
    virtual ~Unk_2381120_0();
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    u8 _8[0x10];
};
struct Unk_2381120_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_2381120_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2381120 : Unk_2381120_0, Unk_2381120_18, Unk_2381120_30 {
    ~Unk_2381120();
    Unk_2381120() {}
};
void Unk_3047c0(s32, void*);
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}
extern u32 Unk_237e820;
void Unk_3396f0(void*, u32);
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);
extern void* Unk_24bbbc0;
extern void* Unk_24bbbb8;
void Unk_35b5d0(void*);
void Unk_38b5d0(void*);
u32 Unk_393270_get(const Unk_393270*);
void Unk_38c850(void*, u32, u32);

// 0x7100357b90
void Unk_357b90(void* a0) {
    Unk_357b90_Self* self = static_cast<Unk_357b90_Self*>(a0);
    void* p0 = self->field_0;
    if (p0 != nullptr) {
        self->field_8 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_0 = nullptr;
        self->field_c = 0;
    }
    void* p1 = self->field_10;
    if (p1 != nullptr) {
        self->field_18 = 0;
        Unk_3047c0(Unk_237e820, p1);
        self->field_10 = nullptr;
        self->field_1c = 0;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
}

// 0x710035b330
Unk_35b330_Self_0* Unk_35b330(void* a0) {
    Unk_35b330_Self* self = static_cast<Unk_35b330_Self*>(a0);
    Unk_35b330_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        p0->vf2();
        self->field_8 = nullptr;
    }
    Unk_35b330_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        p1->vf3();
        self->field_18 = nullptr;
    }
    Unk_35b330_Self_0* p2 = self->field_0;
    if (p2 != nullptr) {
        u64 r0 = p2->vf3();
        self->field_0 = nullptr;
        return reinterpret_cast<Unk_35b330_Self_0*>(r0);
    }
    return p2;
}

// 0x710035cfb0
bool Unk_35cfb0(void* a0) {
    Unk_35cfb0_Self* self = static_cast<Unk_35cfb0_Self*>(a0);
    self->field_b4 = 0;
    if (self->field_48 == 0) {
        return true;
    }
    self->field_48 = 0;
    self->field_a8 = 0;
    Unk_3396f0(Unk_24bbbc0, self->field_6c);
    u32 v0 = self->field_78;
    if (v0 == 0) {
        return true;
    }
    Unk_3351b0_Result* r0 = Unk_3351b0(Unk_24bbbb8, v0, 0);
    if (r0 == nullptr) {
        return true;
    }
    r0->vf22(self->field_50, r0, self->field_6c);
    r0->vf3();
    return true;
}

// 0x710035d730
void Unk_35d730(void* a0) {
    Unk_35d730_Self* self = static_cast<Unk_35d730_Self*>(a0);
    Unk_35d730_Self_310* p0 = self->field_310;
    new (self) Unk_23806d8;
    p0->vf3();
    void* p1 = self->field_2c0;
    if (p1 != nullptr) {
        Unk_35b5d0(p1);
        self->field_2c0 = nullptr;
    }
    Unk_38b5d0(self);
}

// 0x710035dcd0
void Unk_35dcd0(void* a0, u32 a1, u32 a2) {
    Unk_35dcd0_Self* self = static_cast<Unk_35dcd0_Self*>(a0);
    Unk_35dcd0_Self_160_78* p0 = self->field_160->field_78;
    if (p0 != nullptr) {
        Unk_35dcd0_Self_160_78* p1 = p0;
        bool v0 = false;
        do {
            bool v1;
            if (p1->vf17() == 2) {
                if (Unk_393270_get(reinterpret_cast<const Unk_393270*>(p1)) == 1) {
                    return;
                }
                if (Unk_393270_get(reinterpret_cast<const Unk_393270*>(p1)) == 2) {
                    return;
                }
                if (Unk_393270_get(reinterpret_cast<const Unk_393270*>(p1)) == 5) {
                    return;
                }
                u32 r0 = Unk_393270_get(reinterpret_cast<const Unk_393270*>(p1));
                v1 = (v0 | r0 == 4) != 0;
            } else {
                v1 = v0;
            }
            Unk_35dcd0_Self_160_78* p2 = p1->field_78;
            p1 = p2;
            v0 = v1;
        } while (p1 != nullptr);
        if (v0 && !(self->field_320 & 0x10)) {
            return;
        }
    }
    Unk_38c850(self, a1, a2 & 1);
}

// 0x7100365e90
void Unk_365e90(void* a0, u32 a1) {
    new (a0) Unk_2381d78(a1);
    static_cast<Unk_2381d78*>(a0)->field_b8 = 0;
    static_cast<Unk_2381d78*>(a0)->field_c0 = 0;
    new (a0) Unk_2381120;
}
