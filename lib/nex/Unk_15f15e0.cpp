// Scope: common
#include <types.h>
#include <atomic>
#include <new>
#include <nn/nex/String.h>
struct Unk_15d1f40_Job;
struct Unk_15d1f40_Self;
namespace nn { namespace nex { struct Job; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_2451268;
struct Unk_15f15e0_Self_2b8;
struct Unk_15f62f0_Pool;
struct Unk_15f15e0_Self {
    u64 _0[0x13];
    u32 field_98;
    u8 _9c[0x214];
    Unk_2451268* field_2b0;
    Unk_15f15e0_Self_2b8* field_2b8;
    u8 _2c0[0x250];
    Unk_15f62f0_Pool* field_510;
};
PKMN_OFFSET_ASSERT(Unk_15f15e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15f15e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_15f15e0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_15f15e0_Self, field_510, 0x510);
struct Unk_15f15e0_Self_2b8 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x55];
    bool field_61;
    u8 _62[0x6];
    Unk_15f15e0_Self* field_68;
};
PKMN_OFFSET_ASSERT(Unk_15f15e0_Self_2b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f15e0_Self_2b8, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_15f15e0_Self_2b8, field_68, 0x68);
struct Unk_15f62f0_Pool {
    Unk_15f62f0_Pool(u64, u64);
};
struct Unk_2451268 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451268();
};
struct Unk_15f15e0_S1;
struct Unk_15f15e0_S0 {
    u64 _0[0x2];
    Unk_15f15e0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f15e0_S0, field_10, 0x10);
struct Unk_15f15e0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f15e0_S1, field_10, 0x10);
struct Unk_15f15e0_S3;
struct Unk_15f15e0_S2 {
    u64 _0[0x2];
    Unk_15f15e0_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f15e0_S2, field_10, 0x10);
struct Unk_15f15e0_S3 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f15e0_S3, field_10, 0x10);
struct nn::nex::Job {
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
    Job(u32, Unk_15c5880_arg);
    u8 _8[0x59];
};
struct Unk_24528d8 : nn::nex::Job {
    void vf0();
    Unk_24528d8(Unk_15f15e0_Self*);
    bool field_61;
    u8 _62[0x6];
    Unk_15f15e0_Self* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24528d8, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_24528d8, field_68, 0x68);
void* Unk_15b6dc0(u64);
void Unk_15d1f40(Unk_15d1f40_Self*, Unk_15d1f40_Job*, bool);
void Unk_15f6480(void*);
void Unk_15b6e10(void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3744;
extern u8 Unk_2450f74;
extern u64 Unk_2450f78;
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
inline Unk_24528d8::Unk_24528d8(Unk_15f15e0_Self* self) : nn::nex::Job(0, Unk_15c5880_arg()) {
    field_68 = self;
    field_61 = false;
}


// 0x71015f15e0
void Unk_15f15e0(void* a0) {
    Unk_15f15e0_Self* self = static_cast<Unk_15f15e0_Self*>(a0);
    if (self->field_2b8 == nullptr) {
        Unk_15f15e0_S0* p0 = Unk_GetInstance<Unk_15f15e0_S0, 0x28>();
        if (p0 != nullptr) {
            Unk_15f15e0_S1* p1 = p0->field_10;
            if (p1 != nullptr && p1->field_10 != 0) {
                Unk_15f15e0_Self_2b8* r0 = static_cast<Unk_15f15e0_Self_2b8*>(Unk_15b6dc0(0x70));
                Unk_15f15e0_Self_2b8* p3;
                if (r0 != nullptr) {
                    {
                        nn::nex::String l0("SocketTransport::TransportJob");
                        new (r0) Unk_24528d8(self);
                        self->field_2b8 = r0;
                    }
                    Unk_15f15e0_Self_2b8* p2 = self->field_2b8;
                    p3 = p2;
                } else {
                    self->field_2b8 = nullptr;
                    p3 = nullptr;
                }
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
                Unk_15f15e0_S2* p4 = Unk_GetInstance<Unk_15f15e0_S2, 0x28>();
                void* p7;
                if (p4 != nullptr) {
                    Unk_15f15e0_S3* p5 = p4->field_10;
                    if (p5 != nullptr) {
                        void* p6 = p5->field_10;
                        p7 = p6;
                    } else {
                        p7 = nullptr;
                    }
                } else {
                    p7 = nullptr;
                }
                Unk_15d1f40(static_cast<Unk_15d1f40_Self*>(p7), reinterpret_cast<Unk_15d1f40_Job*>(self->field_2b8), false);
            }
        }
    }
    if (Unk_27f3744 == 0) {
        return;
    }
    Unk_2451268* p8 = self->field_2b0;
    if (p8 != nullptr) {
        p8->vf1();
        Unk_15f62f0_Pool* p9 = self->field_510;
        self->field_2b0 = nullptr;
        if (p9 != nullptr) {
            Unk_15f6480(p9);
            Unk_15b6e10(p9);
            self->field_510 = nullptr;
        }
    }
    Unk_15f62f0_Pool* p10;
    if (Unk_2450f74 != 0) {
        Unk_15f62f0_Pool* r1 = static_cast<Unk_15f62f0_Pool*>(Unk_15b6dc0(0x58));
        if (r1 != nullptr) {
            new (r1) Unk_15f62f0_Pool(Unk_2450f78, static_cast<u64>(self->field_98));
            p10 = r1;
        } else {
            p10 = nullptr;
        }
    } else {
        p10 = nullptr;
    }
    self->field_510 = p10;
    Unk_2451268* r2 = static_cast<Unk_2451268*>(Unk_15b6dc0(0x328));
    if (r2 != nullptr) {
        new (r2) Unk_2451268();
    }
    self->field_2b0 = r2;
}
