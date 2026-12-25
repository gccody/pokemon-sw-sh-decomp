// Scope: common
// Two functions over the members of a party (slot 11 gives one by its index):
// the first that can be used for a kind of thing, and all six written out one
// after the other. Placeholder names: rename once the class is known.
#include <types.h>
struct Unk_762d50;
bool Unk_762d50_call(const Unk_762d50* self);
bool Unk_767950(void* self, u32 kind);
bool Unk_7656d0(void* self);
void Unk_76f7f0(void* self, void* out);

// One member written out.
struct Unk_76f7f0_Data {
    u8 _0[0x158];
};

class Unk_784960_Party {
public:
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
    virtual void* vf11(u32 index);
    u8 _8[0x80];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_784960_Party, field_88, 0x88);

// The index, or 6 when there is none.
// 0x7100784960
u32 Unk_784960(void* a0, u32 kind) {
    Unk_784960_Party* self = static_cast<Unk_784960_Party*>(a0);
    for (u32 i = 0; i < self->field_88; ++i) {
        void* poke = self->vf11(i);
        if (poke == nullptr || Unk_762d50_call(static_cast<const Unk_762d50*>(poke)))
            continue;
        if (kind == 0) {
            if (!Unk_767950(poke, 2) && !Unk_7656d0(poke))
                return i;
        } else if (kind == 1) {
            if (!Unk_767950(poke, 2))
                return i;
        }
    }
    return 6;
}
// How many bytes it wrote.
// 0x7100784e40
u32 Unk_784e40(void* a0, void* a1) {
    Unk_784960_Party* self = static_cast<Unk_784960_Party*>(a0);
    Unk_76f7f0_Data* out = static_cast<Unk_76f7f0_Data*>(a1);
    for (u32 i = 0; i < 6; ++i) {
        Unk_76f7f0(self->vf11(i), out);
        ++out;
    }
    return 6 * sizeof(Unk_76f7f0_Data);
}
