// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_126ac90;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_2427f68 {
    void* Unk_1263300();
};
struct Unk_126ac90_Result_50_ae0;
struct Unk_126ac90_Result_50 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0xad8];
    Unk_126ac90_Result_50_ae0* field_ae0;
};
PKMN_OFFSET_ASSERT(Unk_126ac90_Result_50, field_ae0, 0xae0);
struct Unk_126ac90_Result_50_ae0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126ac90_Result {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_126ac90_Result, field_50, 0x50);
struct Unk_126ac90_Result_50_ae0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126ac90_Result_50_ae0, field_48, 0x48);
struct Unk_24283e8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_242a170 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24283e8::Unk_GetType());
        return &type;
    }
};
Unk_126ac90_Result* Unk_126ac90_getField68(const Unk_126ac90*);
void Unk_13149a0(void*, u32, void*);

// 0x710128d020
void Unk_128d020(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_2427f68** p1_ = static_cast<Unk_2427f68**>(a1);
    Unk_2427f68* p0 = *p1_;
    void* p1 = *self;
    void* r0 = p0->Unk_1263300();
    Unk_126ac90_Result* r1 = Unk_126ac90_getField68(static_cast<const Unk_126ac90*>(p1));
    Unk_239a418_Type* r2 = reinterpret_cast<Unk_126ac90_Result_50*>(&r1->field_50)->vf0();
    Unk_239a418_Type* p2 = Unk_242a170::Unk_GetType();
    Unk_239a418_Type* p3 = r2;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_126ac90_Result_50_ae0* p5 =
        reinterpret_cast<Unk_126ac90_Result_50*>(&r1->field_50)->field_ae0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_126ac90_Result_50_ae0_48*>(&p5->field_48)->vf2();
        Unk_13149a0(r0, 0, p5);
        reinterpret_cast<Unk_126ac90_Result_50_ae0_48*>(&p5->field_48)->vf3();
        return;
    }
    Unk_13149a0(r0, 0, nullptr);
}
