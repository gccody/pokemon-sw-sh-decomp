// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23c4ef0_Poke;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_9497e0_Self_bd0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9497e0_Self_bd0;
struct Unk_9497e0_Self_bd8;
struct Unk_9497e0_Self {
    u64 _0[0x17a];
    Unk_9497e0_Self_bd0* field_bd0;
    Unk_9497e0_Self_bd8* field_bd8;
    u64 field_be0;
    u64 field_be8;
};
PKMN_OFFSET_ASSERT(Unk_9497e0_Self, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_9497e0_Self, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_9497e0_Self, field_be0, 0xbe0);
PKMN_OFFSET_ASSERT(Unk_9497e0_Self, field_be8, 0xbe8);
struct Unk_9497e0_Self_bd0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x370];
    float32x4_t field_3c0;
    u8 _3d0[0x70];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_9497e0_Self_bd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9497e0_Self_bd0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_9497e0_Self_bd0, field_440, 0x440);
struct Unk_9497e0_Self_bd8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9497e0_Self_bd8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x370];
    float32x4_t field_3c0;
    u8 _3d0[0x70];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_9497e0_Self_bd8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9497e0_Self_bd8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_9497e0_Self_bd8, field_440, 0x440);
struct Unk_9516b0_Self_548 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self_548, field_48, 0x48);
struct Unk_9516b0_Self_550 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self_550, field_48, 0x48);
struct Unk_9516b0_Self_558 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self_558, field_48, 0x48);
struct Unk_9516b0_Self_560 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self_560, field_48, 0x48);
struct Unk_9516b0_Self_568 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self_568, field_48, 0x48);
struct Unk_9516b0_Self_570 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self_570, field_48, 0x48);
struct Unk_9516b0_Self_578 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self_578, field_48, 0x48);
struct Unk_9516b0_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9516b0_Self {
    u64 _0[0xa9];
    Unk_9516b0_Self_548* field_548;
    Unk_9516b0_Self_550* field_550;
    Unk_9516b0_Self_558* field_558;
    Unk_9516b0_Self_560* field_560;
    Unk_9516b0_Self_568* field_568;
    Unk_9516b0_Self_570* field_570;
    Unk_9516b0_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_9516b0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_9516b0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_9516b0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_9516b0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_9516b0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_9516b0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_9516b0_Self, field_578, 0x578);
void Unk_98b660(void*, bool, bool);
void Unk_98d400(void*, u64, u32);
void Unk_98d1c0(Unk_23c4ef0_Poke*, const Unk_5cfaf0_Name&, bool);
void Unk_98d6a0(void*, u16);
u8 Unk_981b70(Unk_23c4ef0_Poke*);

