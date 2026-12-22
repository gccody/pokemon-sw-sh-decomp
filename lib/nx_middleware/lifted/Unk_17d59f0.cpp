// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17d59f0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17d59f0_Self_8;
struct Unk_17d59f0_Self {
    u64 _0[0x1];
    Unk_17d59f0_Self_8* field_8;
    u32 field_10;
    u8 _14[0xc];
    void* field_20;
    u64 field_28;
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17d59f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d59f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d59f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d59f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d59f0_Self, field_30, 0x30);
struct Unk_17d59f0_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d59f0_S0, field_68, 0x68);
struct Unk_17d59f0_Self_8 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d59f0_Self_8, field_20, 0x20);
void Unk_178f140(void*, u64);
void Unk_17d6050(void*);
extern u8 Unk_239b378;

// 0x71017d59f0
void Unk_17d59f0(void* a0, u64 a1, void* a2) {
    Unk_17d59f0_Self* self = static_cast<Unk_17d59f0_Self*>(a0);
    Unk_17d59f0_Arg2* p2_ = static_cast<Unk_17d59f0_Arg2*>(a2);
    void* p0 = self->field_20;
    if (p0 == nullptr) {
        return;
    }
    s32 v0 = self->field_30;
    if (v0 < 1) {
        u64 v1 = self->field_28;
        p2_->vf3(v1);
        self->field_20 = nullptr;
        self->field_28 = 0;
        return;
    }
    s64 v2 = 1;
    void* p1 = p0;
    u64 v3 = 0;
    s32 v4 = v0;
    u64 v5 = 0;
    for (;;) {
        u8 v6 = static_cast<u8*>(p1)[v3];
        s32 v11;
        if (v6 != 0) {
            Unk_17d59f0_Self_8* p2 = self->field_8;
            u32 v7 = self->field_10;
            u64 v8 = p2->field_20;
            u64 v9 = reinterpret_cast<u64*>(&Unk_239b378)[v7];
            Unk_17d59f0_S0* p3 = reinterpret_cast<Unk_17d59f0_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(v8)) + v9 + v5));
            void* p4 = p3->field_68;
            Unk_178f140(p4, a1);
            void* p5 = self->field_20;
            Unk_17d6050(static_cast<u8*>(p5) + v3);
            s32 v10 = self->field_30;
            v11 = v10;
        } else {
            v11 = v4;
        }
        if (v2 >= static_cast<s64>(v11)) {
            break;
        }
        u64 v12 = v3 + 0x180;
        u64 v13 = v5 + 0x40;
        void* p6 = *&self->field_20;
        s64 v14 = v2 + 1;
        v2 = v14;
        p1 = p6;
        v3 = v12;
        v4 = v11;
        v5 = v13;
    }
    u64 v15 = self->field_28;
    p2_->vf3(v15);
    self->field_20 = nullptr;
    self->field_28 = 0;
}
