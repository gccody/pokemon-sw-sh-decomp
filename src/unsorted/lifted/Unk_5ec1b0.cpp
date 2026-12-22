// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1789c10_MemoryPool;
struct Unk_1791080_Device;
struct Unk_5faec0_Block;
struct Unk_5ec1b0_Self_50;
struct Unk_239a8c0_0 {
    virtual ~Unk_239a8c0_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a8c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a8c0 : Unk_239a8c0_0, Unk_239a8c0_48 {
    ~Unk_239a8c0();
    static void operator delete(void*) {}
    Unk_5ec1b0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_239a8c0, field_50, 0x50);
struct Unk_5ec1b0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5ec1b0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5ec1b0_Self_50, field_48, 0x48);
struct Unk_5ee290_Self_150;
struct Unk_5ee290_Self {
    u8 _0[0x68];
    u8 field_68[0xe0];
    u64 field_148;
    Unk_5ee290_Self_150* field_150;
    u64 field_158;
    u64 field_160;
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee290_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5ee290_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5ee290_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5ee290_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5ee290_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5ee290_Self, field_168, 0x168);
struct Unk_5ee290_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_239ac50_0 {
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
struct Unk_239ac50_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ac50_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ac50 : Unk_239ac50_0, Unk_239ac50_48, Unk_239ac50_58 {
    void vf0();
    Unk_239ac50() {}
};
struct Unk_239ad28_0 {
    virtual ~Unk_239ad28_0();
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
struct Unk_239ad28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ad28_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ad28 : Unk_239ad28_0, Unk_239ad28_48, Unk_239ad28_58 {
    ~Unk_239ad28();
    Unk_239ad28() {}
};
struct Unk_5ee330_Self_150;
struct Unk_5ee330_Self {
    u8 _0[0x68];
    u8 field_68[0xe0];
    u64 field_148;
    Unk_5ee330_Self_150* field_150;
    u64 field_158;
    u64 field_160;
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5ee330_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5ee330_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5ee330_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5ee330_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5ee330_Self, field_168, 0x168);
struct Unk_5ee330_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5ee3d0_Return_0;
struct Unk_5ee3d0_Self;
struct Unk_5ee3d0_Return {
    Unk_5ee3d0_Return_0* field_0;
    Unk_5ee3d0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5ee3d0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5ee3d0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5ee3d0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5ee3d0_Return, field_18, 0x18);
struct Unk_5ee3d0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5ee3d0_Return_0 {
    u8 _0[0x30];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_5ee3d0_Return_0, field_30, 0x30);
struct Unk_5ee3d0_Self {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x18];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee3d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5ee3d0_Self, field_68, 0x68);
struct Unk_5ee540_S1;
struct Unk_5ee540_S0 {
    u8 _0[0x68];
    u8 field_68[0xe0];
    u64 field_148;
    Unk_5ee540_S1* field_150;
    u64 field_158;
    u64 field_160;
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee540_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5ee540_S0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5ee540_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5ee540_S0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5ee540_S0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5ee540_S0, field_168, 0x168);
struct Unk_5ee540_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5ee770_S1;
struct Unk_5ee770_S0 {
    u8 _0[0x68];
    u8 field_68[0xe0];
    u64 field_148;
    Unk_5ee770_S1* field_150;
    u64 field_158;
    u64 field_160;
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee770_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5ee770_S0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5ee770_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5ee770_S0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5ee770_S0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5ee770_S0, field_168, 0x168);
struct Unk_5ee770_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5ee810_S1;
struct Unk_5ee810_S0 {
    u8 _0[0x68];
    u8 field_68[0xe0];
    u64 field_148;
    Unk_5ee810_S1* field_150;
    u64 field_158;
    u64 field_160;
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee810_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5ee810_S0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5ee810_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5ee810_S0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5ee810_S0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5ee810_S0, field_168, 0x168);
struct Unk_5ee810_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5ee9a0_S0 {
    u8 _0[0x68];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee9a0_S0, field_68, 0x68);
struct Unk_5eea90_S0 {
    u8 _0[0x68];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5eea90_S0, field_68, 0x68);
struct Unk_5eed20_Self_148;
struct Unk_5eed20_Self_158;
struct Unk_5eed20_Self {
    u8 _0[0x68];
    u8 field_68[0xe0];
    Unk_5eed20_Self_148* field_148;
    u8 field_150[0x8];
    Unk_5eed20_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_5eed20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5eed20_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5eed20_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5eed20_Self, field_158, 0x158);
struct Unk_5eed20_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eed20_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eed20_Self_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eed20_Self_158, field_48, 0x48);
struct Unk_5eed20_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eed20_Self_148, field_48, 0x48);
struct Unk_239ae00_0 {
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
struct Unk_239ae00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ae00_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ae00 : Unk_239ae00_0, Unk_239ae00_48, Unk_239ae00_58 {
    void vf0();
    Unk_239ae00() {}
};
struct Unk_5eedc0_Self_148;
struct Unk_5eedc0_Self_158;
struct Unk_5eedc0_Self {
    u8 _0[0x68];
    u8 field_68[0xe0];
    Unk_5eedc0_Self_148* field_148;
    u8 field_150[0x8];
    Unk_5eedc0_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_5eedc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5eedc0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5eedc0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5eedc0_Self, field_158, 0x158);
struct Unk_5eedc0_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eedc0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eedc0_Self_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eedc0_Self_158, field_48, 0x48);
struct Unk_5eedc0_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eedc0_Self_148, field_48, 0x48);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
void Unk_1789c00_update(u64);
void Unk_5f4790(void*);
extern u8 Unk_2773708;
Unk_5ee3d0_Return_0* Unk_5f4a00(void*, u64, u64);
void Unk_5f5780(void*);
void Unk_5f7130(Unk_5faec0_Block*);

