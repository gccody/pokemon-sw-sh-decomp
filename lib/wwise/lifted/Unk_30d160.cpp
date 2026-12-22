// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_NodeB;
struct Unk_30d160_S0 {
    u8 _0[0x2c0];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_30d160_S0, field_2c0, 0x2c0);
struct Unk_237c100 {
    void vf10();
};
struct Unk_237c628_0 {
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    u8 _8[0x8];
};
struct Unk_237c628_10 {
    virtual void vf10_0();
};
struct Unk_237c628_18 {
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
    u8 _20[0x2a0];
};
struct Unk_237c628_2c0 {
    virtual void vf2c0_0();
    virtual void vf2c0_1();
    virtual void vf2c0_2();
    virtual void vf2c0_3();
    virtual void vf2c0_4();
    virtual void vf2c0_5();
    virtual void vf2c0_6();
    virtual void vf2c0_7();
    virtual void vf2c0_8();
    virtual void vf2c0_9();
    virtual void vf2c0_10();
    virtual void vf2c0_11();
};
struct Unk_237c628 : Unk_237c628_0, Unk_237c628_10, Unk_237c628_18, Unk_237c628_2c0 {
    void vf0();
    Unk_237c628() {}
};
struct Unk_23837a8 {
    ~Unk_23837a8();
};
struct Unk_237d1f8 {
    virtual ~Unk_237d1f8();
    virtual void vf2();
    Unk_237d1f8() {}
};
struct Unk_237ff98 {
    bool Unk_356720(u32, void*);
};
struct Unk_3147a0_Self {
    u8 _0[0x18];
    u8 field_18[0x68];
    Unk_237ff98* field_80;
};
PKMN_OFFSET_ASSERT(Unk_3147a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3147a0_Self, field_80, 0x80);
struct Unk_315020_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
    void* field_10;
    u32 field_18;
    u32 field_1c;
    u8 _20[0x30];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_315020_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_315020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_315020_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_315020_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_315020_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_315020_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_315020_Self, field_50, 0x50);
struct Unk_237c170 {
    ~Unk_237c170();
    u8 _0[0xe8];
    u8 field_e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_237c170, field_e8, 0xe8);
struct Unk_237d540_0 {
    virtual ~Unk_237d540_0();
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
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    u8 _8[0x10];
};
struct Unk_237d540_18 {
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
struct Unk_237d540_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_237d540 : Unk_237d540_0, Unk_237d540_18, Unk_237d540_30 {
    ~Unk_237d540();
    Unk_237d540() {}
};
struct Unk_316080_Self {
    u8 _0[0xe8];
    void* field_e8;
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_316080_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_316080_Self, field_f0, 0xf0);
struct Unk_316150_Self {
    u8 _0[0xe8];
    void* field_e8;
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_316150_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_316150_Self, field_f0, 0xf0);
void Unk_38b5d0(void*);
void Unk_3b78c0_call(void*);
bool Unk_3b36d0(Unk_NodeB*, u32, void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_315150(void*);
u32 Unk_3099d0(void*);
u32 Unk_382d00(u32);
void Unk_382d80(u32);
void Unk_309a60(void*);

// 0x710030d160
void Unk_30d160(void* a0) {
    Unk_30d160_S0* self = reinterpret_cast<Unk_30d160_S0*>(static_cast<u8*>(a0) - 0x2c0);
    new (self) Unk_237c628;
    reinterpret_cast<Unk_237c100*>(self->field_2c0)->vf10();
    Unk_38b5d0(self);
    operator delete(self);
}

// 0x7100312fd0
void Unk_312fd0(void* a0) {
    new (a0) Unk_237d1f8;
    Unk_3b78c0_call(a0);
    static_cast<Unk_23837a8*>(a0)->~Unk_23837a8();
    operator delete(a0);
}

// 0x71003147a0
bool Unk_3147a0(void* a0, u32 a1, void* a2) {
    Unk_3147a0_Self* self = static_cast<Unk_3147a0_Self*>(a0);
    if (Unk_3b36d0(reinterpret_cast<Unk_NodeB*>(self->field_18), a1, a2)) {
        return true;
    }
    Unk_237ff98* p0 = self->field_80;
    if (p0 != nullptr && p0->Unk_356720(a1, a2)) {
        return true;
    }
    return false;
}

// 0x7100315020
void Unk_315020(void* a0) {
    Unk_315020_Self* self = static_cast<Unk_315020_Self*>(a0);
    void* p0 = self->field_50;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_237e820, p0);
    }
    void* p1 = self->field_0;
    if (p1 != nullptr) {
        self->field_8 = 0;
        Unk_3047c0(Unk_237e820, p1);
        self->field_0 = nullptr;
        self->field_c = 0;
    }
    void* p2 = self->field_10;
    if (p2 == nullptr) {
        return;
    }
    self->field_18 = 0;
    Unk_3047c0(Unk_237e820, p2);
    self->field_10 = nullptr;
    self->field_1c = 0;
}

