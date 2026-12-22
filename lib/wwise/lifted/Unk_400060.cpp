// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3045e0_Result {
    virtual void vf0();
    u8 _8[0x68];
    u8 field_70[0x50];
    u64 field_c0;
    bool field_c8;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_c8, 0xc8);
struct Unk_400060_Arg3 {
    u8 _0[0xd];
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_400060_Arg3, field_d, 0xd);
struct Unk_400060_Self {
    u64 _0[0xc2];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_400060_Self, field_610, 0x610);
struct Unk_2386100_0 {
    virtual ~Unk_2386100_0();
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    u8 _8[0x68];
};
struct Unk_2386100_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
    virtual void vf70_14();
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf70_17();
};
struct Unk_2386100 : Unk_2386100_0, Unk_2386100_70 {
    ~Unk_2386100();
    Unk_2386100() {}
};
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_3f8ba0(u64, u32);
void Unk_3fc010(void*);
u32 Unk_3fc160(void*, void*, void*, u32, void*, void*, u32);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385a38;

// 0x7100400060
Unk_3045e0_Result* Unk_400060(void* a0, void* a1, u32 a2, void* a3, void* a4, void* a5) {
    Unk_400060_Self* self = static_cast<Unk_400060_Self*>(a0);
    Unk_400060_Arg3* p3_ = static_cast<Unk_400060_Arg3*>(a3);
    void** p5_ = static_cast<void**>(a5);
    *p5_ = nullptr;
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0xd0);
    Unk_3045e0_Result* p0;
    Unk_3045e0_Result* p1;
    void* p2;
    if (r0 == nullptr) {
        Unk_3f8ba0(reinterpret_cast<u64>(self), p3_->field_d);
        Unk_3045e0_Result* r1 = Unk_3045e0(Unk_2385a38, 0xd0);
        if (r1 != nullptr) {
            p0 = r1;
            Unk_3fc010(p0);
            new (p0) Unk_2386100;
            p0->field_c0 = 0;
            p0->field_c8 = false;
            if (Unk_3fc160(p0, self, a1, a2, p3_, a4, self->field_610) == 1) {
                p1 = p0;
                p2 = p0->field_70;
            } else {
                u32 v0 = Unk_2385a38;
                p0->vf0();
                Unk_3047c0(v0, p0);
                p1 = nullptr;
                p2 = nullptr;
            }
        } else {
            p1 = nullptr;
            p2 = nullptr;
        }
        *p5_ = p2;
        return p1;
    }
    p0 = r0;
    Unk_3fc010(p0);
    new (p0) Unk_2386100;
    p0->field_c0 = 0;
    p0->field_c8 = false;
    if (Unk_3fc160(p0, self, a1, a2, p3_, a4, self->field_610) == 1) {
        p1 = p0;
        p2 = p0->field_70;
    } else {
        u32 v1 = Unk_2385a38;
        p0->vf0();
        Unk_3047c0(v1, p0);
        p1 = nullptr;
        p2 = nullptr;
    }
    *p5_ = p2;
    return p1;
}
