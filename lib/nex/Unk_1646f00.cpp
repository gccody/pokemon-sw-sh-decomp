// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
struct Unk_15bbc10;
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_1646f00_Self {
    u64 _0[0x14];
    u8 field_a0[0x8];
    u32 field_a8;
    u8 _ac[0x4];
    u8 field_b0[0x28];
    u32 field_d8;
    u8 _dc[0xc];
    u8 field_e8[0x18];
    u32 field_100;
    u8 _104[0x74];
    u8 field_178[0x8];
    u32 field_180;
    u32 field_184;
    u64 field_188;
    u64 field_190;
    u8 _198[0x8];
    bool field_1a0;
    u8 _1a1[0x7];
    u8 field_1a8[0x28];
    u64 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1646f00_Self, field_1d0, 0x1d0);
struct Unk_1646f00_Local58_ {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1646f00_Local58_, field_0, 0x0);
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_1646f00_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646f00_S0, field_18, 0x18);
struct Unk_1646f00_S2 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646f00_S2, field_18, 0x18);
struct Unk_1646f00_S1 {
    u64 _0[0x2];
    Unk_1646f00_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1646f00_S1, field_10, 0x10);
struct Unk_1646f00_S3 {
    u64 _0[0x2];
    Unk_1646f00_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1646f00_S3, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
struct nn::nex::StepSequenceJob {
    struct Step : nn::nex::RootObject {
        Step(void (*function)(void*), const char* name) : m_function(reinterpret_cast<u64>(function)), field_10(0), m_name(name) {}
        template <class T>
        Step(void (T::*function)(), const char* name) : m_name(name) {
            *reinterpret_cast<void (T::**)()>(&m_function) = function;
        }
        ~Step() override {}
        u64 m_function;
        u64 field_10;
        const char* m_name;
    };
};
u64 Unk_15c5e40(void*, u32);
void Unk_15bb6c0(nn::nex::String*, const char*);
void Unk_15c9c60(void*);
Unk_1646f00_Local58_ Unk_1626ea0(u64, void*, u64, u32, u64, u64);
void Unk_15cbf00(void*, u32, u32);
void Unk_15ce0f0(u64, u32);
void Unk_1647110(void*);
void Unk_15cc0b0(void*, void*, u64);
void Unk_1646810(void*, void*);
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
inline Unk_244dbc8::Unk_244dbc8() {

}


// 0x7101646f00
void Unk_1646f00(void* a0) {
    Unk_1646f00_Self* self = static_cast<Unk_1646f00_Self*>(a0);
    if (Unk_15c5e40(Unk_GetInstance<Unk_1646f00_S1, 0x28>()->field_10->field_18, self->field_a8) != 0) {
        void* p0 = self->field_1a8;
        self->field_184 = 0;
        self->field_190 = self->field_188;
        self->field_1a0 = false;
        Unk_15bb6c0(static_cast<nn::nex::String*>(p0), "");
        ++self->field_180;
        Unk_15c9c60(self->field_e8);
        {
            if (Unk_ToBool(Unk_1626ea0(reinterpret_cast<u64>(self->field_178), self->field_e8, reinterpret_cast<u64>(self->field_b0), self->field_d8, reinterpret_cast<u64>(self->field_a0), self->field_1d0).field_0 >= 0)) {
                Unk_15cbf00(Unk_GetInstance<Unk_1646f00_S3, 0x28>()->field_10->field_18, self->field_a8, self->field_100);
                Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
                Unk_15cc0b0(self, self->field_e8, reinterpret_cast<u64>(new nn::nex::StepSequenceJob::Step(&Unk_1647110, "")));
                return;
            }
        }
        Unk_1646810(self, Unk_Temporary(Unk_15bbc10(0x8001000d)));
    } else {
        Unk_1646810(self, Unk_Temporary(Unk_15bbc10(0x80010004)));
    }
}
