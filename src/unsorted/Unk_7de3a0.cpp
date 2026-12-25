// Scope: common
#include <types.h>
struct Unk_7de3a0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7de3a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7de3a0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7de3a0_Arg2, field_10, 0x10);
struct Unk_7de3a0_Self_358 {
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
    virtual void vf58(u32, void*);
    virtual void vf59(u32, void*);
    virtual void vf60();
    virtual bool vf61(u32);
};
struct Unk_7de3a0_Self {
    u64 _0[0x1a];
    u8 field_d0[0x288];
    Unk_7de3a0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7de3a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7de3a0_Self, field_358, 0x358);
struct Unk_7cdac0_Self {
    void Unk_7d0160();
};
bool Unk_7de220(void*, void*, void*);
extern u64 Unk_27cebe0 __attribute__((visibility("hidden")));
extern u32 Unk_27cebe4 __attribute__((visibility("hidden")));

inline bool Unk_7de3a0_Is(Unk_7de3a0_Self* self) {
    typedef void (Unk_7cdac0_Self::*Fn)();
    return *reinterpret_cast<Fn*>(self->field_d0) == &Unk_7cdac0_Self::Unk_7d0160;
}
inline bool Unk_7de3a0_A(Unk_7de3a0_Self* self, u32* step, u32 a, void* b) {
    if (Unk_7de3a0_Is(self)) {
        return true;
    }
    switch (*step) {
        case 0:
            self->field_358->vf58(a, b);
            ++*step;
            break;
        case 1:
            if (self->field_358->vf61(a)) {
                return true;
            }
            break;
    }
    return false;
}
inline bool Unk_7de3a0_B(Unk_7de3a0_Self* self, u32* step, u32 a, void* b) {
    if (Unk_7de3a0_Is(self)) {
        return true;
    }
    switch (*step) {
        case 0:
            self->field_358->vf59(a, b);
            ++*step;
            break;
        case 1:
            if (self->field_358->vf61(a)) {
                return true;
            }
            break;
    }
    return false;
}
// 0x71007de3a0
bool Unk_7de3a0(void* a0, void* a1, void* a2) {
    Unk_7de3a0_Self* self = static_cast<Unk_7de3a0_Self*>(a0);
    u32* step = static_cast<u32*>(a1);
    Unk_7de3a0_Arg2* p2_ = static_cast<Unk_7de3a0_Arg2*>(a2);
    if (Unk_7de3a0_Is(self)) {
        return true;
    }
    if (*step == 0) {
        Unk_27cebe0 = 0;
        *step = 1;
    }
    bool r = Unk_7de220(self, &Unk_27cebe0, p2_);
    bool b = true;
    switch (p2_->field_8) {
        case 1:
            b = Unk_7de3a0_A(self, &Unk_27cebe4, p2_->field_c, &p2_->field_10);
            break;
        case 2:
            b = Unk_7de3a0_B(self, &Unk_27cebe4, p2_->field_c, &p2_->field_10);
            break;
    }
    return r & b;
}
