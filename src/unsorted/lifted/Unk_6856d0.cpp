// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_686e70;
struct Unk_686fa0;
struct Unk_687080;
struct Unk_687290;
struct Unk_6872a0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6872a0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_6856d0_Arg1_e8_8;
struct Unk_246b1c8 {
    Unk_246b1c8();
    u64 _0[0x1];
    Unk_6856d0_Arg1_e8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_246b1c8, field_8, 0x8);
struct Unk_6856d0_Arg1_e8_8 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6856d0_Arg1_e8_8, field_8, 0x8);
struct Unk_6856d0_Arg1_e8 {
    u64 _0[0x1];
    Unk_6856d0_Arg1_e8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6856d0_Arg1_e8, field_8, 0x8);
struct Unk_6856d0_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
    u8 _2ac[0x4];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_6856d0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_6856d0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_6856d0_Self, field_2b0, 0x2b0);
struct Unk_6856d0_Arg1 {
    u64 _0[0x1d];
    Unk_6856d0_Arg1_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_6856d0_Arg1, field_e8, 0xe8);
bool Unk_686fa0_getField0(const Unk_686fa0*);
void Unk_687080_call(Unk_687080*);
Unk_6872a0_Result* Unk_6872a0_getField38(const Unk_6872a0*);
u64 Unk_687290_getField8(const Unk_687290*);
void Unk_686e70_set(Unk_686e70*);
Unk_246b1c8* Unk_179cd10(u64);
void Unk_686e90(void*, void*, void*, void*, u64, u64);
void Unk_686fb0(void*, void*, bool);

// 0x71006856d0
void Unk_6856d0(void* a0, void* a1, u32 a2, const char* a3, bool a4) {
    Unk_6856d0_Self* self = static_cast<Unk_6856d0_Self*>(a0);
    Unk_6856d0_Arg1* p1_ = static_cast<Unk_6856d0_Arg1*>(a1);
    if (self->field_2a8 <= a2) {
        return;
    }
    bool r0 = Unk_686fa0_getField0(
        reinterpret_cast<const Unk_686fa0*>(static_cast<Unk_Stride<0x40>*>(self->field_288) + a2));
    if (r0 && self->field_2a8 > a2) {
        void* p0 = static_cast<Unk_Stride<0x40>*>(self->field_288) + a2;
        if (Unk_686fa0_getField0(static_cast<const Unk_686fa0*>(p0))) {
            Unk_687080_call(static_cast<Unk_687080*>(p0));
            Unk_6872a0_Result* r1 = Unk_6872a0_getField38(static_cast<const Unk_6872a0*>(p0));
            r1->vf3(Unk_687290_getField8(static_cast<const Unk_687290*>(p0)));
            Unk_686e70_set(static_cast<Unk_686e70*>(p0));
        }
    }
    Unk_6856d0_Arg1_e8* p1 = p1_->field_e8;
    Unk_246b1c8* r2 = Unk_179cd10(0x40);
    if (r2 != nullptr) {
        new (r2) Unk_246b1c8();
        Unk_6856d0_Arg1_e8_8* p2 = r2->field_8;
        r2->field_8 = p1->field_8;
        p2->field_8 = &p1->field_8;
        p1->field_8->field_8 = &r2->field_8;
        p1->field_8 = p2;
    }
    u64 v0 = static_cast<u64>(a2) << 6;
    Unk_686e90(static_cast<u8*>(self->field_288) + v0, p1, r2, self->field_2b0,
               reinterpret_cast<u64>(a3), reinterpret_cast<u64>(p1));
    Unk_686fb0(static_cast<u8*>(self->field_288) + v0, p1, a4);
}
