// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_14e1b60;
struct Unk_239a418_Allocator;
struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14e39e0_Self_98;
struct Unk_14e39e0_Self {
    u64 _0[0x11];
    u64 field_88;
    u8 _90[0x8];
    Unk_14e39e0_Self_98* field_98;
    u32 field_a0;
    u8 _a4[0x13c];
    float32x4_t field_1e0;
    u8 _1f0[0x90];
    u32 field_280;
    u8 _284[0xc];
    u32 field_290;
    u8 _294[0x1ed];
    bool field_481;
};
PKMN_OFFSET_ASSERT(Unk_14e39e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14e39e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e39e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14e39e0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14e39e0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_14e39e0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_14e39e0_Self, field_481, 0x481);
struct Unk_14e39e0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual float32x4_t vf6(void*);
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
    virtual void vf21(void*, void*);
};
struct Unk_14e4040_Self_98;
struct Unk_14e4040_Self {
    u64 _0[0x11];
    u64 field_88;
    u8 _90[0x8];
    Unk_14e4040_Self_98* field_98;
    u32 field_a0;
    u8 _a4[0x13c];
    float32x4_t field_1e0;
    u8 _1f0[0x90];
    u32 field_280;
    u8 _284[0xc];
    u32 field_290;
    u8 _294[0x1ed];
    bool field_481;
};
PKMN_OFFSET_ASSERT(Unk_14e4040_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14e4040_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e4040_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14e4040_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14e4040_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_14e4040_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_14e4040_Self, field_481, 0x481);
struct Unk_14e4040_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual float32x4_t vf6(void*);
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
    virtual void vf21(void*, void*);
};
struct Unk_14e68e0_Self_428_0_50 {
    virtual void* vf0();
};
struct Unk_14e68e0_Self_428_0;
struct Unk_14e68e0_Self {
    u64 _0[0x85];
    Unk_14e68e0_Self_428_0** field_428;
};
PKMN_OFFSET_ASSERT(Unk_14e68e0_Self, field_428, 0x428);
struct Unk_14e68e0_Self_428_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e68e0_Self_428_0, field_50, 0x50);
struct Unk_24458e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24458e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24458e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24458e0, field_60, 0x60);
struct Unk_14e7360_Self_0;
struct Unk_New {
    Unk_14e7360_Self_0* Unk_14e9340(void*);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_14e7360_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e7360_Self {
    Unk_14e7360_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e7360_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e7360_Self, field_8, 0x8);
struct Unk_14e7360_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14e7360_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14e7360_Self_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14e7360_Self_0, field_60, 0x60);
struct Unk_14e7360_Self_0_50 {
    virtual void* vf0();
};
struct Unk_24455f0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};
struct Unk_14e7470_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e7470_Self {
    Unk_24458e0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e7470_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e7470_Self, field_8, 0x8);
struct Unk_14e7470_Self_0_50 {
    virtual void* vf0();
};
struct Unk_14e8030_Self_98;
struct Unk_14e8030_Self_3b8;
struct Unk_14e8030_Self_3d0;
struct Unk_14e8030_Self_3e0;
struct Unk_14e8030_Self_408;
struct Unk_14e8030_Self {
    u32 _0[0x21];
    bool field_84;
    u8 _85[0x13];
    Unk_14e8030_Self_98* field_98;
    u8 _a0[0x318];
    Unk_14e8030_Self_3b8* field_3b8;
    u8 _3c0[0x8];
    u32 field_3c8;
    u8 _3cc[0x4];
    Unk_14e8030_Self_3d0* field_3d0;
    u8 field_3d8[0x8];
    Unk_14e8030_Self_3e0* field_3e0;
    u8 _3e8[0x18];
    s32 field_400;
    s32 field_404;
    Unk_14e8030_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_404, 0x404);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self, field_408, 0x408);
struct Unk_14e8030_Local40_18;
struct Unk_14e8030_Local40 {
    u64 field_0;
    u8 _8[0x10];
    Unk_14e8030_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14e8030_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e8030_Local40, field_18, 0x18);
