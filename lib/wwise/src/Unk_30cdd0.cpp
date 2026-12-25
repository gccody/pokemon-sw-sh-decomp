// Scope: common
#include <types.h>
struct Unk_3187b0_T;
struct Unk_319150_T;
struct Unk_30cdd0_Self_10 {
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
    virtual void vf19(void*, u32);
};
struct Unk_30cdd0_Local170_108_10 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    Unk_30cdd0_Local170_108_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_30cdd0_Local170_108_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_30cdd0_Local170_108_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30cdd0_Local170_108_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30cdd0_Local170_108_10, field_18, 0x18);
struct Unk_319150_T {
    struct Item { u64 _0[2]; Unk_30cdd0_Local170_108_10* field_10;
        void Unk_AddFirst(Unk_30cdd0_Local170_108_10* item) {
            if (field_10 == nullptr) {
                field_10 = item;
                item->field_18 = nullptr;
            } else {
                item->field_18 = field_10;
                field_10 = item;
            }
        }
    }* field_0;
    void* field_8;
};
struct Unk_3187b0_T {
    u8 _0[0x108];
    Unk_319150_T field_108;
    u8 _118[0x18];
};
struct Unk_30cdd0_Self {
    u64 _0[0x2];
    Unk_30cdd0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_30cdd0_Self, field_10, 0x10);
void Unk_3187b0(Unk_3187b0_T*, void*, bool);
Unk_30cdd0_Local170_108_10* Unk_3045e0(s32, u64);
u64 Unk_319150(Unk_319150_T*, u64);
u64 Unk_3190a0(Unk_3187b0_T*, u32);
void Unk_318820_update(void*);
extern u32 Unk_237e820;

inline u64 Unk_At(Unk_3187b0_T* state, u64 time) {
    return Unk_319150(&state->field_108, time - Unk_3190a0(state, 0));
}

// 0x710030cdd0
u32 Unk_30cdd0(void* a0, u64 a1, u32 a2, u64 a3) {
    Unk_30cdd0_Self* self = static_cast<Unk_30cdd0_Self*>(a0);
    Unk_3187b0_T state;
    Unk_3187b0(&state, self->field_10, false);
    u32 result = 2;
    if (state.field_108.field_0 != nullptr) {
        for (u32 i = 0; i < a2; ++i)
            self->field_10->vf19(&state, 0);
        Unk_30cdd0_Local170_108_10* item = Unk_3045e0(Unk_237e820, 0x20);
        if (item != nullptr) {
            item->field_8 = 1;
            item->field_0 = Unk_At(&state, a3);
            item->field_10 = a1;
            state.field_108.field_0->Unk_AddFirst(item);
            result = 1;
        }
    }
    Unk_318820_update(&state);
    return result;
}
