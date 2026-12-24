// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3087d0_Self;
struct Unk_237c100 {
    void vf10();
    u64 _0[0x5];
    u8 field_28[0x8];
    u64 field_30;
    void* field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_237c100, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_237c100, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_237c100, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_237c100, field_40, 0x40);
struct Unk_237c030_0 {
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
    u8 _8[0x10];
};
struct Unk_237c030_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237c030_28 {
    virtual void vf28_0();
};
struct Unk_237c030 : Unk_237c030_0, Unk_237c030_18, Unk_237c030_28 {
    void vf0();
    inline ~Unk_237c030();
};
struct Unk_3098b0_Self_b8_0;
struct Unk_3098b0_Self {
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
    virtual void vf79();
    virtual void vf80();
    virtual u32 vf81();
    virtual void vf82();
    u8 _8[0xb0];
    Unk_3098b0_Self_b8_0** field_b8;
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_3098b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3098b0_Self, field_c0, 0xc0);
struct Unk_3098b0_Self_b8_0 {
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
    virtual u32 vf39();
    virtual void vf40();
};
void Unk_3be1a0(u64, void*, void*);
extern u64 Unk_24bbbe8;
struct Unk_3087d0_Self : Unk_237c100 {};

inline Unk_237c030::~Unk_237c030() {
    Unk_237c100* self = reinterpret_cast<Unk_237c100*>(this);
    void* p0 = self->field_28;
    void* p1 = self->field_38;
    if (p1 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p1, p0);
    }
    void* p2 = self->field_40;
    if (p2 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p2, p0);
    }
    self->field_30 = 0;
    self->Unk_237c100::vf10();
}

// 0x71003087d0
void Unk_3087d0(Unk_3087d0_Self* a0) {
    reinterpret_cast<Unk_237c030*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237c030();
}

// 0x71003098b0
u32 Unk_3098b0(void* a0) {
    Unk_3098b0_Self* self = static_cast<Unk_3098b0_Self*>(a0);
    u32 r0 = self->vf81();
    if (r0 == 1) {
        if (self->field_c0 == 0) {
            return 1;
        }
        Unk_3098b0_Self_b8_0** p0 = self->field_b8;
        Unk_3098b0_Self_b8_0** p1 = p0;
        do {
            u32 r1 = (*p1)->vf39();
            if (r1 != 1) {
                Unk_3098b0_Self_b8_0** p2 = self->field_b8;
                if (p2 != p1) {
                    Unk_3098b0_Self_b8_0** p3 = p2;
                    do {
                        Unk_3098b0_Self_b8_0** p4 = p3 + 1;
                        (*p3)->vf40();
                        p3 = p4;
                    } while (p1 != p3);
                }
                self->vf82();
                return r1;
            }
            p1 = p1 + 1;
        } while (p1 != &self->field_b8[self->field_c0]);
        return 1;
    }
    return r0;
}
