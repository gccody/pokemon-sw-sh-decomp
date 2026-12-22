// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_305720_Entry;
template <typename> struct Unk_List2;
struct Unk_304260_Result;
struct Unk_304260_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_304260_Result* vf2(u32);
};
struct Unk_304260_Result {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_304260_Result, field_8, 0x8);
struct Unk_304260_Self {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_304260_Self, field_8, 0x8);
struct Unk_237bc58 {
    virtual ~Unk_237bc58();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_237bc58() {}
};
struct Unk_305c20_Self_0;
struct Unk_305c20_Self {
    Unk_305c20_Self_0* field_0;
    Unk_305c20_Self_0* field_8;
    Unk_305c20_Self_0* field_10;
    Unk_305c20_Self_0* field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_305c20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_305c20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_305c20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_305c20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_305c20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_305c20_Self, field_24, 0x24);
struct Unk_305c20_Self_0 {
    Unk_305c20_Self_0* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_305c20_Self_0, field_0, 0x0);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x7100304260
void Unk_304260(void* a0, void* a1) {
    Unk_304260_Self* self = static_cast<Unk_304260_Self*>(a0);
    Unk_304260_Arg1* p1_ = static_cast<Unk_304260_Arg1*>(a1);
    Unk_304260_Result* r0 = p1_->vf2(0x10);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237bc58;
    r0->field_8 = self->field_8;
}

// 0x7100305c20
void Unk_305c20(Unk_List2<Unk_305720_Entry>* a0) {
    Unk_305c20_Self* self = reinterpret_cast<Unk_305c20_Self*>(a0);
    Unk_305c20_Self_0* p0 = self->field_0;
    if (p0 != nullptr) {
        Unk_305c20_Self_0* p1 = p0;
        do {
            self->field_0 = p1->field_0;
            if (self->field_8 == p1) {
                self->field_8 = nullptr;
            }
            Unk_305c20_Self_0* p2 = self->field_18;
            if (p2 <= p1 && &p2[self->field_20] > p1) {
                p1->field_0 = self->field_10;
                self->field_10 = p1;
            } else {
                Unk_3047c0(Unk_237e820, p1);
            }
            u32 v0 = self->field_24;
            Unk_305c20_Self_0* p3 = self->field_0;
            self->field_24 = v0 - 1;
            p1 = p3;
        } while (p1 != nullptr);
    }
    Unk_305c20_Self_0* p4 = self->field_10;
    if (p4 != nullptr) {
        Unk_305c20_Self_0* p5 = p4;
        do {
            Unk_305c20_Self_0* p6 = self->field_18;
            Unk_305c20_Self_0* p7 = p5->field_0;
            if (p6 > p5 || &p6[self->field_20] <= p5) {
                Unk_3047c0(Unk_237e820, p5);
            }
            p5 = p7;
        } while (p5 != nullptr);
    }
    Unk_305c20_Self_0* p8 = self->field_18;
    if (p8 != nullptr) {
        Unk_3047c0(Unk_237e820, p8);
        self->field_18 = nullptr;
    }
    self->field_20 = 0;
    self->field_0 = nullptr;
    self->field_8 = nullptr;
    self->field_10 = nullptr;
}