// 0x71005ec1b0
Unk_239a8c0::~Unk_239a8c0() {
    Unk_5ec1b0_Self_50* p0 = field_50;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5ec1b0_Self_50_48*>(&p0->field_48)->vf3();
        field_50 = nullptr;
    }
}

// 0x71005ee290
void Unk_5ee290(void* a0) {
    Unk_5ee290_Self* self = static_cast<Unk_5ee290_Self*>(a0);
    new (self) Unk_239ac50;
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_168));
    u64 v0 = self->field_148;
    self->field_148 = 0;
    if (v0 != 0) {
        self->field_150->vf3(v0, self->field_158, self->field_160);
    }
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005ee330
void Unk_5ee330(void* a0) {
    Unk_5ee330_Self* self = static_cast<Unk_5ee330_Self*>(a0);
    new (self) Unk_239ac50;
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_168));
    u64 v0 = self->field_148;
    self->field_148 = 0;
    if (v0 != 0) {
        self->field_150->vf3(v0, self->field_158, self->field_160);
    }
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005ee3d0
Unk_5ee3d0_Return Unk_5ee3d0(void* a0, u64 a1, u64 a2) {
    Unk_5ee3d0_Self* self = static_cast<Unk_5ee3d0_Self*>(a0);
    Unk_5ee3d0_Return result;
    Unk_5ee3d0_Return_0* r0 = Unk_5f4a00(self->field_68, a1, a2);
    if (r0 == nullptr) {
        Unk_5f5780(self->field_68);
    }
    result.field_0 = r0;
    result.field_8 = self;
    if (self != nullptr) {
        reinterpret_cast<Unk_5ee3d0_Self_48*>(&self->field_48)->vf2();
    }
    result.field_10 = r0->field_30;
    result.field_18 = a1;
    return result;
}

// 0x71005ee540
void Unk_5ee540(void* a0) {
    Unk_5ee540_S0* self = reinterpret_cast<Unk_5ee540_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239ac50;
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_168));
    u64 v0 = self->field_148;
    self->field_148 = 0;
    if (v0 != 0) {
        self->field_150->vf3(v0, self->field_158, self->field_160);
    }
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005ee770
void Unk_5ee770(void* a0) {
    Unk_5ee770_S0* self = reinterpret_cast<Unk_5ee770_S0*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_239ac50;
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_168));
    u64 v0 = self->field_148;
    self->field_148 = 0;
    if (v0 != 0) {
        self->field_150->vf3(v0, self->field_158, self->field_160);
    }
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005ee810
void Unk_5ee810(void* a0) {
    Unk_5ee810_S0* self = reinterpret_cast<Unk_5ee810_S0*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_239ac50;
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_168));
    u64 v0 = self->field_148;
    self->field_148 = 0;
    if (v0 != 0) {
        self->field_150->vf3(v0, self->field_158, self->field_160);
    }
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005ee9a0
void Unk_5ee9a0(void* a0) {
    Unk_5ee9a0_S0* self = reinterpret_cast<Unk_5ee9a0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005eea90
void Unk_5eea90(void* a0) {
    Unk_5eea90_S0* self = reinterpret_cast<Unk_5eea90_S0*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005eed20
void Unk_5eed20(void* a0) {
    Unk_5eed20_Self* self = static_cast<Unk_5eed20_Self*>(a0);
    new (self) Unk_239ae00;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(self->field_150));
    Unk_5eed20_Self_158* p0 = self->field_158;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5eed20_Self_158_48*>(&p0->field_48)->vf3();
        self->field_158 = nullptr;
    }
    Unk_5eed20_Self_148* p1 = self->field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5eed20_Self_148_48*>(&p1->field_48)->vf3();
        self->field_148 = nullptr;
    }
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}

// 0x71005eedc0
void Unk_5eedc0(void* a0) {
    Unk_5eedc0_Self* self = static_cast<Unk_5eedc0_Self*>(a0);
    new (self) Unk_239ae00;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(self->field_150));
    Unk_5eedc0_Self_158* p0 = self->field_158;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5eedc0_Self_158_48*>(&p0->field_48)->vf3();
        self->field_158 = nullptr;
    }
    Unk_5eedc0_Self_148* p1 = self->field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5eedc0_Self_148_48*>(&p1->field_48)->vf3();
        self->field_148 = nullptr;
    }
    new (self) Unk_239ad28;
    Unk_5f4790(self->field_68);
}
