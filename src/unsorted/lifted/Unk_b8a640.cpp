// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_239ca40;
struct Unk_619060_0;
struct Unk_b8a640_Local28;
struct Unk_b8a640_Self {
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
    virtual Unk_b8a640_Local28 vf21();
    u8 _8[0x108];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_b8a640_Self, field_110, 0x110);
struct Unk_b8a640_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8a640_Local28_0;
struct Unk_b8a640_Local28 {
    Unk_b8a640_Local28() {}
    Unk_b8a640_Local28(const Unk_b8a640_Local28&);
    Unk_b8a640_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b8a640_Local28, field_0, 0x0);
struct Unk_b8a640_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b8a640_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b8a640_Local28_0, field_60, 0x60);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_619060(Unk_619060_0*, bool, const u64&);
u64 Unk_12f2d20(void*, u32);

// 0x7100b8a640
u64 Unk_b8a640(void* a0, bool a1) {
    Unk_b8a640_Self* self = static_cast<Unk_b8a640_Self*>(a0);
    Unk_b8a640_Local28_0* p0;
    void* p1;
    bool r0;
    void* p2;
    Unk_b8a640_Local28_0* p3;
    void* p4;
    void* p5;
    Unk_b8a640_Local28_0* p6;
    void* p7;
    void* p8;
    Unk_b8a640_Local28 l0 = self->vf21();
    p0 = l0.field_0;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p1));
            p2 = r0 ? static_cast<void*>(static_cast<u8*>(p1) - 0x50) : nullptr;
            p3 = l0.field_0;
            if (p3 == nullptr) {
                p4 = p2;
            label0:;
                if (p4 != nullptr) {
                    l0.field_0 = nullptr;
                    Unk_619060(static_cast<Unk_619060_0*>(p4), (a1 & 1) != 0,
                               *reinterpret_cast<u64*>(&l0));
                }
                p5 = self->field_110;
                if (p5 == nullptr) {
                    return 0;
                }
                return Unk_12f2d20(p5, a1 & 1);
            }
            p6 = p3;
            p7 = p2;
        } else {
            p6 = p0;
            p7 = nullptr;
        }
        reinterpret_cast<Unk_b8a640_Local28_0_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
        p4 = p7;
        goto label0;
    }
    p8 = self->field_110;
    if (p8 == nullptr) {
        return 0;
    }
    return Unk_12f2d20(p8, a1 & 1);
}
