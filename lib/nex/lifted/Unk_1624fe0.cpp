// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15bb700;
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_1624fe0_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1624fe0_Self_218;
struct Unk_1624fe0_Self {
    u64 _0[0x37];
    u64 field_1b8;
    u8 _1c0[0x41];
    u8 field_201;
    u8 _202[0x1];
    u8 field_203;
    u8 field_204;
    u8 _205[0x13];
    Unk_1624fe0_Self_218* field_218;
};
PKMN_OFFSET_ASSERT(Unk_1624fe0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1624fe0_Self, field_201, 0x201);
PKMN_OFFSET_ASSERT(Unk_1624fe0_Self, field_203, 0x203);
PKMN_OFFSET_ASSERT(Unk_1624fe0_Self, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_1624fe0_Self, field_218, 0x218);
struct Unk_1624fe0_Self_218 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1624fe0_Self_218, field_30, 0x30);
struct Unk_16272a0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0xc];
    u8 field_b0[0x28];
    u32 field_d8;
    u8 _dc[0x24];
    u64 field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_108, 0x108);
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct Unk_16272a0_Local80 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16272a0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16272a0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16272a0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16272a0_Local80, field_18, 0x18);
struct Unk_16272a0_S2;
struct Unk_16272a0_S1 {
    u64 _0[0x2];
    Unk_16272a0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16272a0_S1, field_10, 0x10);
struct Unk_16272a0_S3 {
    u64 _0[0xf];
    Unk_16272a0_S4 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16272a0_S3, field_78, 0x78);
struct Unk_16272a0_S2 {
    u64 _0[0x2];
    Unk_16272a0_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16272a0_S2, field_10, 0x10);
struct Unk_16272a0_S0 {
    u64 _0[0x3];
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_1627a20_Self_a8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_27f9608_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    Unk_1627a20_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a8, 0xa8);
struct Unk_1627a20_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1627a20_S0, field_18, 0x18);
struct Unk_15bbc10 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_1627a20_S1 {
    u64 _0[0x2];
    Unk_1627a20_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1627a20_S1, field_10, 0x10);
void Unk_15b8e10(u32);
void Unk_15bb7c0_peek(const Unk_15bb700*, void*, u64);
void Unk_15bb850_skip(Unk_15bb700*, u64);
void Unk_1627400(void*);
void Unk_15bbc30(Unk_15bbc10*, const bool&);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
extern u32 Unk_27f9600;
extern Unk_27f9608_Data_0* Unk_27f9608;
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

// 0x7101624fe0
u64 Unk_1624fe0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1624fe0_Self* self = static_cast<Unk_1624fe0_Self*>(a0);
    u64 v0 = a3 * a2;
    reinterpret_cast<Unk_1624fe0_Self_1b8*>(&self->field_1b8)->vf2();
    u64 v1;
    bool v2;
    if (self->field_201 != 0) {
        v1 = v0;
        v2 = false;
    } else {
        if (self->field_203 != 0) {
            if (self->field_218->field_30 != 0) {
                v2 = true;
            } else {
                self->field_204 = 1;
                v1 = 0;
                v2 = false;
            }
        } else {
            v2 = true;
        }
    }
    reinterpret_cast<Unk_1624fe0_Self_1b8*>(&self->field_1b8)->vf4();
    if (!v2) {
        return v1;
    }
    u32 v3 = 0;
    do {
        reinterpret_cast<Unk_1624fe0_Self_1b8*>(&self->field_1b8)->vf2();
        u64 v4 = self->field_218->field_30;
        reinterpret_cast<Unk_1624fe0_Self_1b8*>(&self->field_1b8)->vf4();
        if (v4 != 0) {
            break;
        }
        Unk_15b8e10(0xa);
        u32 v5 = v3 + 1;
        v3 = v5;
    } while (v3 < 0x64);
    reinterpret_cast<Unk_1624fe0_Self_1b8*>(&self->field_1b8)->vf2();
    Unk_1624fe0_Self_218* p0 = self->field_218;
    u64 v6 = p0->field_30;
    u64 v7 = v0 < v6 ? v0 : v6;
    u64 v8;
    if (v7 != 0) {
        Unk_15bb7c0_peek(reinterpret_cast<const Unk_15bb700*>(p0), a1, v7);
        Unk_15bb850_skip(reinterpret_cast<Unk_15bb700*>(self->field_218), v7);
        v8 = v7;
    } else {
        v8 = 0x10000001;
    }
    reinterpret_cast<Unk_1624fe0_Self_1b8*>(&self->field_1b8)->vf4();
    return v8;
}

// 0x71016272a0
Unk_16272a0_S0 Unk_16272a0(void* a0, u32 a1, void* a2, u32 a3, u64 a4, u64 a5) {
    Unk_16272a0_S0 result;
    Unk_16272a0_S1* p0 = Unk_GetInstance<Unk_16272a0_S1, 0x28>();
    Unk_16272a0_S3* p3;
    if (p0 != nullptr) {
        Unk_16272a0_S2* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_16272a0_S3* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    nn::nex::String* p4 = reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0 = a1;
    *p4 = *static_cast<nn::nex::String*>(a2);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_d8 = a3;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_100 = a4;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_108 = a5;
    Unk_16272a0_Local80 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1627400));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
    l0.field_0 = 1;
    Unk_15bbc30(reinterpret_cast<Unk_15bbc10*>(&result), *reinterpret_cast<bool*>(&l0));
    (&p3->field_78)->vf4();
    return result;
}

// 0x7101627a20
void Unk_1627a20(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_1627a20_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    }
    Unk_1627a20_Self_a8* p0 = static_cast<nn::nex::Job*>(a0)->field_a8;
    if (p0 != nullptr) {
        p0->vf1();
        --Unk_27f9600;
        Unk_27f9608_Data_0* p1 = Unk_27f9608;
        if (p1 != nullptr) {
            p1->vf3();
        }
        static_cast<nn::nex::Job*>(a0)->field_a8 = nullptr;
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}