// 0x71009497e0
void Unk_9497e0(void* a0) {
    Unk_9497e0_Self* self = static_cast<Unk_9497e0_Self*>(a0);
    Unk_9497e0_Self_bd0* p0 = self->field_bd0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9497e0_Self_bd0_48*>(&p0->field_48)->vf2();
        u64 v0 = self->field_be0;
        Unk_98b660(p0, true, true);
        u32 v1;
        float32x4_t v2;
        float32x4_t v3;
        switch (v0) {
            case 0xf53dee04b9cca662: {
                v1 = 9;
                v2 = float32x4_t{-7.4e+02f, 0.0f, -1.1e+03f, 0.0f};
                v3 = float32x4_t{0.0f, 38.0f, 0.0f, 0.0f};
                break;
            }
            case 0x7cc9ea6a85a2496f: {
                Unk_98d400(
                    p0, reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("fi_action_number"))),
                    2);
                Unk_98d1c0(reinterpret_cast<Unk_23c4ef0_Poke*>(p0),
                           Unk_5cfaf0_Name("fi_action_uniq_trigger"), false);
                v1 = 0x22;
                v2 = float32x4_t{-2.9e+02f, 0.0f, -9e+02f, 0.0f};
                v3 = float32x4_t{0.0f, 38.0f, 0.0f, 0.0f};
                break;
            }
            case 0xc157261277011d12: {
                Unk_98d400(
                    p0, reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("fi_wait_type"))), 2);
                v1 = 4;
                v2 = float32x4_t{-7.3e+02f, 0.0f, -955.0f, 0.0f};
                v3 = float32x4_t{0.0f, 42.0f, 0.0f, 0.0f};
                break;
            }
            case 0x2c699c0b1880fff6: {
                Unk_98d400(
                    p0, reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("fi_action_number"))),
                    2);
                Unk_98d1c0(reinterpret_cast<Unk_23c4ef0_Poke*>(p0),
                           Unk_5cfaf0_Name("fi_action_uniq_trigger"), false);
                v1 = 0x21;
                v2 = float32x4_t{-3.7e+02f, 0.0f, -8.1e+02f, 0.0f};
                v3 = float32x4_t{0.0f, 46.0f, 0.0f, 0.0f};
                break;
            }
            default: {
                v1 = 1;
                v2 = vdupq_n_f32(0.0f);
                v3 = vdupq_n_f32(0.0f);
                break;
            }
        }
        Unk_98d6a0(p0, static_cast<u16>(v1));
        p0->field_3c0 = v2;
        p0->field_440 = v3;
        reinterpret_cast<Unk_9497e0_Self_bd0_48*>(&p0->field_48)->vf3();
    }
    Unk_9497e0_Self_bd8* p1 = self->field_bd8;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9497e0_Self_bd8_48*>(&p1->field_48)->vf2();
    u64 v4 = self->field_be8;
    Unk_98b660(p1, true, true);
    u32 v5;
    float32x4_t v6;
    float32x4_t v7;
    switch (v4) {
        case 0xf53dee04b9cca662: {
            v5 = 9;
            v6 = float32x4_t{0.0f, 38.0f, 0.0f, 0.0f};
            v7 = float32x4_t{-7.4e+02f, 0.0f, -1.1e+03f, 0.0f};
            break;
        }
        case 0x7cc9ea6a85a2496f: {
            Unk_98d400(
                p1, reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("fi_action_number"))), 2);
            Unk_98d1c0(reinterpret_cast<Unk_23c4ef0_Poke*>(p1),
                       Unk_5cfaf0_Name("fi_action_uniq_trigger"), false);
            v5 = 0x22;
            v6 = float32x4_t{0.0f, 38.0f, 0.0f, 0.0f};
            v7 = float32x4_t{-2.9e+02f, 0.0f, -9e+02f, 0.0f};
            break;
        }
        case 0xc157261277011d12: {
            Unk_98d400(p1, reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("fi_wait_type"))),
                       2);
            v5 = 4;
            v6 = float32x4_t{0.0f, 42.0f, 0.0f, 0.0f};
            v7 = float32x4_t{-7.3e+02f, 0.0f, -955.0f, 0.0f};
            break;
        }
        case 0x2c699c0b1880fff6: {
            Unk_98d400(
                p1, reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("fi_action_number"))), 2);
            Unk_98d1c0(reinterpret_cast<Unk_23c4ef0_Poke*>(p1),
                       Unk_5cfaf0_Name("fi_action_uniq_trigger"), false);
            v5 = 0x21;
            v6 = float32x4_t{0.0f, 46.0f, 0.0f, 0.0f};
            v7 = float32x4_t{-3.7e+02f, 0.0f, -8.1e+02f, 0.0f};
            break;
        }
        default: {
            v5 = 1;
            v6 = vdupq_n_f32(0.0f);
            v7 = vdupq_n_f32(0.0f);
            break;
        }
    }
    Unk_98d6a0(p1, static_cast<u16>(v5));
    p1->field_3c0 = v7;
    p1->field_440 = v6;
    reinterpret_cast<Unk_9497e0_Self_bd8_48*>(&p1->field_48)->vf3();
}

