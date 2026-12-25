// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_239a498;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c73630_Self_3a0;
struct Unk_c73630_Self_608;
struct Unk_23dc940 {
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
    virtual void vf49(void*, float32x4_t, f32);
    u8 _8[0x388];
    u8 field_390[0x10];
    Unk_c73630_Self_3a0* field_3a0;
    u8 field_3a8;
    u8 _3a9[0x25f];
    Unk_c73630_Self_608* field_608;
    u8 _610[0x48];
    u8 field_658;
    bool field_659;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_659, 0x659);
struct Unk_27d6158_Data_0 {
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
    virtual bool vf11(void*, u32, u32);
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14(void*, u32);
};
struct Unk_c73630_Self_608 {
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
    virtual u64 vf12();
};
struct Unk_c73630_Self_3a0_60;
struct Unk_c73630_Self_3a0 {
    u64 _0[0xc];
    Unk_c73630_Self_3a0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c73630_Self_3a0, field_60, 0x60);
struct Unk_c73630_Self_3a0_60_m50 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_c73630_Self_3a0_60_m50, field_70, 0x70);
struct Unk_c73630_Self_3a0_60 {
    u64 _0[0xc];
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_c73630_Self_3a0_60, field_60, 0x60);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_27d6158_Data_0* Unk_27d6158;

struct Unk_c73630_Object {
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
    virtual bool vf14();
    u8 _8[0xa8];
    float32x4_t field_b0;
};
inline Unk_c73630_Object* Unk_Cast(void* base) {
    if (base == nullptr)
        return nullptr;
    return Unk_61a530<Unk_23dc940>(static_cast<Unk_239a498*>(base))
               ? reinterpret_cast<Unk_c73630_Object*>(static_cast<u8*>(base) - 0x50)
               : nullptr;
}

// 0x7100c73630
u64 Unk_c73630(void* a0) {
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf19();
    static_cast<Unk_23dc940*>(a0)->field_3a8 = 1;
    Unk_c73630_Self_3a0* p0 = static_cast<Unk_23dc940*>(a0)->field_3a0;
    if (p0 != nullptr) {
        if (Unk_c73630_Object* p1 = Unk_Cast(p0->field_60)) {
            if (p1->vf14()) {
                float32x4_t l0;
                reinterpret_cast<Unk_Vector&>(l0) = reinterpret_cast<Unk_Vector&>(p1->field_b0);
                float32x4_t v0 = vsetq_lane_f32(0.0f, l0, 1);
                l0 = v0;
                static_cast<Unk_23dc940*>(a0)->vf49(&l0, v0, 0.0f);
            }
            if (static_cast<Unk_23dc940*>(a0)->field_3a8 != 0) {
                if (!static_cast<Unk_23dc940*>(a0)->field_659) {
                    if (!Unk_27d6158->vf14(static_cast<Unk_23dc940*>(a0)->field_390, 0)) {
                        static_cast<Unk_23dc940*>(a0)->field_659 =
                            !Unk_27d6158->vf11(static_cast<Unk_23dc940*>(a0)->field_390,
                                               static_cast<Unk_23dc940*>(a0)->field_658, 0);
                    }
                }
            } else {
                static_cast<Unk_23dc940*>(a0)->field_659 = false;
            }
        }
    }
    Unk_c73630_Self_608* p2 = static_cast<Unk_23dc940*>(a0)->field_608;
    if (p2 == nullptr) {
        return 0;
    }
    return p2->vf12();
}
