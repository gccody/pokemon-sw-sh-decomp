// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_2382098;
struct Unk_383740_Self_60;
struct Unk_383740_Self {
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
    virtual void vf31(u32, u32, u64, u64);
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(u32);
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
    virtual void vf48(bool);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56(u32, u32);
    u8 _8[0x58];
    Unk_383740_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_383740_Self, field_60, 0x60);
struct Unk_383740_Value {
    u32 field_0;
    bool field_4_0;
    bool field_4_1;
    Unk_383740_Value() {
        field_4_0 = false;
        field_4_1 = false;
        field_0 = 0;
    }
};
struct Unk_383740_Self_60 {
    u32 field_0;
    Unk_383740_Value field_4[4];
    u8 field_24;
    Unk_383740_Self_60() : field_0(0), field_24(0) {}
};
PKMN_OFFSET_ASSERT(Unk_383740_Self_60, field_24, 0x24);
void* Unk_3045e0(s32, u64);
extern u32 Unk_237e820;

// 0x7100383520
u32 Unk_383520(Unk_2382098* a0, u32 index, u32 id, bool shared, u32 level) {
    Unk_383740_Self* self = reinterpret_cast<Unk_383740_Self*>(a0);
    if (index >= 4)
        return 0x1f;
    if (self->field_60 == nullptr) {
        self->field_60 = static_cast<Unk_383740_Self_60*>(Unk_3045e0(Unk_237e820, sizeof(Unk_383740_Self_60)));
        if (self->field_60 != nullptr) {
            new (self->field_60) Unk_383740_Self_60;
        }
        if (self->field_60 == nullptr) {
            return 0x34;
        }
    }
    if (static_cast<s32>(self->field_60->field_0) <= static_cast<s32>(level)) {
        self->field_60->field_0 = level;
        Unk_383740_Self_60* values = self->field_60;
        if (values->field_4[index].field_4_1 != shared || values->field_4[index].field_0 != id) {
            values->field_4[index].field_4_1 = shared;
            values->field_4[index].field_0 = id;
            self->vf48(false);
            self->vf34(index);
        }
    }
    return 1;
}

// 0x7100383640
u32 Unk_383640(void* a0, u32 a1, bool a2) {
    Unk_383740_Self* self = static_cast<Unk_383740_Self*>(a0);
    if (self->field_60 != nullptr) {
        self->field_60->field_4[a1].field_4_0 = a2;
    } else if (a2) {
        self->field_60 = static_cast<Unk_383740_Self_60*>(Unk_3045e0(Unk_237e820, sizeof(Unk_383740_Self_60)));
        if (self->field_60 != nullptr) {
            new (self->field_60) Unk_383740_Self_60;
        }
        if (self->field_60 == nullptr) {
            return 0x34;
        }
        self->field_60->field_4[a1].field_4_0 = a2;
    }
    if (a2) {
        Unk_383740_Self_60* values = self->field_60;
        if (values->field_4[a1].field_0 != 0) {
            values->field_4[a1].field_4_1 = false;
            values->field_4[a1].field_0 = 0;
            self->vf48(false);
            self->vf34(a1);
        }
    }
    return 1;
}

// 0x7100383740
u32 Unk_383740(Unk_2382098* a0, u32 a1, u32 a2) {
    Unk_383740_Self* self = reinterpret_cast<Unk_383740_Self*>(a0);
    if (self->vf17() != 0) {
        self->vf17();
    }
    if (self->field_60 == nullptr) {
        if (a1 == 0) {
            return 1;
        }
        void* p = Unk_3045e0(Unk_237e820, sizeof(Unk_383740_Self_60));
        self->field_60 = static_cast<Unk_383740_Self_60*>(p);
        if (p != nullptr) {
            new (p) Unk_383740_Self_60;
        }
        if (self->field_60 == nullptr) {
            return 0x34;
        }
    }
    self->field_60->field_24 = self->field_60->field_24 & ~a2 | a2 & a1;
    self->vf56(a1, a2);
    self->vf31(a1, a2, 0, 0);
    return 1;
}
