// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1607eb0_S0 {
    u64 _0[0x20];
    u64 field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1607eb0_S0, field_100, 0x100);
struct Unk_1607eb0_Arg1 {
    u64 _0[0xc];
    u16 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1607eb0_Arg1, field_60, 0x60);
struct Unk_1607eb0_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1607eb0_S1, field_10, 0x10);
struct Unk_1609350_Arg5 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1609350_Arg5, field_10, 0x10);
struct Unk_1609350_Arg4;
struct Unk_1609350_Local50 {
    void* field_0;
    Unk_1609350_Arg4* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1609350_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1609350_Local50, field_8, 0x8);
struct Unk_1609350_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1609350_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1609350_Local60, field_8, 0x8);
struct Unk_1609350_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, u32, void*);
};
struct Unk_1609350_Arg4 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1609350_Arg4, field_10, 0x10);
struct Unk_1609350_S0 {
    u64 _0[0x1];
    u8 field_8[0x10];
    u64 field_18;
    u8 _20[0x128];
};
PKMN_OFFSET_ASSERT(Unk_1609350_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1609350_S0, field_18, 0x18);
struct Unk_1609350_S2 {
    u64 _0[0x20];
    Unk_1609350_S4* field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1609350_S2, field_100, 0x100);
struct Unk_1609350_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1609350_S1, field_10, 0x10);
struct Unk_1609350_S3 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1609350_S3, field_10, 0x10);
struct Unk_1609350_Self {
    u64 _0[0x1];
    u8 field_8[0x9d0];
    u8 field_9d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1609350_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1609350_Self, field_9d8, 0x9d8);
u32* Unk_6a5230(void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1607c70(void*, void*, void*);
void Unk_1607a90(void*, u32, void*);
// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
        }
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

// 0x7101607eb0
u32 Unk_1607eb0(void*, void* a1, u32 a2, bool a3) {
    Unk_1607eb0_Arg1* p1_ = static_cast<Unk_1607eb0_Arg1*>(a1);
    Unk_1607eb0_S0* p0 = Unk_PseudoGlobal<Unk_1607eb0_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a2);
    if (p0->field_100 == 0) {
        return 0;
    }
    u16 v1 = p1_->field_60;
    s32 v2 = v1 & 0xf;
    if ((v1 & 0xf) == 0) {
        return 4;
    }
    s32 v3 = v2 == 1 | (a2 | 8) != 0xa;
    s32 v4 = v3 == 0 ? 5 : 4;
    if (!(v3 != 0)) {
        if (!a3) {
            s32 v5 = (v1 & 0x1f) == 0x13 ? 9 : 4;
            return v5;
        }
        return v4;
    }
    return v4;
}

// 0x7101609350
void Unk_1609350(void* a0, u64 a1, u32 a2, u32 a3, void* a4, void* a5) {
    Unk_1609350_Self* self = static_cast<Unk_1609350_Self*>(a0);
    Unk_1609350_Arg4* p4_ = static_cast<Unk_1609350_Arg4*>(a4);
    Unk_1609350_Arg5* p5_ = static_cast<Unk_1609350_Arg5*>(a5);
    p5_->field_10 = 0;
    if (a2 != 1) {
        if (a2 == 8) {
            Unk_1609350_S0* p0 = Unk_PseudoGlobal<Unk_1609350_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a3);
            void* p1 = p0->field_8;
            if (p4_->field_10 != 0) {
                Unk_1609350_S2* p2 = Unk_PseudoGlobal<Unk_1609350_S2>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a3);
                Unk_1609350_S4* p3 = p2->field_100;
                if (p3 != nullptr) {
                    Unk_1609350_Local50 l0;
                    l0.field_0 = p1;
                    l0.field_8 = p4_;
                    Unk_1609350_Local60 l1;
                    l1.field_0 = p0->field_18;
                    l1.field_8 = p4_->field_10;
                    p3->vf3(&l0, &l1, 2, p5_);
                    p5_->field_10 = 0x10;
                    return;
                }
                memset(p5_, 0xef, 0x10);
                return;
            }
            u64 v2 = p0->field_18;
            u64 v3;
            if (v2 != 0) {
                memcpy(p5_, static_cast<const void*>(p1), v2);
                v3 = v2;
            } else {
                memset(p5_, 0, 0x10);
                v3 = 0x10;
            }
            p5_->field_10 = v3;
            return;
        }
        if (a2 != 7) {
            return;
        }
        Unk_1607c70(p5_, self->field_8, self->field_9d8);
        return;
    }
    Unk_1607a90(reinterpret_cast<void*>(a1), a3, p5_);
}
