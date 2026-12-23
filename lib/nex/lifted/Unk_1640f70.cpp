// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15d2cd0;
struct Unk_24549d0 {
    virtual ~Unk_24549d0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24549d0(u32, u64);
    u8 _8[0x60];
};
struct Unk_24556c0 : Unk_24549d0 {
    ~Unk_24556c0();
    Unk_24556c0();
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24556c0, field_68, 0x68);
struct Unk_15b6dc0_Result {
    u64 _0[0x11];
    void* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u8 field_a8[0x8];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c8, 0xc8);
struct Unk_1640f70_S1;
struct Unk_1640f70_S0 {
    u64 _0[0x2];
    Unk_1640f70_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640f70_S0, field_10, 0x10);
struct Unk_1640f70_S1 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1640f70_S1, field_e8, 0xe8);
struct Unk_2454788 {
    virtual ~Unk_2454788();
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
    Unk_2454788();
    u8 _8[0x80];
};
struct Unk_2450348 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2450348() {}
};
struct Unk_2455620 : Unk_2454788 {
    virtual void vf16();
    virtual void vf17();
    ~Unk_2455620();
    Unk_2455620();
    void* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u8 _a8[0x8];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_2455620, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2455620, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2455620, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2455620, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2455620, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2455620, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2455620, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2455620, field_c8, 0xc8);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_15d2cd0_set(Unk_15d2cd0*, u32);
void Unk_1636d20(void*, void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
inline Unk_2455620::Unk_2455620() : Unk_2454788() {
    field_88 = &field_90;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_15b6dc0_Result*>(this)) + 0xa8) Unk_2450348;
    field_b0 = 0;
    field_b8 = static_cast<u64>(-1);
    field_c0 = 1;
    field_c8 = static_cast<u64>(-1);
}

inline u64 Unk_1640f70_Argument() {
    Unk_1640f70_S0* p0 = Unk_GetInstance<Unk_1640f70_S0, 0x18>();
    u64 v1;
    if (p0 != nullptr) {
        Unk_1640f70_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            u64 v0 = p1->field_e8;
            v1 = v0;
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

// 0x7101640f70
Unk_24556c0::Unk_24556c0() : Unk_24549d0(0xa, Unk_1640f70_Argument()) {
    field_68 = 0;
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0xd0);
    if (r0 != nullptr) {
        new (r0) Unk_2455620();
        void* p2 = r0->field_a8;
        Unk_15d2cd0_set(static_cast<Unk_15d2cd0*>(p2), 3);
    }
    Unk_1636d20(this, r0);
}
