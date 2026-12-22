// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
    u8 field_680[0x70];
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u8 field_710[0x8];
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
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_710, 0x710);
struct Unk_242c1b8_0 {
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
struct Unk_242c1b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242c1b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242c1b8 : Unk_242c1b8_0, Unk_242c1b8_48, Unk_242c1b8_50 {
    void vf0();
    Unk_242c1b8() {}
};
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

// 0x71012b35a0
void Unk_12b35a0(void* a0) {
    new (a0) Unk_242c1b8;
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_6f8;
    if (v0 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_708 = 0;
        static_cast<Unk_23f4660*>(a0)->field_700 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f4660*>(a0)->field_710);
    }
    new (a0) Unk_242be70;
    u64 v1 = static_cast<Unk_23f4660*>(a0)->field_668;
    if (v1 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_678 = 0;
        static_cast<Unk_23f4660*>(a0)->field_670 = 0;
        static_cast<Unk_23f4660*>(a0)->field_668 = 0;
        static_cast<Unk_23f4660*>(a0)->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f4660*>(a0)->field_680);
    }
    u64 v2 = static_cast<Unk_23f4660*>(a0)->field_5e8;
    if (v2 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_5f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5f0 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(static_cast<Unk_23f4660*>(a0)->field_600);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x71012b3660
void Unk_12b3660(void* a0) {
    new (a0) Unk_242c1b8;
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_6f8;
    if (v0 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_708 = 0;
        static_cast<Unk_23f4660*>(a0)->field_700 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f4660*>(a0)->field_710);
    }
    new (a0) Unk_242be70;
    u64 v1 = static_cast<Unk_23f4660*>(a0)->field_668;
    if (v1 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_678 = 0;
        static_cast<Unk_23f4660*>(a0)->field_670 = 0;
        static_cast<Unk_23f4660*>(a0)->field_668 = 0;
        static_cast<Unk_23f4660*>(a0)->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f4660*>(a0)->field_680);
    }
    u64 v2 = static_cast<Unk_23f4660*>(a0)->field_5e8;
    if (v2 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_5f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5f0 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(static_cast<Unk_23f4660*>(a0)->field_600);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x71012b3790
void Unk_12b3790(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242c1b8;
    u64 v0 = self->field_6f8;
    if (v0 != 0) {
        self->field_708 = 0;
        self->field_700 = 0;
        self->field_6f8 = 0;
        self->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_710);
    }
    new (self) Unk_242be70;
    u64 v1 = self->field_668;
    if (v1 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_680);
    }
    u64 v2 = self->field_5e8;
    if (v2 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012b3850
void Unk_12b3850(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242c1b8;
    u64 v0 = self->field_6f8;
    if (v0 != 0) {
        self->field_708 = 0;
        self->field_700 = 0;
        self->field_6f8 = 0;
        self->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_710);
    }
    new (self) Unk_242be70;
    u64 v1 = self->field_668;
    if (v1 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_680);
    }
    u64 v2 = self->field_5e8;
    if (v2 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012b39f0
void Unk_12b39f0(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242c1b8;
    u64 v0 = self->field_6f8;
    if (v0 != 0) {
        self->field_708 = 0;
        self->field_700 = 0;
        self->field_6f8 = 0;
        self->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_710);
    }
    new (self) Unk_242be70;
    u64 v1 = self->field_668;
    if (v1 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_680);
    }
    u64 v2 = self->field_5e8;
    if (v2 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012b3ab0
void Unk_12b3ab0(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242c1b8;
    u64 v0 = self->field_6f8;
    if (v0 != 0) {
        self->field_708 = 0;
        self->field_700 = 0;
        self->field_6f8 = 0;
        self->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_710);
    }
    new (self) Unk_242be70;
    u64 v1 = self->field_668;
    if (v1 != 0) {
        self->field_678 = 0;
        self->field_670 = 0;
        self->field_668 = 0;
        self->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_680);
    }
    u64 v2 = self->field_5e8;
    if (v2 != 0) {
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_600);
    }
    self->~Unk_23f4660();
}

// 0x71012b4000
void Unk_12b4000(void* a0) {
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

// 0x71012b40f0
void Unk_12b40f0(void* a0) {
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

// 0x71012b4170
void Unk_12b4170(void* a0) {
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

// 0x71012b42d0
void Unk_12b42d0(void* a0) {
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

// 0x71012b4350
void Unk_12b4350(void* a0) {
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

// 0x71012b44f0
void Unk_12b44f0(void* a0) {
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

// 0x71012b45e0
void Unk_12b45e0(void* a0) {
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

// 0x71012b4660
void Unk_12b4660(void* a0) {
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

// 0x71012b47c0
void Unk_12b47c0(void* a0) {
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

// 0x71012b4840
void Unk_12b4840(void* a0) {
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
