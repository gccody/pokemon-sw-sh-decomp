// Scope: common
#include <types.h>
struct Unk_23dcdd0;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_d10c30_Self_2b0;
struct Unk_d10c30_Self {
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
    u8 _8[0x98];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0x1ef];
    Unk_d10c30_Self_2b0* field_2b0;
    u8 _2b8[0x298];
    f32 field_550;
    u8 _554[0x2c];
    u8 field_580;
    u8 _581[0x3];
    u32 field_584;
};
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self, field_584, 0x584);
struct Unk_c9f940_Result {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_c0, 0xc0);
struct Unk_d10c30_Self_2b0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d10c30_Self_2b0_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_d10c30_Self_2b0_80_60, field_10, 0x10);
struct Unk_d10c30_Self_2b0_80;
struct Unk_d10c30_Self_2b0 {
    u64 _0[0x10];
    Unk_d10c30_Self_2b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d10c30_Self_2b0, field_80, 0x80);
struct Unk_d10c30_Self_2b0_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_d10c30_Self_2b0_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d10c30_Self_2b0_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self_2b0_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d10c30_Self_2b0_80, field_60, 0x60);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_d10e30(void*, void*, u32, f32);
void Unk_d11010(void*, bool);
extern void* Unk_27d6158;
extern u8 Unk_1f07ae0;

struct Unk_d10c30_Handle {
    Unk_d10c30_Handle() : m_ptr(nullptr) {}
    explicit Unk_d10c30_Handle(Unk_d10c30_Self_2b0_80* ptr) : m_ptr(ptr) {
        if (m_ptr != nullptr)
            reinterpret_cast<Unk_d10c30_Self_2b0_80_48*>(&m_ptr->field_48)->vf2();
    }
    Unk_d10c30_Handle(Unk_d10c30_Handle&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d10c30_Handle() {
        if (m_ptr != nullptr) {
            reinterpret_cast<Unk_d10c30_Self_2b0_80_48*>(&m_ptr->field_48)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_d10c30_Self_2b0_80* m_ptr;
};

// 0x7100d10c30
void Unk_d10c30(void* a0) {
    Unk_d10c30_Self* self = static_cast<Unk_d10c30_Self*>(a0);
    u64 l0;
    Unk_c9f940_Result* r0 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                                       *reinterpret_cast<Unk_c9f940_Tag*>(&l0));
    if (r0 == nullptr) {
        return;
    }
    if (self->field_580 != 0) {
        return;
    }
    self->field_580 = 1;
    self->vf60();
    Unk_c9f940_Result* r1 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                                       *reinterpret_cast<Unk_c9f940_Tag*>(&l0));
    if (r1 != nullptr && self->field_580 != 0) {
        u64 v0 = r1->field_b0;
        u64 v1 = r1->field_b8;
        self->field_b0 = v0;
        self->field_c0 = 1;
        u64 v2 = self->field_a0;
        self->field_b8 = v1;
        u64 v3 = self->field_a8;
        r1->field_c0 = 1;
        r1->field_a0 = v2;
        r1->field_a8 = v3;
    }
    if (self->field_584 != 0) {
        l0 = 0x34eec1b43f2f6305;
        Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), l0, true, false, false);
    } else {
        l0 = 0x94fa893c690bf301;
        Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), l0, true, false, false);
    }
    Unk_d10c30_Handle handle = self->field_2b0 != nullptr
                                   ? Unk_d10c30_Handle(self->field_2b0->field_80)
                                   : Unk_d10c30_Handle();
    if (handle.m_ptr != nullptr &&
        __atomic_load_n(&handle.m_ptr->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_d10c30_Self_2b0_80_60* p3 = handle.m_ptr->field_60;
        Unk_239a418_Type* p5 = p3->vf0();
        Unk_239a418_Type* p4 = Unk_23991b0::Unk_GetType();
        while (p5 != p4)
            p5 = p5->field_0;
        p3->field_10 = false;
    }
    Unk_d10e30(r0, &Unk_1f07ae0, 0x122, self->field_550);
    Unk_d11010(r0, false);
}