struct Unk_14e8030_Self_98 {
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
    virtual void vf19(void*, void*);
};
struct Unk_5cfad0_Literal {
    Unk_14e8030_Local40 Unk_5cfad0() const;
};
struct Unk_14e8030_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e8030_Self_3b8_98;
struct Unk_14e8030_Self_3b8 {
    u64 _0[0x13];
    Unk_14e8030_Self_3b8_98* field_98;
    u8 _a0[0x18];
    u64 field_b8;
    u8 _c0[0x89];
    u8 field_149;
    u8 _14a[0x6];
    u64 field_150;
    u8 _158[0x8];
    float32x4_t field_160;
};
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_3b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_3b8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_3b8, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_3b8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_3b8, field_160, 0x160);
struct Unk_14e8030_Self_3b8_98 {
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
    virtual void vf12(void*, f32, f32, float32x4_t);
};
struct Unk_14e8030_Self_408 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_408, field_8, 0x8);
struct Unk_14e8030_Self_3e0 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_3e0, field_88, 0x88);
struct Unk_14e8030_Self_3d0 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14e8030_Self_3d0, field_60, 0x60);
struct Unk_14e8030_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8030_Local40_18, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2444570;
struct Unk_14e8fc0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2444570* vf2(u64, u64);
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
struct Unk_2444570 {
    Unk_2444570();
    u64 _0[0x1];
    Unk_14e8fc0_Arg1* field_8;
    Unk_2444570* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2444570, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2444570, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2444570, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2444570, field_20, 0x20);
struct Unk_2444b38_0 {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    u8 _8[0x40];
};
struct Unk_2444b38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2444b38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2444b38 : Unk_2444b38_0, Unk_2444b38_48, Unk_2444b38_50 {
    void vf0();
    Unk_2444b38() {}
};
struct Unk_23c44f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(f32);
    void Unk_142a1b0();
    u8 _8[0xac];
    s32 field_b4;
    s32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b8, 0xb8);
void Unk_14e3a80(void*);
struct Unk_14e3e60_Self;
void Unk_14e3e60(Unk_14e3e60_Self* a0);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
extern const u64 Unk_1b16000[] __attribute__((visibility("hidden")));
void Unk_14e7990(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2444e60 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline void Unk_14e8fc0_Make(Unk_2444570* r1) {
    memset(r1, 0, 0xa0);
    new (r1) Unk_2444570();
    new (r1) Unk_2444b38;
}

// 0x71014e39e0
void Unk_14e39e0(void* a0, u64 a1, u32 a2) {
    Unk_14e39e0_Self* self = static_cast<Unk_14e39e0_Self*>(a0);
    self->field_290 = a2;
    self->field_481 = false;
    self->field_a0 = 4;
    Unk_14e3a80(self);
    Unk_14e3e60(reinterpret_cast<Unk_14e3e60_Self*>(self));
    u64 v0 = self->field_88;
    Unk_14e39e0_Self_98* p0 = self->field_98;
    u64 l1;
    u64 l0;
    l0 = v0;
    l1 = a1;
    p0->vf21(&l0, &l1);
    u64 v1 = self->field_88;
    Unk_14e39e0_Self_98* p1 = self->field_98;
    l0 = v1;
    float32x4_t r0 = p1->vf6(&l0);
    self->field_280 = 1;
    self->field_1e0 = r0;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
}

// 0x71014e4040
void Unk_14e4040(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_14e4040_Self* self = static_cast<Unk_14e4040_Self*>(a0);
    self->field_290 = a3;
    self->field_481 = false;
    self->field_a0 = a2;
    Unk_14e3a80(self);
    Unk_14e3e60(reinterpret_cast<Unk_14e3e60_Self*>(self));
    u64 l0;
    l0 = 0;
    u64 v1;
    if (a1 <= 3) {
        u64 v0 = Unk_1b16000[static_cast<s32>(a1)];
        v1 = v0;
    } else {
        v1 = 0xf5b55dbe1ff7ef6a;
    }
    l0 = v1;
    u64 v2 = self->field_88;
    Unk_14e4040_Self_98* p0 = self->field_98;
    u64 l1;
    l1 = v2;
    p0->vf21(&l1, &l0);
    u64 v3 = self->field_88;
    Unk_14e4040_Self_98* p1 = self->field_98;
    l1 = v3;
    float32x4_t r0 = p1->vf6(&l1);
    self->field_280 = 1;
    self->field_1e0 = r0;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
}

// 0x71014e68e0
bool Unk_14e68e0(void* a0) {
    Unk_14e68e0_Self* self = static_cast<Unk_14e68e0_Self*>(a0);
    Unk_14e68e0_Self_428_0* p0 = *self->field_428;
    if (p0 == nullptr) {
        return false;
    }
    void* r0 = reinterpret_cast<Unk_14e68e0_Self_428_0_50*>(&p0->field_50)->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24458e0::Unk_GetType())) {
        return false;
    }
    return true;
}

