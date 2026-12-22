// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_12b2680_S0;
struct Unk_12b2680_S1;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5e0];
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u8 field_680[0x60];
    Unk_12b2680_S0* field_6e0;
    Unk_12b2680_S1* field_6e8;
    u64 field_6f0;
    u64 field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f8, 0x6f8);
struct Unk_242be70_0 {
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
    u8 _8[0x40];
};
struct Unk_242be70_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242be70_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242be70 : Unk_242be70_0, Unk_242be70_48, Unk_242be70_50 {
    void vf0();
    Unk_242be70() {}
};
struct Unk_12aeee0_Arg1 {
    u8 _0[0x64];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_12aeee0_Arg1, field_64, 0x64);
struct Unk_12b2040_Self {
    u8 _0[0x6e0];
    void* field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_12b2040_Self, field_6e0, 0x6e0);
struct Unk_12b2680_S0 {
    virtual void vf0();
};
struct Unk_12b2680_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_242c0a0_0 {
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
    u8 _8[0x40];
};
struct Unk_242c0a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242c0a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242c0a0 : Unk_242c0a0_0, Unk_242c0a0_48, Unk_242c0a0_50 {
    void vf0();
    Unk_242c0a0() {}
};
void Unk_14bacd0(void*);
void Unk_12add20(Unk_242be70*, const void*);

// 0x71012ae920
void Unk_12ae920(void* a0) {
    new (a0) Unk_242be70;
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_668;
    if (v0 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_678 = 0;
        static_cast<Unk_23f4660*>(a0)->field_670 = 0;
        static_cast<Unk_23f4660*>(a0)->field_668 = 0;
        static_cast<Unk_23f4660*>(a0)->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f4660*>(a0)->field_680);
    }
    u64 v1 = static_cast<Unk_23f4660*>(a0)->field_5e8;
    if (v1 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_5f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5f0 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f4660*>(a0)->field_600);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x71012aea10
void Unk_12aea10(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242be70;
    u64 v0 = self->field_668;
    if (v0 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_680);
    }
    u64 v1 = self->field_5e8;
    if (v1 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012aea90
void Unk_12aea90(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242be70;
    u64 v0 = self->field_668;
    if (v0 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_680);
    }
    u64 v1 = self->field_5e8;
    if (v1 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012aebf0
void Unk_12aebf0(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242be70;
    u64 v0 = self->field_668;
    if (v0 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_680);
    }
    u64 v1 = self->field_5e8;
    if (v1 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012aec70
void Unk_12aec70(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242be70;
    u64 v0 = self->field_668;
    if (v0 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_680);
    }
    u64 v1 = self->field_5e8;
    if (v1 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012aeee0
void Unk_12aeee0(void* a0, void* a1) {
    Unk_12aeee0_Arg1* p1_ = static_cast<Unk_12aeee0_Arg1*>(a1);
    p1_->field_64 = 0x1e;
}

// 0x71012b2040
void Unk_12b2040(void* a0, void* a1) {
    Unk_12b2040_Self* self = static_cast<Unk_12b2040_Self*>(a0);
    Unk_14bacd0(self->field_6e0);
    Unk_12add20(reinterpret_cast<Unk_242be70*>(self), static_cast<const void*>(a1));
}

// 0x71012b2680
void Unk_12b2680(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242c0a0;
    Unk_12b2680_S0* p0 = self->field_6e0;
    self->field_6e0 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_6e8->vf3(p0, self->field_6f0, self->field_6f8);
    }
    new (self) Unk_242be70;
    u64 v0 = self->field_668;
    if (v0 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_680);
    }
    u64 v1 = self->field_5e8;
    if (v1 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_600);
    }
    self->~Unk_23f4660();
}
