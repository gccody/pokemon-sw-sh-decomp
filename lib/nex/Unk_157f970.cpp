// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
struct Unk_15bbc10;
namespace nn { namespace nex { struct StepSequenceJob; } }
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_15cc0b0_Context {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0xa4];
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_18, 0x18);
struct Unk_157f970_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*, void*, void*);
    virtual void vf4();
    virtual bool vf5(void*, void*, void*, void*);
};
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_157f970_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157f970_S0, field_18, 0x18);
struct Unk_157f970_Self {
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x4];
    Unk_157f970_Self_b0* field_b0;
    u8 _b8[0x48];
    Unk_15cc0b0_Context field_100;
    u8 field_1c0[0x18];
    u8 field_1d8[0x70];
    u8 field_248[0x68];
    u8 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_157f970_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_157f970_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_157f970_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_157f970_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_157f970_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_157f970_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_157f970_Self, field_2b0, 0x2b0);
struct Unk_157f970_S2 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157f970_S2, field_18, 0x18);
struct Unk_157f970_S1 {
    u64 _0[0x2];
    Unk_157f970_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157f970_S1, field_10, 0x10);
struct Unk_157f970_S3 {
    u64 _0[0x2];
    Unk_157f970_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157f970_S3, field_10, 0x10);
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
void Unk_15c9c60(void*);
void Unk_157fb60(void*, void*);
void Unk_15cbf00(void*, u32, u32);
void Unk_15ce0f0(u64, u32);
void Unk_157fcb0(void*);
void Unk_15cc0b0(void*, void*, u64);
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


// 0x710157f970
void Unk_157f970(void* a0) {
    Unk_157f970_Self* self = static_cast<Unk_157f970_Self*>(a0);
    if (Unk_15c5e40(Unk_GetInstance<Unk_157f970_S1, 0x28>()->field_10->field_18, self->field_a8) != 0) {
        Unk_15c9c60(&self->field_100);
        u8 v0 = self->field_2b0;
        Unk_157f970_Self_b0* p0 = self->field_b0;
        void* p1 = self->field_1c0;
        void* p2 = self->field_1d8;
        if (v0 != 0) {
            if (!p0->vf5(&self->field_100, p1, p2, self->field_248)) {
                {
                    Unk_157fb60(self, Unk_Temporary(Unk_15bbc10(0x8001000d)));
                }
                return;
            }
        } else {
            if (!p0->vf3(&self->field_100, p1, p2)) {
                {
                    Unk_157fb60(self, Unk_Temporary(Unk_15bbc10(0x8001000d)));
                }
                return;
            }
        }
        Unk_15cbf00(Unk_GetInstance<Unk_157f970_S3, 0x28>()->field_10->field_18, self->field_a8, self->field_100.field_18);
        Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
        Unk_15cc0b0(self, &self->field_100, reinterpret_cast<u64>(new nn::nex::StepSequenceJob::Step(&Unk_157fcb0, "")));
        return;
    }
    Unk_157fb60(self, Unk_Temporary(Unk_15bbc10(0x80010004)));
}
