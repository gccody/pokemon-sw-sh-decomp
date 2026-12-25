// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dcdd0 {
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
    virtual void vf54(void*);
    u8 _8[0x560];
    bool field_568;
    u8 _569[0x3];
    u8 field_56c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_56c, 0x56c);
struct Unk_d032e0_Local50_18;
struct Unk_d032e0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_d032e0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d032e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d032e0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d032e0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d032e0_Local50, field_18, 0x18);
struct Unk_24ba4e0_Data_0_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432608 {
    bool Unk_136c860(const s32&);
    u32 Unk_136c810(const s32&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432608, field_48, 0x48);
struct Unk_d032e0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x49];
    Unk_2432608* field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
struct Unk_d032e0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d032e0_Local50_18, field_48, 0x48);
bool Unk_c6c980(void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_1ab17e5 __attribute__((visibility("hidden")));
extern u8 Unk_27dbe28;
extern u8 Unk_1af25f5 __attribute__((visibility("hidden")));
extern u8 Unk_27dbe48;

// 0x7100d032e0
void Unk_d032e0(void* a0) {
    Unk_23dcdd0** self = static_cast<Unk_23dcdd0**>(a0);
    Unk_d032e0_Local50 l0;
    Unk_23dcdd0* p0;
    Unk_24ba4e0_Data_0* p1;
    Unk_2432608* p2;
    bool r0;
    bool v0;
    Unk_d032e0_Local50_18* p3;
    Unk_2432608* p4;
    bool r1;
    bool v1;
    Unk_d032e0_Local50_18* p5;
    Unk_2432608* p6;
    bool r2;
    Unk_2432608* p7;
    bool r3;
    p0 = *self;
    p0->Unk_23dcdd0::vf19();
    p1 = Unk_24ba4e0;
    l0.field_0 = 0x12755807bda30c90;
    l0.field_8 = reinterpret_cast<u64>(&Unk_1ab17e5);
    l0.field_18 = nullptr;
    l0.field_10 = 2;
    if (Unk_c6c980(p0, &l0)) {
        p2 = p1->field_248;
        if (p2 == nullptr) {
            goto label0;
        }
        reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p2->field_48)->vf2();
    label0:;
        r0 = p2->Unk_136c860(*reinterpret_cast<s32*>(p0->field_56c));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p2->field_48)->vf3();
            v0 = r0;
        } else {
            v0 = r0;
        }
    } else {
        v0 = false;
    }
    p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d032e0_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (v0) {
        p0->vf54(&Unk_27dbe28);
    }
    l0.field_0 = 0x8c7b273c25b28a;
    l0.field_8 = reinterpret_cast<u64>(&Unk_1af25f5);
    l0.field_10 = 3;
    l0.field_18 = nullptr;
    if (Unk_c6c980(p0, &l0)) {
        p4 = p1->field_248;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p4->field_48)->vf2();
        }
        r1 = p4->Unk_136c860(*reinterpret_cast<s32*>(p0->field_56c));
        if (p4 != nullptr) {
            v1 = !r1;
            reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p4->field_48)->vf3();
        } else {
            v1 = !r1;
        }
    } else {
        v1 = false;
    }
    p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d032e0_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (v1) {
        p0->vf54(&Unk_27dbe48);
    }
    if (p0->field_568) {
        p6 = p1->field_248;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p6->field_48)->vf2();
        }
        r2 = p6->Unk_136c810(*reinterpret_cast<s32*>(p0->field_56c));
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p6->field_48)->vf3();
        }
        if (r2 != 0) {
            if (p0->field_568) {
                return;
            }
        } else {
            p0->field_568 = false;
        }
    }
    p7 = p1->field_248;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p7->field_48)->vf2();
    }
    r3 = p7->Unk_136c810(*reinterpret_cast<s32*>(p0->field_56c));
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p7->field_48)->vf3();
    }
    if (r3 == 0) {
        return;
    }
    p0->field_568 = true;
}
