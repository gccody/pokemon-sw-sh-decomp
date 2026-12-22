// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1376bc0_T;
struct Unk_24ba4e0_Type;
struct Unk_1346860_Result {
    u8 field_0;
    u64 field_8;
};
struct Unk_137e480_Result_58;
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
struct Unk_137e480_Result_58 {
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
    virtual void vf10(void*);
};
struct Unk_1376830_Local8c8 {
    u64 field_0;
    u8 _8[0x878];
};
PKMN_OFFSET_ASSERT(Unk_1376830_Local8c8, field_0, 0x0);
struct Unk_1f3418c_Data {
    u32 _0[0x1];
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x4];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f3418c_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1f3418c_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f3418c_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1f3418c_Data, field_10, 0x10);
extern "C" void* memset(void*, int, unsigned long);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern Unk_1f3418c_Data Unk_1f3418c;

// 0x7101376830
bool Unk_1376830() {
    Unk_1376830_Local8c8* l1;
    s32 l2;
    u64 l3;
    Unk_1376830_Local8c8 l0;
    memset(&l0, 0, 0x87f);
    void* p0 = Unk_24ba4e0;
    l1 = &l0;
    l2 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l2);
    l3 = 0x880;
    if (!r0->Unk_1346030<Unk_1376bc0_T>(*reinterpret_cast<u32*>(&Unk_1f3418c),
                                        *reinterpret_cast<Unk_1376bc0_T* const*>(&l1), l3)
             .field_0) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f3418c);
        }
    }
    if (l1->field_0 != 0) {
        void* p2 = Unk_24ba4e0;
        l1 = &l0;
        l2 = 0;
        Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l2);
        void* p3 = Unk_1f3418c.field_4;
        l3 = 0x880;
        if (!r1->Unk_1346030<Unk_1376bc0_T>(*static_cast<u32*>(p3),
                                            *reinterpret_cast<Unk_1376bc0_T* const*>(&l1), l3)
                 .field_0) {
            Unk_137e480_Result_58* p4 = r1->field_58;
            if (p4 != nullptr) {
                p4->vf10(Unk_1f3418c.field_4);
            }
        }
        if (l1->field_0 != 0) {
            void* p5 = Unk_24ba4e0;
            l1 = &l0;
            l2 = 0;
            Unk_13471e0_Store* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p5), l2);
            void* p6 = Unk_1f3418c.field_8;
            l3 = 0x880;
            if (!r2->Unk_1346030<Unk_1376bc0_T>(*static_cast<u32*>(p6),
                                                *reinterpret_cast<Unk_1376bc0_T* const*>(&l1), l3)
                     .field_0) {
                Unk_137e480_Result_58* p7 = r2->field_58;
                if (p7 != nullptr) {
                    p7->vf10(Unk_1f3418c.field_8);
                }
            }
            if (l1->field_0 != 0) {
                void* p8 = Unk_24ba4e0;
                l1 = &l0;
                l2 = 0;
                Unk_13471e0_Store* r3 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p8), l2);
                void* p9 = Unk_1f3418c.field_c;
                l3 = 0x880;
                if (!r3->Unk_1346030<Unk_1376bc0_T>(*static_cast<u32*>(p9),
                                                    *reinterpret_cast<Unk_1376bc0_T* const*>(&l1),
                                                    l3)
                         .field_0) {
                    Unk_137e480_Result_58* p10 = r3->field_58;
                    if (p10 != nullptr) {
                        p10->vf10(Unk_1f3418c.field_c);
                    }
                }
                if (l1->field_0 != 0) {
                    void* p11 = Unk_24ba4e0;
                    l1 = &l0;
                    l2 = 0;
                    Unk_13471e0_Store* r4 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p11), l2);
                    void* p12 = Unk_1f3418c.field_10;
                    l3 = 0x880;
                    if (!r4->Unk_1346030<Unk_1376bc0_T>(
                               *static_cast<u32*>(p12),
                               *reinterpret_cast<Unk_1376bc0_T* const*>(&l1), l3)
                             .field_0) {
                        Unk_137e480_Result_58* p13 = r4->field_58;
                        if (p13 != nullptr) {
                            p13->vf10(Unk_1f3418c.field_10);
                        }
                    }
                    u32 v0 = l1->field_0 == 0;
                    return v0 != 0;
                }
            }
        }
    }
    return true;
}
