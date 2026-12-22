// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_309380;
struct Unk_310160_T;
struct Unk_3351b0_Result {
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
    virtual u64 vf76(void*, u64, void*, u8);
};
struct Unk_3045e0_Result {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[0x40];
    bool field_8c;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8c, 0x8c);
struct Unk_310b00_Self_60 {
    u8 _0[0x18];
    u8 field_18[0x18];
    u64 field_30;
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_310b00_Self_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_310b00_Self_60, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_310b00_Self_60, field_38, 0x38);
struct Unk_310b00_Self {
    u8 _0[0x60];
    Unk_310b00_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_310b00_Self, field_60, 0x60);
struct Unk_237cf50_0 {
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
    u8 _8[0x10];
};
struct Unk_237cf50_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237cf50_28 {
    virtual void vf28_0();
};
struct Unk_237cf50 : Unk_237cf50_0, Unk_237cf50_18, Unk_237cf50_28 {
    void vf0();
    Unk_237cf50() {}
};
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_319190(Unk_310160_T*, void*);
u32 Unk_30ad70(void*, u64, u64, u32);
u64 Unk_319500(void*, u64, Unk_310160_T*);
void Unk_308aa0(void*);
void Unk_309380_call(Unk_309380*);
extern void* Unk_24bbbb8;
extern u32 Unk_237e820;

// 0x7100310b00
Unk_3045e0_Result* Unk_310b00(void* a0, u32 a1) {
    Unk_310b00_Self* self = static_cast<Unk_310b00_Self*>(a0);
    if (a1 != 0) {
        Unk_3351b0_Result* r0 = Unk_3351b0(Unk_24bbbb8, a1, 0);
        if (r0 != nullptr) {
            u64 r1 = r0->vf76(self, self->field_60->field_30, self->field_60->field_18, self->field_60->field_38);
            Unk_310b00_Self_60* p0 = self->field_60;
            r0->vf3();
            if (r1 != 0) {
                return reinterpret_cast<Unk_3045e0_Result*>(r1);
            }
        }
    }
    Unk_3045e0_Result* r2 = Unk_3045e0(Unk_237e820, 0x90);
    if (r2 != nullptr) {
        Unk_319190(reinterpret_cast<Unk_310160_T*>(r2), self);
        new (r2) Unk_237cf50;
        r2->field_8c = false;
        ++r2->field_48;
        Unk_310b00_Self_60* p1 = self->field_60;
        u32 r3 = Unk_30ad70(r2, p1->field_30, reinterpret_cast<u64>(p1->field_18), p1->field_38);
        if (r3 == 1 && Unk_319500(r2, 0, nullptr) != 0) {
            ++r2->field_48;
            r2->field_8c = true;
            Unk_308aa0(r2);
            return r2;
        }
        Unk_309380_call(reinterpret_cast<Unk_309380*>(r2));
        Unk_308aa0(r2);
        return nullptr;
    }
    return r2;
}