// 0x71009516b0
bool Unk_9516b0(void* a0, u32 a1) {
    Unk_9516b0_Self* self = static_cast<Unk_9516b0_Self*>(a0);
    Unk_9516b0_Self_548* p0;
    bool r0;
    Unk_9516b0_Self_558* p1;
    bool r1;
    Unk_9516b0_Self_548_48* p2;
    Unk_9516b0_Self_560* p3;
    bool r2;
    Unk_9516b0_Self_570* p4;
    bool r3;
    Unk_9516b0_Self_578* p5;
    bool r4;
    Unk_9516b0_Self_568* p6;
    bool r5;
    Unk_9516b0_Self_550* p7;
    bool r6;
    if (a1 != 0) {
        p0 = self->field_548;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9516b0_Self_548_48*>(&p0->field_48)->vf2();
            r0 = p0->vf50();
            if (!r0 || !Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p0))) {
                reinterpret_cast<Unk_9516b0_Self_548_48*>(&p0->field_48)->vf3();
            label0:;
                if (a1 != 1) {
                    goto label1;
                }
            label2:;
                p1 = self->field_558;
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_9516b0_Self_548_48*>(&p1->field_48)->vf2();
                    r1 = p1->vf50();
                    if (r1 &&
                        static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p1)))) {
                        p2 = reinterpret_cast<Unk_9516b0_Self_548_48*>(&p1->field_48);
                        goto label3;
                    }
                    reinterpret_cast<Unk_9516b0_Self_548_48*>(&p1->field_48)->vf3();
                }
                if (a1 != 3) {
                label4:;
                    p3 = self->field_560;
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_9516b0_Self_548_48*>(&p3->field_48)->vf2();
                        r2 = p3->vf50();
                        if (r2 && static_cast<bool>(
                                      Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p3)))) {
                            p2 = reinterpret_cast<Unk_9516b0_Self_548_48*>(&p3->field_48);
                            goto label3;
                        }
                        reinterpret_cast<Unk_9516b0_Self_548_48*>(&p3->field_48)->vf3();
                    }
                    if (a1 == 4) {
                    label5:;
                        p4 = self->field_570;
                        if (p4 != nullptr) {
                            reinterpret_cast<Unk_9516b0_Self_548_48*>(&p4->field_48)->vf2();
                            r3 = p4->vf50();
                            if (r3 && static_cast<bool>(
                                          Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p4)))) {
                                p2 = reinterpret_cast<Unk_9516b0_Self_548_48*>(&p4->field_48);
                                goto label3;
                            }
                            reinterpret_cast<Unk_9516b0_Self_548_48*>(&p4->field_48)->vf3();
                        }
                        if (a1 == 6) {
                            return false;
                        }
                    label6:;
                        p5 = self->field_578;
                        if (p5 == nullptr) {
                            return false;
                        }
                        reinterpret_cast<Unk_9516b0_Self_548_48*>(&p5->field_48)->vf2();
                        r4 = p5->vf50();
                        if (r4 && static_cast<bool>(
                                      Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p5)))) {
                            p2 = reinterpret_cast<Unk_9516b0_Self_548_48*>(&p5->field_48);
                            goto label3;
                        }
                        reinterpret_cast<Unk_9516b0_Self_548_48*>(&p5->field_48)->vf3();
                        return false;
                    }
                }
                p6 = self->field_568;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_9516b0_Self_548_48*>(&p6->field_48)->vf2();
                    r5 = p6->vf50();
                    if (r5 &&
                        static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p6)))) {
                        p2 = reinterpret_cast<Unk_9516b0_Self_548_48*>(&p6->field_48);
                        goto label3;
                    }
                    reinterpret_cast<Unk_9516b0_Self_548_48*>(&p6->field_48)->vf3();
                }
                if (a1 != 5) {
                    goto label5;
                }
                goto label6;
            }
            p2 = reinterpret_cast<Unk_9516b0_Self_548_48*>(&p0->field_48);
        label3:;
            p2->vf3();
            return true;
        }
        goto label0;
    }
label1:;
    p7 = self->field_550;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_9516b0_Self_548_48*>(&p7->field_48)->vf2();
        r6 = p7->vf50();
        if (r6 && static_cast<bool>(Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p7)))) {
            p2 = reinterpret_cast<Unk_9516b0_Self_548_48*>(&p7->field_48);
            goto label3;
        }
        reinterpret_cast<Unk_9516b0_Self_548_48*>(&p7->field_48)->vf3();
    }
    if (a1 != 2) {
        goto label2;
    }
    goto label4;
}
