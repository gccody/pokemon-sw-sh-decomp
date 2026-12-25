// Scope: common
#include <nn/util.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_9a7300_Self_20;
struct Unk_9a7300_Self {
    u64 _0[0x4];
    Unk_9a7300_Self_20* field_20;
    u8 _28[0x8];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    f32 field_50;
    f32 field_54;
    u32 field_58;
    u32 field_5c;
    u8 _60[0x20];
    u16 field_80;
    u8 _82[0x4e];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    f32 field_f0;
    u32 field_f4;
    u32 field_f8;
    f32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_9a7300_Self, field_fc, 0xfc);
struct Unk_9a7300_Local140_8;
struct Unk_9a7300_Local140 {
    u64 _0[0x1];
    Unk_9a7300_Local140_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    struct {
        u8 field_90[0x8];
        u64 field_98;
        u8 _a0[0x10];
    };
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140, field_b0, 0xb0);
struct Unk_9a7300_Local140_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a7300_Local140_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a7300_Local140_8, field_48, 0x48);
struct Unk_9a7300_Self_20 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9a7300_Self_20, field_80, 0x80);
struct Unk_23c46e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c46e8() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5c51b0(void*, void*);

struct Unk_9a7300_Two {
    u32 a, b;
};
// 0x71009a7300
void Unk_9a7300(void* a0, u32 a1) {
    Unk_9a7300_Self* self = static_cast<Unk_9a7300_Self*>(a0);
    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) + 0x81) == 0) {
        return;
    }
    if (a1 & 1) {
        self->field_30 = self->field_d0;
        self->field_38 = self->field_d8;
        self->field_40 = self->field_e0;
        self->field_48 = self->field_e8;
        self->field_58 = self->field_f4;
        self->field_5c = self->field_f8;
        self->field_54 =
            self->field_fc * (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
        self->field_50 =
            self->field_f0 * (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
    }
    Unk_9a7300_Local140 l0;
    memset(l0.field_90, 0, 0x20);
    l0.field_8 = nullptr;
    memset(l0.field_10, 0, 0x20);
    new (&l0) Unk_23c46e8;
    Unk_5c51b0(self->field_20->field_80, &l0);
    self->field_80 = 1;
    new (&l0) Unk_236d3d8;
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(&l0));
    for (u32 i = 0; i < 2; ++i) {
        u64 v1 = (&l0.field_98)[-static_cast<s32>(i) * 16];
        if (v1 != 0) {
            void* p2 = &l0.field_b0[-static_cast<s32>(i) * 128];
            memset(&l0.field_90[-static_cast<s32>(i) * 128], 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p2);
        }
    }
    Unk_9a7300_Local140_8* p4 = l0.field_8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_9a7300_Local140_8_48*>(&p4->field_48)->vf3();
        l0.field_8 = nullptr;
    }
}
