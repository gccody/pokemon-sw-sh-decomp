// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_15cc0b0_Context {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0xa4];
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_157e1a0_Local78 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    Unk_Shared<u8> field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_157e1a0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Local78, field_30, 0x30);
struct nn::nex::String {
    void operator=(const nn::nex::String&);
    void Unk_15bc310();
};
struct Unk_157e1a0_Self_b0 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20(void*, void*, void*);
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
struct Unk_157e1a0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157e1a0_S0, field_18, 0x18);
struct Unk_157e1a0_Self {
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x4];
    Unk_157e1a0_Self_b0* field_b0;
    u8 _b8[0x10];
    u8 field_c8[0x30];
    Unk_15cc0b0_Context field_f8;
    u8 _1b8[0x28];
    u8 field_1e0[0xbc];
    u8 field_29c;
    u8 _29d[0x3];
    u8* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_157e1a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Self, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_157e1a0_Self, field_2a0, 0x2a0);
struct Unk_157e1a0_S2 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157e1a0_S2, field_18, 0x18);
struct Unk_157e1a0_S1 {
    u64 _0[0x2];
    Unk_157e1a0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157e1a0_S1, field_10, 0x10);
struct Unk_157e1a0_S3 {
    u64 _0[0x2];
    Unk_157e1a0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157e1a0_S3, field_10, 0x10);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244c278 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c278() {}
};
struct Unk_244c2d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c2d8() {}
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
struct Unk_1581c40_Self_f0;
struct Unk_244b908 {
    bool vf16(void*, u64);
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x44];
    Unk_1581c40_Self_f0* field_f0;
    u8 _f8[0x8];
    u8 field_100[0xd0];
    u64 field_1d0;
    u8 _1d8[0x98];
    u32 field_270;
    u8 _274[0x1c];
    u64 field_290;
    u8 _298[0x10];
    u64 field_2a8;
    u16 field_2b0;
    u16 field_2b2;
    u8 _2b4[0x3c];
    u64 field_2f0;
    u64 field_2f8;
    u8 field_300;
    u8 _301[0xf];
    u64 field_310;
    u8 field_318;
    u8 _319[0x1];
    bool field_31a;
};
PKMN_OFFSET_ASSERT(Unk_244b908, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244b908, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_244b908, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_244b908, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_2b2, 0x2b2);
PKMN_OFFSET_ASSERT(Unk_244b908, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_244b908, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_244b908, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_244b908, field_31a, 0x31a);
struct Unk_1581c40_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u32, u64, u16, u16, u32);
    virtual void vf3(u64, u32);
    virtual bool vf4(void*, u64);
};
struct Unk_1581c40_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1581c40_S0, field_18, 0x18);
struct Unk_1581c40_S2 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1581c40_S2, field_18, 0x18);
struct Unk_1581c40_S4 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1581c40_S4, field_18, 0x18);
struct Unk_1581c40_S1 {
    u64 _0[0x2];
    Unk_1581c40_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1581c40_S1, field_10, 0x10);
struct Unk_1581c40_S3 {
    u64 _0[0x2];
    Unk_1581c40_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1581c40_S3, field_10, 0x10);
struct Unk_1581c40_S5 {
    u64 _0[0x2];
    Unk_1581c40_S4* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1581c40_S5, field_10, 0x10);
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
void Unk_15cbf00(void*, u32, u32);
void Unk_15ce0f0(u64, u32);
void Unk_157e780(void*);
void Unk_15cc0b0(void*, void*, u64);
void Unk_157e5f0(void*, void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15c90e0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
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

// 0x710157e1a0
void Unk_157e1a0(void* a0) {
    Unk_157e1a0_Self* self = static_cast<Unk_157e1a0_Self*>(a0);
    if (Unk_15c5e40(Unk_GetInstance<Unk_157e1a0_S1, 0x28>()->field_10->field_18, self->field_a8) != 0) {
        Unk_15c9c60(&self->field_f8);
        Unk_157e1a0_Local78 l0;
        {
            l0.field_8 = false;
            new (reinterpret_cast<u8*>(&l0) + 0x10) Unk_23a2630;
            l0.field_18 = false;
            l0.field_28 = &l0.field_18;
            l0.field_30 = 0x10;
            new (&l0) Unk_244c278;
            if (self->field_29c == 0) {
                void* p0 = self->field_c8;
                *reinterpret_cast<nn::nex::String*>(l0.field_10) = *static_cast<nn::nex::String*>(p0);
            }
            if (self->field_b0->vf20(&self->field_f8, &l0, self->field_1e0)) {
                Unk_15cbf00(Unk_GetInstance<Unk_157e1a0_S3, 0x28>()->field_10->field_18, self->field_a8, self->field_f8.field_18);
                Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
                Unk_15cc0b0(self, &self->field_f8, reinterpret_cast<u64>(new nn::nex::StepSequenceJob::Step(&Unk_157e780, "")));
            } else {
                *self->field_2a0 = 1;
                Unk_15bbc10 l1(0x8001000d);
                Unk_157e5f0(self, &l1);
            }
            new (&l0) Unk_244c2d8;
            new (reinterpret_cast<u8*>(&l0) + 0x10) Unk_23a2630;
            reinterpret_cast<nn::nex::String*>(l0.field_10)->Unk_15bc310();
        }
        return;
    }
    u32 l2;
    l2 = 0x80010004;
    Unk_15bbc10 l3(l2);
    Unk_157e5f0(self, &l3);
}

// 0x7101581c40
bool Unk_244b908::vf16(void* a0, u64 a1) {
    bool v2;
    if (Unk_15c5e40(Unk_GetInstance<Unk_1581c40_S1, 0x28>()->field_10->field_18, field_a8) != 0) {
        Unk_1581c40_Self_f0* p0 = field_f0;
        if (p0 == nullptr) {
            u64 v0 = field_2f0;
            if (v0 != 0) {
                u64 v1 = field_310;
                if (v1 + a1 <= field_2f8) {
                    memcpy(static_cast<u8*>(reinterpret_cast<void*>(v0)) + v1, static_cast<const void*>(a0), a1);
                    field_310 += a1;
                    v2 = true;
                } else {
                    field_318 = 1;
                    Unk_15c90e0(field_100);
                    v2 = false;
                }
            } else {
                v2 = true;
            }
            return v2;
        }
        if (field_31a) {
            u64 v3 = field_290;
            field_31a = false;
            u64 v4;
            if (v3 != 0) {
                v4 = v3;
            } else {
                u64 v5 = field_1d0;
                v4 = v5;
            }
            if (field_300 != 0) {
                p0->vf2(v4, field_270, field_2a8, field_2b0, field_2b2, 1);
                if (Unk_15c5e40(Unk_GetInstance<Unk_1581c40_S3, 0x28>()->field_10->field_18, field_a8) == 0) {
                    v2 = false;
                    return v2;
                }
            }
            field_f0->vf3(v4, field_270);
            if (Unk_15c5e40(Unk_GetInstance<Unk_1581c40_S5, 0x28>()->field_10->field_18, field_a8) == 0) {
                v2 = false;
                return v2;
            }
        }
        if (!Unk_Get(field_f0)->vf4(a0, a1)) {
            v2 = false;
            return v2;
        }
        field_310 += a1;
        v2 = true;
    } else {
        v2 = false;
    }
    return v2;
}
