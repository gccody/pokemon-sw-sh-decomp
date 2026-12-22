// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3ffcb0;
struct Unk_3ffd50;
struct Unk_3fb3e0_Self {
    u64 _0[0xa];
    void* field_50;
    u8 _58[0x12];
    u8 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_3fb3e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fb3e0_Self, field_6a, 0x6a);
struct Unk_2385ba8_0 {
    virtual ~Unk_2385ba8_0();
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
    u8 _8[0x68];
};
struct Unk_2385ba8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
};
struct Unk_2385ba8 : Unk_2385ba8_0, Unk_2385ba8_70 {
    ~Unk_2385ba8();
    Unk_2385ba8() {}
};
struct Unk_3fc0a0_Self {
    u64 _0[0xa];
    void* field_50;
    u8 _58[0x12];
    u8 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_3fc0a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fc0a0_Self, field_6a, 0x6a);
struct Unk_2385cf8_0 {
    virtual ~Unk_2385cf8_0();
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
    u8 _8[0x68];
};
struct Unk_2385cf8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
    virtual void vf70_14();
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf70_17();
};
struct Unk_2385cf8 : Unk_2385cf8_0, Unk_2385cf8_70 {
    ~Unk_2385cf8();
    Unk_2385cf8() {}
};
void Unk_3ffcb0_call(Unk_3ffcb0*);
void Unk_3fb170(void*);
void Unk_3ffd50_call(Unk_3ffd50*);

// 0x71003fb3e0
void Unk_3fb3e0(void* a0) {
    Unk_3fb3e0_Self* self = static_cast<Unk_3fb3e0_Self*>(a0);
    new (self) Unk_2385ba8;
    if (self->field_6a != 0) {
        Unk_3ffcb0_call(static_cast<Unk_3ffcb0*>(self->field_50));
    }
    Unk_3fb170(self);
}

// 0x71003fc0a0
void Unk_3fc0a0(void* a0) {
    Unk_3fc0a0_Self* self = static_cast<Unk_3fc0a0_Self*>(a0);
    new (self) Unk_2385cf8;
    if (self->field_6a != 0) {
        Unk_3ffd50_call(static_cast<Unk_3ffd50*>(self->field_50));
    }
    Unk_3fb170(self);
}
