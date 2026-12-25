// Scope: common
#include <types.h>
struct Unk_17971e0_S0;
struct Unk_179e760_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u64, u64, u64, u16);
    u8 _8[0x28];
    Unk_17971e0_S0* field_30;
    u16 field_38;
    u16 field_3a;
};
PKMN_OFFSET_ASSERT(Unk_179e760_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179e760_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179e760_Result, field_3a, 0x3a);
struct Unk_17971e0_Arg3;
struct Unk_17971e0_S0 {
    Unk_17971e0_Arg3* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17971e0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17971e0_S0, field_8, 0x8);
struct Unk_17971e0_Arg3 {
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
    virtual u32 vf10();
    virtual void* vf11(u32);
};
struct Unk_17971e0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u64 field_20;
    void* field_28[9];
    u16 field_70;
    u8 field_72;
};
PKMN_OFFSET_ASSERT(Unk_17971e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17971e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17971e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17971e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17971e0_Self, field_72, 0x72);
Unk_179e760_Result* Unk_179e760(void*);
bool Unk_1794af0(void*, void*, void*);


// 0x71017971e0
Unk_179e760_Result* Unk_17971e0(void* a0, u64 a1, void* a2, void* a3, u64 a4) {
    Unk_17971e0_Self* self = static_cast<Unk_17971e0_Self*>(a0);
    Unk_17971e0_Arg3* p3_ = static_cast<Unk_17971e0_Arg3*>(a3);
    Unk_179e760_Result* result = Unk_179e760(a2);
    result->vf9(a1, a4, self->field_8, self->field_70);
    u64 callback = self->field_20;
    if (callback != 0 && result->field_38 < result->field_3a) {
        Unk_17971e0_S0* entry = &result->field_30[result->field_38++];
        entry->field_0 = p3_;
        entry->field_8 = callback;
    }
    u8 a = p3_->vf10();
    u8 count = a < self->field_72 ? a : self->field_72;
    for (u64 i = 0; i < count; ++i) {
        if (self->field_28[i] != nullptr) {
            if (!Unk_1794af0(result, p3_->vf11(i), self->field_28[i]))
                break;
        }
    }
    return result;
}
