// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_27ef230_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12fe0b0_Local50;
struct Unk_5cfad0_Literal {
    Unk_12fe0b0_Local50 Unk_5cfad0() const;
};
struct Unk_12fe0b0_Local50_18;
struct Unk_12fe0b0_Local50 {
    u64 _0[0x3];
    Unk_12fe0b0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12fe0b0_Local50, field_18, 0x18);
struct Unk_12fe0b0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12fe0b0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12fe0b0_Local50_18, field_48, 0x48);
void Unk_1307dd0_call(void*, void*, bool);
extern Unk_242f498* Unk_27ef230 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_242ee38 __attribute__((visibility("hidden")));
extern Unk_242f498* Unk_27ef238 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_242ee50 __attribute__((visibility("hidden")));
extern Unk_242f498* Unk_27ef240 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_242ee68 __attribute__((visibility("hidden")));
extern Unk_242f498* Unk_27ef248 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_242ee80 __attribute__((visibility("hidden")));

// 0x71012fe0b0
void Unk_12fe0b0(void* a0) {
    Unk_242f498* r0 = Unk_New().Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(a0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&r0->field_48)->vf2();
    }
    Unk_242f498* p0 = Unk_27ef230;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&p0->field_48)->vf3();
        Unk_27ef230 = nullptr;
    }
    Unk_27ef230 = r0;
    {
        Unk_12fe0b0_Local50 l0 = (&Unk_242ee38)->Unk_5cfad0();
        Unk_1307dd0_call(r0, &l0, true);
        Unk_12fe0b0_Local50_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12fe0b0_Local50_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    Unk_242f498* r1 = Unk_New().Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(a0));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&r1->field_48)->vf2();
    }
    Unk_242f498* p2 = Unk_27ef238;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&p2->field_48)->vf3();
        Unk_27ef238 = nullptr;
    }
    Unk_27ef238 = r1;
    {
        Unk_12fe0b0_Local50 l1 = (&Unk_242ee50)->Unk_5cfad0();
        Unk_1307dd0_call(r1, &l1, true);
        Unk_12fe0b0_Local50_18* p3 = l1.field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_12fe0b0_Local50_18_48*>(&p3->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    Unk_242f498* r2 = Unk_New().Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(a0));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&r2->field_48)->vf2();
    }
    Unk_242f498* p4 = Unk_27ef240;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&p4->field_48)->vf3();
        Unk_27ef240 = nullptr;
    }
    Unk_27ef240 = r2;
    {
        Unk_12fe0b0_Local50 l2 = (&Unk_242ee68)->Unk_5cfad0();
        Unk_1307dd0_call(r2, &l2, true);
        Unk_12fe0b0_Local50_18* p5 = l2.field_18;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_12fe0b0_Local50_18_48*>(&p5->field_48)->vf3();
            l2.field_18 = nullptr;
        }
    }
    Unk_242f498* r3 = Unk_New().Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(a0));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&r3->field_48)->vf2();
    }
    Unk_242f498* p6 = Unk_27ef248;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&p6->field_48)->vf3();
        Unk_27ef248 = nullptr;
    }
    Unk_27ef248 = r3;
    Unk_12fe0b0_Local50 l3 = (&Unk_242ee80)->Unk_5cfad0();
    Unk_1307dd0_call(r3, &l3, true);
    Unk_12fe0b0_Local50_18* p7 = l3.field_18;
    if (p7 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12fe0b0_Local50_18_48*>(&p7->field_48)->vf3();
    l3.field_18 = nullptr;
}
