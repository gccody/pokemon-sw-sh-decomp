// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136fc50_T;
struct Unk_1377870_T;
struct Unk_1386860_Data;
struct Unk_1388270_T;
struct Unk_24ba4e0_Type;
struct Unk_1346860_Result {
    u64 field_0;
    u64 field_8;
};
struct Unk_136d980_Result2;
struct Unk_136d980_Result;
struct Unk_136d980_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_136d980_Result2* vf2();
    virtual Unk_136d980_Result* vf3();
};
struct Unk_136d980_Result1;
struct Unk_136d980_Result {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, u32, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_136d980_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136d980_Result, field_8, 0x8);
struct Unk_136d980_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32, u64);
};
struct Unk_136d980_Result2 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136d980_Result2, field_8, 0x8);
struct Unk_136d980_Result4;
struct Unk_136d980_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64, u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_136d980_Result4* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136d980_Result3, field_8, 0x8);
struct Unk_136d980_Result4 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64, u64);
};
struct Unk_136d980_Result6 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136d980_Result6, field_8, 0x8);
struct Unk_136d980_Result5 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136d980_Result5, field_8, 0x8);
struct Unk_136d980_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136d980_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_136d980_Return, field_8, 0x8);
struct Unk_136f3b0_Local30 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_136f3b0_Local30, field_0, 0x0);
struct Unk_136f3b0_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_136f3b0_Local28, field_0, 0x0);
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
    virtual u64 vf10(void*);
};
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f341a0;
extern u8 Unk_1f34584 __attribute__((visibility("hidden")));

// 0x710136d980
Unk_136d980_Return Unk_136d980(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_136d980_Self* self = static_cast<Unk_136d980_Self*>(a0);
    if (static_cast<u64>(a1) <= a3) {
        Unk_136d980_Result* r0 = self->vf3();
        Unk_136d980_Result1* r1 = r0->vf5();
        u8 l0;
        bool v0;
        if (r1->vf2(1, r0->field_8)) {
            v0 = r0->vf2(&l0, 1, 0);
        } else {
            v0 = false;
        }
        Unk_136d980_Result2* r2 = self->vf2();
        ++r2->field_8;
        if (v0 && l0 == 0xb) {
            u64 v1 = static_cast<u64>(a1) << 3;
            Unk_136d980_Result3* r3 = reinterpret_cast<Unk_136d980_Result3*>(self->vf3());
            if (a2 != 0) {
                Unk_136d980_Result4* r4 = r3->vf5();
                if (r4->vf2(v1, r3->field_8)) {
                    bool r5 = r3->vf2(a2, v1, 0);
                    Unk_136d980_Result5* r6 = reinterpret_cast<Unk_136d980_Result5*>(self->vf2());
                    r6->field_8 += v1;
                    if (r5) {
                        return {1, static_cast<u64>(a1)};
                    }
                } else {
                    Unk_136d980_Result6* r7 = reinterpret_cast<Unk_136d980_Result6*>(self->vf2());
                    r7->field_8 += v1;
                }
            } else {
                Unk_136d980_Result6* r8 = reinterpret_cast<Unk_136d980_Result6*>(self->vf2());
                r8->field_8 += v1;
            }
        }
    }
    return {0, static_cast<u64>(a1)};
}

// 0x710136f3b0
u64 Unk_136f3b0(u64 a0) {
    void* p0 = Unk_24ba4e0;
    Unk_136f3b0_Local28 l1;
    Unk_136f3b0_Local30 l0;
    l0.field_0 = 0;
    Unk_13471e0_Store* r0 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *reinterpret_cast<s32*>(&l0));
    l1.field_0 = 0x8cbbfd90;
    *reinterpret_cast<u64*>(&l0) = a0 + 0x60;
    Unk_1346860_Result r1 = r0->Unk_1346030<Unk_136fc50_T>(
        *reinterpret_cast<u32*>(&l1), *reinterpret_cast<Unk_136fc50_T* const*>(&l0), 8);
    u64 v0;
    if (!static_cast<u8>(static_cast<u32>(r1.field_0))) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            u64 r2 = p1->vf10(&l1);
            v0 = r2;
        } else {
            v0 = 0;
        }
    } else {
        v0 = r1.field_0;
    }
    return v0;
}

// 0x71013779b0
u64 Unk_13779b0(u64 a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 1;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    u64 l1;
    l1 = a0 + 0x60;
    u64 l2;
    l2 = 0x2ec;
    Unk_1346860_Result r1 = r0->Unk_1346030<Unk_1377870_T>(
        *reinterpret_cast<u32*>(&Unk_1f341a0), *reinterpret_cast<Unk_1377870_T* const*>(&l1), l2);
    u64 v0;
    if (!static_cast<u8>(static_cast<u32>(r1.field_0))) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            u64 r2 = p1->vf10(&Unk_1f341a0);
            v0 = r2;
        } else {
            v0 = 0;
        }
    } else {
        v0 = r1.field_0;
    }
    return v0;
}

// 0x7101386860
u64 Unk_1386860(Unk_1386860_Data* a0) {
    u64 l0;
    l0 = reinterpret_cast<u64>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    u64 l2;
    l2 = 0x4610;
    Unk_1346860_Result r1 = r0->Unk_1346030<Unk_1388270_T>(
        *reinterpret_cast<u32*>(&Unk_1f34584), *reinterpret_cast<Unk_1388270_T* const*>(&l0), l2);
    u64 v0;
    if (!static_cast<u8>(static_cast<u32>(r1.field_0))) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            u64 r2 = p1->vf10(&Unk_1f34584);
            v0 = r2;
        } else {
            v0 = 0;
        }
    } else {
        v0 = r1.field_0;
    }
    return v0;
}
