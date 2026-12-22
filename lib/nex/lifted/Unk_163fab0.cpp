// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_163fab0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_163fab0_S1;
struct Unk_163fab0_S0 {
    u64 _0[0x2];
    Unk_163fab0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163fab0_S0, field_10, 0x10);
struct Unk_163fab0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_163fab0_S2, field_78, 0x78);
struct Unk_163fab0_S1 {
    u64 _0[0x2];
    Unk_163fab0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163fab0_S1, field_10, 0x10);
struct Unk_16403b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_16403b0_S1;
struct Unk_16403b0_S0 {
    u64 _0[0x2];
    Unk_16403b0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16403b0_S0, field_10, 0x10);
struct Unk_16403b0_Self_48;
struct Unk_16403b0_Self {
    u64 _0[0x9];
    Unk_16403b0_Self_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_16403b0_Self, field_48, 0x48);
struct Unk_16403b0_Self_48 {
    u64 _0[0x4];
    u16 field_20;
    u8 _22[0x6];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16403b0_Self_48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16403b0_Self_48, field_28, 0x28);
struct Unk_16403b0_S2 {
    u64 _0[0xf];
    Unk_16403b0_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16403b0_S2, field_78, 0x78);
struct Unk_16403b0_S1 {
    u64 _0[0x2];
    Unk_16403b0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16403b0_S1, field_10, 0x10);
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

// 0x710163fab0
bool Unk_163fab0() {
    Unk_163fab0_S0* p0 = Unk_GetInstance<Unk_163fab0_S0, 0x28>();
    Unk_163fab0_S2* p3;
    if (p0 != nullptr) {
        Unk_163fab0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_163fab0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_163fab0_S3*>(&p3->field_78)->vf2();
    return reinterpret_cast<Unk_163fab0_S3*>(&p3->field_78)->vf4();
}

// 0x71016403b0
u64 Unk_16403b0(void* a0, u16 a1) {
    Unk_16403b0_Self* self = static_cast<Unk_16403b0_Self*>(a0);
    Unk_16403b0_S0* p0 = Unk_GetInstance<Unk_16403b0_S0, 0x28>();
    Unk_16403b0_S2* p3;
    if (p0 != nullptr) {
        Unk_16403b0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_16403b0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_16403b0_Self_48* p4 = self->field_48;
    u64 v2;
    if (p4 != nullptr) {
        Unk_16403b0_Self_48* p5 = p4;
        Unk_16403b0_Self_48* p6 = reinterpret_cast<Unk_16403b0_Self_48*>(&self->field_48);
        do {
            u16 v0 = p5->field_20;
            u32 v1 = a1;
            Unk_16403b0_Self_48* p7 = v0 < v1 ? p6 : p5;
            Unk_16403b0_Self_48* p8 = reinterpret_cast<Unk_16403b0_Self_48*>(reinterpret_cast<u64*>(p5)[v0 < v1]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 == reinterpret_cast<Unk_16403b0_Self_48*>(&self->field_48) || p6->field_20 > a1) {
            v2 = 0;
        } else {
            u64 v3 = p6->field_28;
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    (&p3->field_78)->vf4();
    return v2;
}
