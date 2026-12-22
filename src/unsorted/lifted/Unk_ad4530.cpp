// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ad4530_Local58 {
    u64 _0[0x7];
};
struct Unk_ad4530_Self_90 {
    u64 _0[0x25];
    u8 field_128;
    u8 _129[0x7];
    struct {
        u8 field_130[0x38];
    };
    struct {
        u8 field_168[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_ad4530_Self_90, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ad4530_Self_90, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ad4530_Self_90, field_168, 0x168);
struct Unk_ad4530_Local90 {
    u64 _0[0x7];
};
struct Unk_ad4530_Self {
    u64 _0[0x12];
    Unk_ad4530_Self_90* field_90;
    u8 _98[0x68];
    void* field_100;
};
PKMN_OFFSET_ASSERT(Unk_ad4530_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ad4530_Self, field_100, 0x100);
void Unk_aee8d0(void*, u8, void*, void*);
u64 Unk_ad4470(void*);

// 0x7100ad4530
void* Unk_ad4530(void* a0) {
    Unk_ad4530_Self* self = static_cast<Unk_ad4530_Self*>(a0);
    Unk_ad4530_Local58 l0;
    Unk_ad4530_Local90 l1;
    void* p0;
    Unk_ad4530_Self_90* p1;
    u8 v0;
    u64 r0;
label0:;
    p0 = self->field_100;
    if (p0 != nullptr) {
    label1:;
        p1 = self->field_90;
        if (p1 != nullptr) {
        label2:;
            v0 = p1->field_128;
            *reinterpret_cast<Unk_Block<0x38>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x38>*>(p1->field_130);
            *reinterpret_cast<Unk_Block<0x38>*>(&l1) =
                *reinterpret_cast<Unk_Block<0x38>*>(p1->field_168);
            Unk_aee8d0(p0, v0, &l0, &l1);
            r0 = Unk_ad4470(self);
        label3:;
            return reinterpret_cast<void*>(r0);
        }
    label4:;
        return p0;
    }
label5:;
    return nullptr;
}
