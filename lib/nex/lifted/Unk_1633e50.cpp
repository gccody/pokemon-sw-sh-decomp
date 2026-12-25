// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_1633e50_Self_b8;
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x78];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x18];
    Unk_1633e50_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_98, 0x98);
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_b8, 0xb8);
struct Unk_1633e50_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1633e50_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1633e50_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1633e50_Self_b8, field_c, 0xc);
struct Unk_1633e50_S1;
struct Unk_1633e50_S0 {
    u64 _0[0x2];
    Unk_1633e50_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1633e50_S0, field_10, 0x10);
struct Unk_1633e50_S2 {
    u64 _0[0xf];
    Unk_1633e50_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1633e50_S2, field_78, 0x78);
struct Unk_1633e50_S1 {
    u64 _0[0x2];
    Unk_1633e50_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1633e50_S1, field_10, 0x10);
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_2454750 {
    virtual ~Unk_2454750();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2454750() {}
};
void Unk_15c90e0(void*);
void Unk_15b9390(void*);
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

// 0x7101633e50
nn::nex::ProtocolCallContext::~ProtocolCallContext() {
    new (this) Unk_2454750;
    if (field_14 == 1) {
        Unk_1633e50_S0* p0 = Unk_GetInstance<Unk_1633e50_S0, 0x28>();
        Unk_1633e50_S2* p3;
        if (p0 != nullptr) {
            Unk_1633e50_S1* p1 = p0->field_10;
            if (p1 != nullptr) {
                Unk_1633e50_S2* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        (&p3->field_78)->vf2();
        if (field_14 == 1) {
            Unk_15c90e0(this);
        }
        (&p3->field_78)->vf4();
    }
    Unk_1633e50_Self_b8* p4 = field_b8;
    if (p4 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
        if (v0 == 0 && p4->field_c == 0) {
            p4->field_c = 1;
            p4->vf1();
        }
        field_b8 = nullptr;
    }
    u64 v1 = field_90;
    if (v1 != 0) {
        field_98 = v1;
        Unk_15b9390(reinterpret_cast<void*>(v1));
    }
    reinterpret_cast<Unk_244f928*>(this)->~Unk_244f928();
}