// 0x71014e7360
u64 Unk_14e7360(void* a0, void* a1) {
    Unk_14e7360_Self* self = static_cast<Unk_14e7360_Self*>(a0);
    Unk_14e7360_Self_0* r0 = Unk_New().Unk_14e9340(a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14e7360_Self_0_48*>(&r0->field_48)->vf2();
    }
    Unk_14e7360_Self_0* p0 = self->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e7360_Self_0_48*>(&p0->field_48)->vf3();
        self->field_0 = nullptr;
    }
    self->field_0 = r0;
    r0->field_60 = self->field_8;
    Unk_14e7360_Self_0* p1 = self->field_0;
    if (p1 == nullptr) {
        return 0;
    }
    Unk_14e7360_Self_0_50* p2 = reinterpret_cast<Unk_14e7360_Self_0_50*>(&p1->field_50);
    void* r1 = p2->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_24455f0::Unk_GetType())) {
        return 0;
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
}

// 0x71014e7470
u64 Unk_14e7470(void* a0, void* a1) {
    Unk_14e7470_Self* self = static_cast<Unk_14e7470_Self*>(a0);
    Unk_24458e0* r0 = Unk_New().Create<Unk_24458e0>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14e7470_Self_0_48*>(&r0->field_48)->vf2();
    }
    Unk_24458e0* p0 = self->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e7470_Self_0_48*>(&p0->field_48)->vf3();
        self->field_0 = nullptr;
    }
    self->field_0 = r0;
    r0->field_60 = self->field_8;
    Unk_24458e0* p1 = self->field_0;
    if (p1 == nullptr) {
        return 0;
    }
    Unk_14e7470_Self_0_50* p2 = reinterpret_cast<Unk_14e7470_Self_0_50*>(&p1->field_50);
    void* r1 = p2->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_24458e0::Unk_GetType())) {
        return 0;
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
}

// 0x71014e8030
bool Unk_14e8030(void* a0, u32 a1) {
    Unk_14e8030_Self* self = static_cast<Unk_14e8030_Self*>(a0);
    if (a1 != 0) {
        if (self->field_3d0->field_60 != 0) {
            return false;
        }
        f32 v0 = static_cast<f32>(self->field_400);
        s32 v1 = self->field_404;
        Unk_14e8030_Self_3e0* p0 = self->field_3e0;
        f32 v2 = static_cast<f32>(v1);
        Unk_14e8030_Self_3b8* p1 = self->field_3b8;
        u64 v3 = p0->field_88;
        float32x4_t v4 = vsetq_lane_f32(v2, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1);
        p1->field_149 = 1;
        p1->field_150 = v3;
        p1->field_160 = v4;
        void* p2 = &p1->field_b8;
        u64 v5 = p1->field_b8;
        if (v5 != 0xcbf29ce484222645 && v5 != 0) {
            p1->field_98->vf12(p2, v0, v2, v4);
        }
        self->field_84 = true;
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
        return true;
    }
    self->field_3c8 = self->field_408->field_8;
    u64 v6 = self->field_3e0->field_88;
    Unk_14e8030_Self_98* p3 = self->field_98;
    Unk_14e8030_Local40 l0;
    l0.field_0 = v6;
    p3->vf19(self->field_3d8, &l0);
    self->field_84 = false;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
    Unk_14e7990(self);
    new (&l0) Unk_14e8030_Local40((&Unk_2444e60)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14e8030_Local40_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14e8030_Local40_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    return true;
}

// 0x71014e8fc0
Unk_2444570* Unk_14e8fc0(void*, void* a1) {
    Unk_14e8fc0_Arg1* p1_ = static_cast<Unk_14e8fc0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2444570* r1 = p1_->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_14e8fc0_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71014e9920
void Unk_14e9920(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_b4;
    u32 v1 = static_cast<Unk_23c44f8*>(a0)->field_b8 + a1;
    s32 v2 = v0 < static_cast<s32>(v1) ? v0 : v1;
    static_cast<Unk_23c44f8*>(a0)->field_b8 = v2;
    f32 v3;
    if (v0 != 0) {
        v3 = static_cast<f32>(v2) / static_cast<f32>(v0);
    } else {
        v3 = 1.0f;
    }
    static_cast<Unk_23c44f8*>(a0)->vf8(v3);
    if (static_cast<Unk_23c44f8*>(a0)->field_b4 > static_cast<Unk_23c44f8*>(a0)->field_b8) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}
