// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_15bbc10;
struct Unk_15caa30;
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_6a70a0_Self_18;
struct Unk_6a70a0_Self_20;
struct Unk_6a70a0_Self_28;
struct Unk_6a70a0_Self_30;
struct Unk_6a70a0_Self_38;
struct Unk_6a70a0_Self_40;
struct Unk_6a70a0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 field_9;
    u8 _a[0xe];
    Unk_6a70a0_Self_18* field_18;
    Unk_6a70a0_Self_20* field_20;
    Unk_6a70a0_Self_28* field_28;
    Unk_6a70a0_Self_30* field_30;
    Unk_6a70a0_Self_38* field_38;
    Unk_6a70a0_Self_40* field_40;
    u8 _48[0x8];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a70a0_Self, field_50, 0x50);
struct Unk_6a70a0_Self_18 {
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
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual bool vf79(void*, u64, void*, u64, s32);
};
struct Unk_6a70a0_Self_28 {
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
    virtual void vf12(void*, u32);
};
struct Unk_6a70a0_Self_30 {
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
    virtual void vf12(void*, u32);
};
struct Unk_6a70a0_Self_38 {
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
    virtual void vf12(void*, u32);
};
struct Unk_6a70a0_Self_40 {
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
    virtual void vf12(void*, u32);
};
struct Unk_6a70a0_Self_20 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15b9340_Result {
    u64 _0[0x1];
    Unk_6a70a0_Self* field_8;
    u64 field_10;
    u64 field_18;
    Unk_6a70a0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_20, 0x20);
struct Unk_6a70a0_S0 {
    u64 _0[0x3];
};
struct Unk_23a2870 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23a2870() {}
};
struct Unk_6a8550_Self_8;
struct Unk_6a8550_Self {
    u64 _0[0x1];
    Unk_6a8550_Self_8* field_8;
    Unk_Member<Unk_6a8550_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a8550_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a8550_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a8550_Self, field_20, 0x20);
Unk_6a70a0_Self_20* Unk_6a3f40(bool, u32);
Unk_15b9340_Result* Unk_15b9340(u64);
void Unk_6a7250(void*, void*);
void Unk_15caa30_set(Unk_15caa30*, u32);
namespace nn {
namespace nex {
class CallContext {
public:
    void Unk_15ca0c0(void* argument, bool a2, bool last);
};
}  // namespace nex
}  // namespace nn
u32 Unk_6a6130_call();
void Unk_15bbc30(Unk_15bbc10*, const bool&);

// 0x71006a70a0
bool Unk_6a70a0(void* a0, u64 a1, u64 a2, bool a3) {
    Unk_6a70a0_Self* self = static_cast<Unk_6a70a0_Self*>(a0);
    if (self->field_9 == 0 && self->field_8 != 0) {
        self->field_9 = 1;
        self->field_20 = nullptr;
        Unk_6a70a0_Self_20* r0 = Unk_6a3f40(true, 0xea60);
        if (self->field_18->vf79(r0, a1, self->field_50, a2, a3 & 1)) {
            self->field_20 = r0;
            Unk_15b9340_Result* r1 = Unk_15b9340(0x28);
            if (r1 == nullptr) {
                return true;
            }
            r1->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a7250));
            new (r1) Unk_23a2870;
            r1->field_8 = self;
            r1->field_18 = 0;
            r1->field_20 = r0;
            Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(r0), 2);
            reinterpret_cast<nn::nex::CallContext*>(r0)->Unk_15ca0c0(r1, false, true);
            return true;
        }
        u32 r2 = Unk_6a6130_call();
        Unk_6a70a0_S0 l0;
        Unk_15bbc30(reinterpret_cast<Unk_15bbc10*>(&l0), false);
        Unk_6a70a0_Self_28* p0 = self->field_28;
        if (p0 != nullptr) {
            p0->vf12(&l0, r2);
        }
        Unk_6a70a0_Self_30* p1 = self->field_30;
        if (p1 != nullptr) {
            p1->vf12(&l0, r2);
        }
        Unk_6a70a0_Self_38* p2 = self->field_38;
        if (p2 != nullptr) {
            p2->vf12(&l0, r2);
        }
        Unk_6a70a0_Self_40* p3 = self->field_40;
        if (p3 != nullptr) {
            p3->vf12(&l0, r2);
        }
        self->field_9 = 0;
        self->field_20 = nullptr;
        if (r0 != nullptr) {
            r0->vf1();
        }
    }
    return false;
}

// 0x71006a8550
void Unk_6a8550(void* a0) {
    Unk_6a8550_Self* self = static_cast<Unk_6a8550_Self*>(a0);
    Unk_6a8550_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}
