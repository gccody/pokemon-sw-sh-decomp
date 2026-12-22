// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_Core;
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_163d290_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_163d290_Arg1 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x6c];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_163d290_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_163d290_Arg1, field_88, 0x88);
struct Unk_24554f8 {
    Unk_24554f8(u32, u64, u64, u64, void*);
};
struct Unk_163d290_S1;
struct Unk_163d290_S0 {
    u64 _0[0x2];
    Unk_163d290_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d290_S0, field_10, 0x10);
struct Unk_163d290_Self_20 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163d290_Self_20, field_40, 0x40);
struct Unk_163d290_S5;
struct Unk_163d290_S4 {
    u64 _0[0x2];
    Unk_163d290_S5* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d290_S4, field_10, 0x10);
struct Unk_163d290_S2 {
    u64 _0[0xf];
    Unk_163d290_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_163d290_S2, field_78, 0x78);
struct Unk_163d290_Self {
    u64 _0[0x4];
    Unk_163d290_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_163d290_Self, field_20, 0x20);
struct Unk_163d290_S5 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d290_S5, field_10, 0x10);
struct Unk_163d290_S1 {
    u64 _0[0x2];
    Unk_163d290_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d290_S1, field_10, 0x10);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
Unk_24554f8* Unk_15b6dc0(u64);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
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

// 0x710163d290
bool Unk_163d290(void* a0, void* a1, u64 a2, u64 a3, void* a4) {
    Unk_163d290_Self* self = static_cast<Unk_163d290_Self*>(a0);
    Unk_163d290_Arg1* p1_ = static_cast<Unk_163d290_Arg1*>(a1);
    Unk_163d290_S0* p0 = Unk_GetInstance<Unk_163d290_S0, 0x28>();
    Unk_163d290_S2* p3;
    if (p0 != nullptr) {
        Unk_163d290_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_163d290_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    bool v0;
    if (Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        p1_->field_88 = self->field_20->field_40;
        Unk_163d290_S4* p4 = Unk_GetInstance<Unk_163d290_S4, 0x28>();
        void* p7;
        if (p4 != nullptr) {
            Unk_163d290_S5* p5 = p4->field_10;
            if (p5 != nullptr) {
                void* p6 = p5->field_10;
                p7 = p6;
            } else {
                p7 = nullptr;
            }
        } else {
            p7 = nullptr;
        }
        Unk_24554f8* r0 = Unk_15b6dc0(0x1d8);
        if (r0 != nullptr) {
            new (r0) Unk_24554f8(p1_->field_18, reinterpret_cast<u64>(self), a2, a3, a4);
        }
        Unk_15c5460(static_cast<Unk_Core*>(p7), reinterpret_cast<nn::nex::Job*>(r0), false);
        v0 = true;
    } else {
        v0 = false;
    }
    (&p3->field_78)->vf4();
    return v0;
}
