// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b060;
struct Unk_5b95f0;
struct Unk_23dc940 {
    void vf25();
    u8 _0[0x7e0];
    u32 field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_7e0, 0x7e0);
struct Unk_d44d60_Self {
    u8 _0[0x658];
    u32 field_658;
};
PKMN_OFFSET_ASSERT(Unk_d44d60_Self, field_658, 0x658);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1b8];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_d465d0_Self {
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
    virtual u32 vf49(void*, u32);
};
struct Unk_d46620_Local30_18;
struct Unk_d46620_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_d46620_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d46620_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d46620_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d46620_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d46620_Local30, field_18, 0x18);
struct Unk_d46620_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d46620_Self {
    u8 _0[0x670];
    void* field_670;
};
PKMN_OFFSET_ASSERT(Unk_d46620_Self, field_670, 0x670);
struct Unk_d46620_Local30_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d46620_Local30_18, field_48, 0x48);
struct Unk_d46690_Self {
    u8 _0[0x670];
    void* field_670;
};
PKMN_OFFSET_ASSERT(Unk_d46690_Self, field_670, 0x670);
struct Unk_d466a0_Self {
    u8 _0[0x670];
    void* field_670;
};
PKMN_OFFSET_ASSERT(Unk_d466a0_Self, field_670, 0x670);
struct Unk_d4c5b0_Self {
    u8 _0[0x70];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_d4c5b0_Self, field_70, 0x70);
void Unk_135a4b0(void*, u64, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_27d9c90;
void Unk_ed0a20(Unk_59b060*, u64, bool);
void Unk_ed0a80(Unk_59b060*, u64);
extern u8 Unk_27dc590;
extern u8 Unk_27dc5b0;
u64 Unk_5b95f0_getField28(const Unk_5b95f0*);
void Unk_d47bb0(void*, u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100d42940
void Unk_d42940(void* a0) {
    static_cast<Unk_23dc940*>(a0)->vf25();
    static_cast<Unk_23dc940*>(a0)->field_7e0 = 0;
}

// 0x7100d44d60
void Unk_d44d60(void* a0) {
    Unk_d44d60_Self* self = static_cast<Unk_d44d60_Self*>(a0);
    self->field_658 = 0;
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_135a4b0(p1, 0x6da5083557f29628, 0);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
}

// 0x7100d465d0
bool Unk_d465d0(void* a0, s32 a1) {
    Unk_d465d0_Self* self = static_cast<Unk_d465d0_Self*>(a0);
    if (a1 != 0) {
        return self->vf49(&Unk_27d9c90, 0) == static_cast<u32>(a1);
    }
    return false;
}

// 0x7100d46620
Unk_d46620_Local30_18* Unk_d46620(void* a0) {
    Unk_d46620_Self* self = static_cast<Unk_d46620_Self*>(a0);
    void* p0 = self->field_670;
    Unk_d46620_Local30 l0;
    l0.field_0 = 0x751bb092778b34c4;
    l0.field_8 = reinterpret_cast<u64>("fi_pc_number");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_ed0a20(static_cast<Unk_59b060*>(p0), reinterpret_cast<u64>(&l0), true);
    Unk_d46620_Local30_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d46620_Local30_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_d46620_Local30_18*>(r0);
    }
    return p1;
}

// 0x7100d46690
void Unk_d46690(void* a0) {
    Unk_d46690_Self* self = static_cast<Unk_d46690_Self*>(a0);
    Unk_ed0a80(static_cast<Unk_59b060*>(self->field_670), reinterpret_cast<u64>(&Unk_27dc590));
}

// 0x7100d466a0
void Unk_d466a0(void* a0) {
    Unk_d466a0_Self* self = static_cast<Unk_d466a0_Self*>(a0);
    Unk_ed0a80(static_cast<Unk_59b060*>(self->field_670), reinterpret_cast<u64>(&Unk_27dc5b0));
}

// 0x7100d49920
void Unk_d49920(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    if (Unk_5b95f0_getField28(static_cast<const Unk_5b95f0*>(a1)) >> 0x20 == 0) {
        Unk_d47bb0(p0, reinterpret_cast<u64>(a1));
        return;
    }
}

// 0x7100d4c5b0
void Unk_d4c5b0(void* a0) {
    Unk_d4c5b0_Self* self = static_cast<Unk_d4c5b0_Self*>(a0);
    if (self->field_70 != 0) {
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
