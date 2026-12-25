// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15e1420_Result;
struct Unk_15e1420_S0 {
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
    virtual Unk_15e1420_Result* vf16();
};
struct Unk_15e1420_S1 {
    u64 _0[0x1d];
    Unk_15e1420_S0* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_15e1420_S1, field_e8, 0xe8);
struct Unk_15e1420_Result {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e1420_Result, field_10, 0x10);
struct Unk_15e1420_Self {
    u64 _0[0x30];
    void* field_180;
    u8 _188[0x8];
    u16 field_190;
};
PKMN_OFFSET_ASSERT(Unk_15e1420_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_15e1420_Self, field_190, 0x190);
struct Unk_15e1420_S2 {
    u64 _0[0x2];
    Unk_15e1420_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e1420_S2, field_10, 0x10);
bool Unk_15bc5d0(const char*, const char*);
u64 Unk_15ea560(void*, u64, u64);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_1f3c149 __attribute__((visibility("hidden")));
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

// 0x71015e1420
bool Unk_15e1420(void* a0, void* a1, bool a2) {
    Unk_15e1420_Self* self = static_cast<Unk_15e1420_Self*>(a0);
    Unk_15e1420_Result* r0 = Unk_GetInstance<Unk_15e1420_S2, 0x18>()->field_10->field_e8->vf16();
    if (r0->field_10 != 0 && !Unk_15bc5d0(static_cast<const char*>(self->field_180), "") && self->field_190 != 0) {
        if (!a2 || (Unk_15ea560(a1, reinterpret_cast<u64>(&Unk_1f3c149), 0) == 0 && Unk_15ea560(a1, reinterpret_cast<u64>("type"), 0) & 2)) {
            return true;
        }
    }
    return false;
}
