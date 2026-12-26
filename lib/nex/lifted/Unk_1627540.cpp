// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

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
struct Unk_27f9608_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_15bbc10;
struct Unk_1627540_Local70;
namespace nn { namespace nex {
struct CurlHttpConnection {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_15bbc10 vf2(void*, u32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_1627540_Local70 vf10();
    CurlHttpConnection();
};
}}
struct Unk_1627540_Self_100;
struct Unk_1627540_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    nn::nex::CurlHttpConnection* field_a8;
    u8 field_b0[0x28];
    u32 field_d8;
    u8 _dc[0x24];
    Unk_1627540_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_1627540_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1627540_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1627540_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1627540_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1627540_Self, field_100, 0x100);
struct Unk_1627540_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    void operator=(const Unk_15bbc10&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_10, 0x10);
struct Unk_1627540_Local70 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1627540_Local70, field_0, 0x0);
struct Unk_1627540_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1627540_S0, field_18, 0x18);
struct Unk_1627540_S1 {
    u64 _0[0x2];
    Unk_1627540_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1627540_S1, field_10, 0x10);
struct Unk_162a640_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0xc];
    u64 field_18;
    u64 field_20;
    u8 _28[0x30];
    u8 field_58[0x28];
    u8 field_80[0x28];
    u8 field_a8[0x28];
    u8 field_d0[0x28];
    u8 field_f8[0x28];
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_162a640_Self, field_128, 0x128);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
nn::nex::CurlHttpConnection* Unk_15b6dc0(u64);
void Unk_15ba6a0(const nn::nex::String&, char**);
void Unk_15ba780(char*);
u64 Unk_15c5e40(void*, u32);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern Unk_27f9608_Data_0* Unk_27f9608;
extern u32 Unk_27f9600;
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern "C" void curl_easy_cleanup(void*);
u64 Unk_15b9390(void*);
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

// 0x7101627540
Unk_15bbc10 Unk_1627540(void* a0) {
    Unk_1627540_Self* self = static_cast<Unk_1627540_Self*>(a0);
    Unk_15bbc10 result;
    Unk_27f9608_Data_0* p0 = Unk_27f9608;
    if (p0 != nullptr) {
        p0->vf2();
    }
    ++Unk_27f9600;
    nn::nex::CurlHttpConnection* r0 = Unk_15b6dc0(0x2e0);
    if (r0 != nullptr) {
        new (r0) nn::nex::CurlHttpConnection();
    }
    void* p1 = self->field_b0;
    self->field_a8 = r0;
    void* l0;
    Unk_15ba6a0(*static_cast<nn::nex::String*>(p1), reinterpret_cast<char**>(&l0));
    Unk_15bbc10 l1 = self->field_a8->vf2(l0, self->field_d8);
    Unk_15ba780(static_cast<char*>(l0));
    if (Unk_ToBool(l1.field_0 >= 0)) {
        self->field_100->vf2(self->field_a8);
        if (Unk_15c5e40(Unk_GetInstance<Unk_1627540_S1, 0x28>()->field_10->field_18, self->field_a0) == 0) {
            new (&result) Unk_15bbc10(0x80010004);
            return result;
        }
        *(&l1) = *reinterpret_cast<Unk_15bbc10*>(Unk_Temporary(self->field_a8->vf10()));
        if (Unk_ToBool(l1.field_0 >= 0)) {
            new (&result) Unk_15bbc10(0x10001);
            return result;
        }
    }
    u64 v0 = *reinterpret_cast<u64*>(&l1);
    result.field_10 = l1.field_10;
    u64 v1 = l1.field_10;
    result.field_8 = l1.field_8;
    u64 v2 = l1.field_8;
    *reinterpret_cast<u64*>(&result) = v0;
    return result;
}

// 0x710162a640
u64 Unk_162a640(void* a0) {
    Unk_162a640_Self* self = static_cast<Unk_162a640_Self*>(a0);
    void* p0 = self->field_0;
    if (p0 != nullptr) {
        curl_easy_cleanup(p0);
        self->field_0 = nullptr;
        self->field_8 = static_cast<u32>(-1);
    }
    u64 v0 = self->field_120;
    if (v0 != 0) {
        self->field_128 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_f8)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0xd0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_d0)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_a8)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_80)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x58) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_58)->Unk_15bc310();
    u64 v1 = self->field_18;
    if (v1 == 0) {
        return 0;
    }
    self->field_20 = v1;
    return Unk_15b9390(reinterpret_cast<void*>(v1));
}
