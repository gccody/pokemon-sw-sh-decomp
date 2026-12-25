// Scope: common
#include <types.h>
struct Unk_765ab0;
struct Unk_687a20_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
};
struct Unk_14d5b10_Result1;
struct Unk_14d5b10_Arg2 {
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
    virtual Unk_14d5b10_Result1* vf11(u32);
};
struct Unk_14d5b10_Result1_18 {
    u64 _0[0x1];
    Unk_687a20_Result* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14d5b10_Result1_18, field_8, 0x8);
struct Unk_14d5b10_Self_68;
struct Unk_14d5b10_Self {
    u64 _0[0xd];
    Unk_14d5b10_Self_68* field_68;
    u8 _70[0x100];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d5b10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d5b10_Self, field_170, 0x170);
struct Unk_14d5b10_Self_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14d5b10_Self_68, field_170, 0x170);
struct Unk_14d5b10_Result1 {
    u64 _0[0x3];
    Unk_14d5b10_Result1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14d5b10_Result1, field_18, 0x18);
bool Unk_7ef2b0_call(void*);
bool Unk_7ef630(void*);
struct Unk_7ee6b0;
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u32 Unk_765520(void*);
u32 Unk_765ab0_call(const Unk_765ab0*);
Unk_687a20_Result* Unk_687a20(void*, u64);
void Unk_687a40(void*, void*, void*);
void Unk_687770(void*);
extern u64 Unk_2443ae8[] __attribute__((visibility("hidden")));

// 0x71014d5b10
bool Unk_14d5b10(void* a0, void* a1, void* a2, bool a3, u32, u32) {
    Unk_14d5b10_Self* self = static_cast<Unk_14d5b10_Self*>(a0);
    Unk_14d5b10_Arg2* p2_ = static_cast<Unk_14d5b10_Arg2*>(a2);
    u32 index;
    if (Unk_765520(a1) != 0) {
        if (!a3) {
            switch (Unk_765ab0_call(static_cast<const Unk_765ab0*>(a1))) {
                case 1:
                    index = 0;
                    break;
                case 2:
                    index = 1;
                    break;
                case 3:
                    index = 2;
                    break;
                case 4:
                    index = 3;
                    break;
                case 5:
                    index = 4;
                    break;
                default:
                    return false;
            }
        } else {
            index = 5;
        }
    } else {
        index = 6;
    }
    if (self->field_68 == nullptr || self->field_68->field_170 == 0)
        return true;
    u64 key = Unk_2443ae8[index];
    Unk_687a20_Result* r1 = Unk_687a20(self->field_170, key);
    if (r1->vf7() != 0)
        Unk_687a40(self->field_170, r1, reinterpret_cast<void*>(key));
    p2_->vf11(0)->field_18->field_8 = r1;
    Unk_687770(self->field_170);
    return true;
}

// 0x71014d5ca0: the same of a Pokemon in battle.
bool Unk_14d5ca0(void* a0, void* a1, void* a2, u32, u32) {
    Unk_14d5b10_Self* self = static_cast<Unk_14d5b10_Self*>(a0);
    Unk_14d5b10_Arg2* p2_ = static_cast<Unk_14d5b10_Arg2*>(a2);
    u32 index;
    if (Unk_7ef2b0_call(a1)) {
        index = 6;
    } else if (Unk_7ef630(a1)) {
        index = 5;
    } else {
        switch (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a1))) {
            case 1:
                index = 0;
                break;
            case 2:
                index = 1;
                break;
            case 3:
                index = 2;
                break;
            case 4:
                index = 3;
                break;
            case 5:
                index = 4;
                break;
            default:
                return false;
        }
    }
    if (self->field_68 == nullptr || self->field_68->field_170 == 0)
        return true;
    u64 key = Unk_2443ae8[index];
    Unk_687a20_Result* r1 = Unk_687a20(self->field_170, key);
    if (r1->vf7() != 0)
        Unk_687a40(self->field_170, r1, reinterpret_cast<void*>(key));
    p2_->vf11(0)->field_18->field_8 = r1;
    Unk_687770(self->field_170);
    return true;
}
