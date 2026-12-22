// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_139a160;
struct Unk_24ba4e0_Type;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_13a01e0_Local70_0;
struct Unk_13a01e0_Local70_20;
struct Unk_13a01e0_Local70 {
    Unk_13a01e0_Local70_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_13a01e0_Local70_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a01e0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a01e0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a01e0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a01e0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a01e0_Local70, field_20, 0x20);
struct Unk_13a01e0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a01e0_Local70_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23994d8 {
    void vf9();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2ec];
    u32 field_2fc;
    u8 field_300[0x50];
    s32 field_350;
    u8 _354[0x4];
    u8 field_358[0x20];
    s32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2fc, 0x2fc);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_378, 0x378);
struct Unk_13a01e0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a01e0_Local70_0, field_48, 0x48);
struct Unk_13a01e0_Local70_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a01e0_Local70_20, field_48, 0x48);
bool Unk_137fc10(void*);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
Unk_13a01e0_Local70 Unk_139f190(void*, u32, bool);
void Unk_139a010(void*, void*, void*);
bool Unk_139a140(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
s32 Unk_139a160_call(const Unk_139a160*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern void* Unk_24ba4e0;

// 0x71013a01e0
void Unk_13a01e0(void* a0) {
    s32 l0;
    void* p0;
    u32 v0;
    u32 v1;
    u32 v2;
    void* r0;
    void* p1;
    Unk_13a01e0_Local70_0* p2;
    Unk_13a01e0_Local70_20* p3;
    s32 r1;
    s32 v3;
    u32 v4;
    u32 v5;
    void* r2;
    void* p4;
    Unk_13a01e0_Local70_0* p5;
    Unk_13a01e0_Local70_20* p6;
    s32 r3;
    s32 v6;
    void* r4;
    void* p7;
    Unk_13a01e0_Local70_0* p8;
    Unk_13a01e0_Local70_20* p9;
    s32 r5;
    s32 v7;
    u32 v8;
    p0 = Unk_24ba4e0;
    v0 = static_cast<Unk_23994d8*>(a0)->field_2fc;
    if (v0 != 1) {
        if (v0 == 2) {
            if (Unk_137fc10(p0)) {
                goto label0;
            }
        }
        v1 = static_cast<Unk_23994d8*>(a0)->field_2fc;
        if (v1 != 4) {
            v2 = v1;
        label1:;
            if (v2 == 4 || v2 == 2) {
                l0 = 0;
                r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
                p1 = static_cast<Unk_23994d8*>(a0)->field_8;
                Unk_13a01e0_Local70 l1 =
                    Unk_139f190(static_cast<Unk_23994d8*>(a0)->field_300, 0, true);
                Unk_139a010(r0, p1, &l1);
                if (l1.field_18 != 0) {
                    p2 = l1.field_0;
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_13a01e0_Local70_0_48*>(&p2->field_48)->vf3();
                        l1.field_0 = nullptr;
                    }
                }
                p3 = l1.field_20;
                l1.field_0 = nullptr;
                l1.field_8 = 0xcbf29ce484222645;
                l1.field_10 = "";
                l1.field_18 = 0;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_13a01e0_Local70_20_48*>(&p3->field_48)->vf3();
                    l1.field_20 = nullptr;
                }
                if (!Unk_139a140(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0))) {
                    do {
                        nn::os::SleepThread(nn::TimeSpan{0x989680});
                    } while (!Unk_139a140(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0)));
                }
                r1 = Unk_139a160_call(static_cast<const Unk_139a160*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0)));
                v3 = static_cast<Unk_23994d8*>(a0)->field_378;
                static_cast<Unk_23994d8*>(a0)->field_378 = r1 < v3 ? v3 : r1;
                v4 = static_cast<Unk_23994d8*>(a0)->field_2fc;
                v5 = v4;
            } else {
                v5 = v2;
            }
            if (v5 - 3 < 2) {
                l0 = 1;
                r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
                p4 = static_cast<Unk_23994d8*>(a0)->field_8;
                Unk_13a01e0_Local70 l2 =
                    Unk_139f190(static_cast<Unk_23994d8*>(a0)->field_300, 1, false);
                Unk_139a010(r2, p4, &l2);
                if (l2.field_18 != 0) {
                    p5 = l2.field_0;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_13a01e0_Local70_0_48*>(&p5->field_48)->vf3();
                        l2.field_0 = nullptr;
                    }
                }
                p6 = l2.field_20;
                l2.field_0 = nullptr;
                l2.field_8 = 0xcbf29ce484222645;
                l2.field_10 = "";
                l2.field_18 = 0;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_13a01e0_Local70_20_48*>(&p6->field_48)->vf3();
                    l2.field_20 = nullptr;
                }
                if (!Unk_139a140(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0))) {
                    do {
                        nn::os::SleepThread(nn::TimeSpan{0x989680});
                    } while (!Unk_139a140(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0)));
                }
                r3 = Unk_139a160_call(static_cast<const Unk_139a160*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0)));
                v6 = static_cast<Unk_23994d8*>(a0)->field_378;
                static_cast<Unk_23994d8*>(a0)->field_378 = r3 < v6 ? v6 : r3;
            }
            nn::os::LockMutex(
                reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_358));
            static_cast<Unk_23994d8*>(a0)->field_350 = static_cast<Unk_23994d8*>(a0)->field_378;
            nn::os::UnlockMutex(
                reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_358));
            static_cast<Unk_23994d8*>(a0)->Unk_23994d8::vf9();
            return;
        }
    }
label0:;
    l0 = 0;
    r4 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
    p7 = static_cast<Unk_23994d8*>(a0)->field_8;
    Unk_13a01e0_Local70 l3 = Unk_139f190(static_cast<Unk_23994d8*>(a0)->field_300, 0, false);
    Unk_139a010(r4, p7, &l3);
    if (l3.field_18 != 0) {
        p8 = l3.field_0;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_13a01e0_Local70_0_48*>(&p8->field_48)->vf3();
            l3.field_0 = nullptr;
        }
    }
    p9 = l3.field_20;
    l3.field_0 = nullptr;
    l3.field_8 = 0xcbf29ce484222645;
    l3.field_10 = "";
    l3.field_18 = 0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_13a01e0_Local70_20_48*>(&p9->field_48)->vf3();
        l3.field_20 = nullptr;
    }
    if (!Unk_139a140(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0))) {
        do {
            nn::os::SleepThread(nn::TimeSpan{0x989680});
        } while (!Unk_139a140(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0)));
    }
    r5 = Unk_139a160_call(
        static_cast<const Unk_139a160*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0)));
    v7 = static_cast<Unk_23994d8*>(a0)->field_378;
    static_cast<Unk_23994d8*>(a0)->field_378 = r5 < v7 ? v7 : r5;
    v8 = static_cast<Unk_23994d8*>(a0)->field_2fc;
    v2 = v8;
    goto label1;
}
