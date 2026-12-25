// Scope: common
#include <types.h>
namespace nn { namespace nex { class Buffer; } }
struct Unk_15fd630_Packet;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_15fd3f0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, u64, u32, u32);
};
struct Unk_15fd3f0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, u64, u8);
};
struct Unk_15fd3f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15fd3f0_Arg2 {
    u64 _0[0xc];
    u16 field_60;
    u8 _62[0x42];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_Arg2, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15fd3f0_Arg2, field_a4, 0xa4);
struct Unk_15fd3f0_S5;
struct Unk_15fd3f0_S4 {
    u64 _0[0x2];
    Unk_15fd3f0_S5* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_S4, field_10, 0x10);
struct Unk_15fd3f0_S7 {
    u64 _0[0x2];
    Unk_15fd3f0_S8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_S7, field_10, 0x10);
struct Unk_15fd3f0_Self {
    u64 _0[0x10];
    Unk_15fd3f0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_Self, field_80, 0x80);
struct Unk_15fd3f0_S1;
struct Unk_15fd3f0_S0 {
    u64 _0[0x2];
    Unk_15fd3f0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_S0, field_10, 0x10);
struct Unk_15fd3f0_S6 {
    u64 _0[0xf];
    Unk_15fd3f0_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_S6, field_78, 0x78);
struct Unk_15fd3f0_S2 {
    u64 _0[0xf];
    Unk_15fd3f0_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_S2, field_78, 0x78);
struct Unk_15fd3f0_S5 {
    u64 _0[0x2];
    Unk_15fd3f0_S6* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_S5, field_10, 0x10);
struct Unk_15fd3f0_S1 {
    u64 _0[0x2];
    Unk_15fd3f0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15fd3f0_S1, field_10, 0x10);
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

// 0x71015fd3f0
void Unk_15fd3f0(void* a0, nn::nex::Buffer* data, Unk_15fd630_Packet* packet) {
    u64 a1 = reinterpret_cast<u64>(data);
    Unk_15fd3f0_Self* self = static_cast<Unk_15fd3f0_Self*>(a0);
    Unk_15fd3f0_Arg2* p2_ = reinterpret_cast<Unk_15fd3f0_Arg2*>(packet);
    Unk_15fd3f0_S3* p4;
    if (!(*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2_) + 0x61) & 8)) {
        if (self->field_80 == nullptr) {
            return;
        }
        Unk_15fd3f0_S0* p0 = Unk_GetInstance<Unk_15fd3f0_S0, 0x28>();
        Unk_15fd3f0_S2* p3;
        if (p0 != nullptr) {
            Unk_15fd3f0_S1* p1 = p0->field_10;
            if (p1 != nullptr) {
                Unk_15fd3f0_S2* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        (&p3->field_78)->vf2();
        u8 v0 = Unk_Get(p2_->field_a4);
        self->field_80->vf2(self, a1, v0);
        p4 = &p3->field_78;
        p4->vf4();
    } else {
        Unk_15fd3f0_S4* p5 = Unk_GetInstance<Unk_15fd3f0_S4, 0x28>();
        Unk_15fd3f0_S6* p8;
        if (p5 != nullptr) {
            Unk_15fd3f0_S5* p6 = p5->field_10;
            if (p6 != nullptr) {
                Unk_15fd3f0_S6* p7 = p6->field_10;
                p8 = p7;
            } else {
                p8 = nullptr;
            }
        } else {
            p8 = nullptr;
        }
        (&p8->field_78)->vf2();
        Unk_15fd3f0_S7* p9 = Unk_GetInstance<Unk_15fd3f0_S7, 0x78>();
        if (p9 != nullptr) {
            Unk_15fd3f0_S8* p10 = p9->field_10;
            if (p10 != nullptr) {
                p10->vf5(self, a1, p2_->field_60, p2_->field_a4);
                p4 = &p8->field_78;
            } else {
                p4 = &p8->field_78;
            }
        } else {
            p4 = &p8->field_78;
        }
        p4->vf4();
    }
}