// 0x7100315210
void Unk_315210(void* a0) {
    Unk_237c170* self = reinterpret_cast<Unk_237c170*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_237d540;
    Unk_315150(self->field_e8);
    Unk_315150(self->field_e8);
    self->~Unk_237c170();
}

// 0x7100316080
u32 Unk_316080(void* a0) {
    Unk_316080_Self* self = static_cast<Unk_316080_Self*>(a0);
    u32 r0 = Unk_3099d0(self);
    if (r0 == 1) {
        u32 v0 = self->field_f0;
        if (v0 == 0) {
            return 1;
        }
        u64 v1 = 0;
        u64 v2 = 0x50;
        u32 v3 = v0;
        u32 r1;
        for (;;) {
            void* p0 = self->field_e8;
            u32* p1 = reinterpret_cast<u32*>(*reinterpret_cast<u64*>(static_cast<u8*>(p0) + v2));
            u32 v6;
            if (p1 != nullptr) {
                u32 v4 = *p1;
                r1 = Unk_382d00(v4);
                if (r1 != 1) {
                    break;
                }
                u32 v5 = self->field_f0;
                v6 = v5;
            } else {
                v6 = v3;
            }
            if (v1 + 1 >= static_cast<u64>(v6)) {
                return 1;
            }
            v1 = v1 + 1;
            v2 = v2 + 0x60;
            v3 = v6;
        }
        if (static_cast<u32>(v1) != 0) {
            u64 v7 = 0x50;
            u64 v8 = 0;
            do {
                void* p2 = self->field_e8;
                u32* p3 = reinterpret_cast<u32*>(*reinterpret_cast<u64*>(static_cast<u8*>(p2) + v7));
                if (p3 != nullptr) {
                    u32 v9 = *p3;
                    Unk_382d80(v9);
                }
                v7 = v7 + 0x60;
                v8 = v8 + 1;
            } while (v1 != v8);
        }
        Unk_309a60(self);
        return r1;
    }
    return r0;
}

// 0x7100316150
void Unk_316150(void* a0) {
    Unk_316150_Self* self = static_cast<Unk_316150_Self*>(a0);
    u32 v0 = self->field_f0;
    if (v0 != 0) {
        u64 v1 = 0x50;
        u64 v2 = 0;
        u32 v3 = v0;
        do {
            u32* p0 = reinterpret_cast<u32*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_e8) + v1));
            u32 v5;
            if (p0 != nullptr) {
                Unk_382d80(*p0);
                u32 v4 = self->field_f0;
                v5 = v4;
            } else {
                v5 = v3;
            }
            v1 = v1 + 0x60;
            v2 = v2 + 1;
            v3 = v5;
        } while (v2 < static_cast<u64>(v3));
    }
    Unk_309a60(self);
}
