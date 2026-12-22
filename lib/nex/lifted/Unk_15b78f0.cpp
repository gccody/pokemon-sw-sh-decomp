// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct StringStream; } }
namespace nn { namespace os { struct MutexType; } }
struct nn::nex::CriticalSection {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    CriticalSection(u32, bool);
    CriticalSection(const nn::nex::CriticalSection&);
    u8 _8[0x8];
    u8 field_10[0x28];
    bool field_38;
    u8 _39[0x3];
    u32 field_3c;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(nn::nex::CriticalSection, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::CriticalSection, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::nex::CriticalSection, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(nn::nex::CriticalSection, field_40, 0x40);
struct Unk_244eef0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244eef0() {}
};
struct Unk_244ee50 {
    virtual void vf0();
    virtual void vf1();
    Unk_244ee50() {}
};
struct Unk_15b7960_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    u8 _8[0x34];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_15b7960_Arg1, field_3c, 0x3c);
struct Unk_15bd510_S0;
struct Unk_15bd540_S0;
struct Unk_15bd570_S0;
struct Unk_15bd6f0_Self_0;
struct Unk_15bd6f0_Self {
    Unk_15bd6f0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bd6f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bd6f0_Self, field_8, 0x8);
struct Unk_15bd6f0_Result {
    u64 field_0;
    u8 _8[0x8];
    u32 field_10;
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bd6f0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bd6f0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bd6f0_Result, field_14, 0x14);
struct Unk_15bd6f0_S0;
struct Unk_15bd6f0_S1;
struct Unk_15bd6f0_Self_0;
struct Unk_15bd7b0_S0;
struct nn::nex::StringStream {
    virtual void vf0();
    virtual void vf1();
    StringStream();
    void* field_8;
    u64 field_10;
    void* field_18;
    bool field_20;
    u8 _21[0xff];
    u16 field_120;
    u8 field_122;
};
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_120, 0x120);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_122, 0x122);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern "C" char* strncpy(char*, const char*, unsigned long);
extern "C" int sprintf(char*, const char*, ...);
extern "C" void free(void*);
extern "C" unsigned long strlen(const char*);
extern "C" void* malloc(unsigned long);
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;

// 0x71015b78f0
nn::nex::CriticalSection::CriticalSection(u32 a0, bool a1) {
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_244eef0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_10), (a1 & 1) != 0, 0);
    new (reinterpret_cast<u8*>(this) + 0x30) Unk_244ee50;
    field_38 = false;
    field_3c = a0;
    field_40 = 0;
}

// 0x71015b7960
nn::nex::CriticalSection::CriticalSection(const nn::nex::CriticalSection& a0) {
    bool r0 = reinterpret_cast<Unk_15b7960_Arg1*>(const_cast<nn::nex::CriticalSection*>(&a0))->vf6();
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_244eef0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_10), r0, 0);
    new (reinterpret_cast<u8*>(this) + 0x30) Unk_244ee50;
    field_38 = false;
    field_3c = reinterpret_cast<Unk_15b7960_Arg1*>(const_cast<nn::nex::CriticalSection*>(&a0))->field_3c;
    field_40 = 0;
}

// 0x71015bd510
void Unk_15bd510(void* a0, void* a1, u64 a2) {
    Unk_15bd510_S0* p0 = reinterpret_cast<Unk_15bd510_S0*>(static_cast<u8*>(a1) + a2);
    strncpy(static_cast<char*>(a1), static_cast<const char*>(a0), a2);
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(p0) - 0x1) = false;
}

// 0x71015bd540
void Unk_15bd540(void* a0, void* a1, u64 a2) {
    Unk_15bd540_S0* p0 = reinterpret_cast<Unk_15bd540_S0*>(static_cast<u8*>(a1) + a2);
    strncpy(static_cast<char*>(a1), static_cast<const char*>(a0), a2);
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(p0) - 0x1) = false;
}

// 0x71015bd570
void Unk_15bd570(void* a0, void* a1, u64 a2) {
    Unk_15bd570_S0* p0 = reinterpret_cast<Unk_15bd570_S0*>(static_cast<u8*>(a1) + a2);
    strncpy(static_cast<char*>(a1), static_cast<const char*>(a0), a2);
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(p0) - 0x1) = false;
}

// 0x71015bd5f0
u32 Unk_15bd5f0(const u8* a0, char* a1, u64 a2) {
    bool* self = reinterpret_cast<bool*>(const_cast<u8*>(a0));
    if (a2 == 0) {
        return 0;
    }
    u32 v0 = 0;
    bool* p0 = self;
    u64 v1 = a2;
    do {
        bool* p1 = p0 + 1;
        s32 r0 = sprintf(reinterpret_cast<char*>(reinterpret_cast<u64>(a1) + static_cast<u64>(v0)), "%02X", *p0);
        v0 = r0 + v0;
        p0 = p1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return v0;
}

// 0x71015bd6f0
void Unk_15bd6f0(void* a0, void* a1, bool a2) {
    Unk_15bd6f0_Self* self = static_cast<Unk_15bd6f0_Self*>(a0);
    Unk_15bd6f0_Self_0* p0 = self->field_0;
    if (p0 != nullptr) {
        void* p1 = reinterpret_cast<u8*>(p0) - 0x14;
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x14);
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*)>(v0)(p1);
        } else {
            free(p1);
        }
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    self->field_8 = r0 + 1;
    u64 v1 = r0 + 0x1c & -8;
    u64 v2 = Unk_27f2a70;
    Unk_15bd6f0_Result* p2;
    if (v2 != 0) {
        Unk_15bd6f0_Result* r1 = reinterpret_cast<Unk_15bd6f0_Result* (*)(u64)>(v2)(v1);
        p2 = r1;
    } else {
        void* r2 = malloc(v1);
        p2 = static_cast<Unk_15bd6f0_Result*>(r2);
    }
    p2->field_0 = Unk_27f2a78;
    p2->field_10 = static_cast<u32>(r0 + 1);
    u64 v3 = self->field_8;
    self->field_0 = reinterpret_cast<Unk_15bd6f0_Self_0*>(p2->field_14);
    Unk_15bd6f0_S0* p3 = reinterpret_cast<Unk_15bd6f0_S0*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_15bd6f0_Self_0*>(p2->field_14)) + v3);
    strncpy(reinterpret_cast<char*>(reinterpret_cast<Unk_15bd6f0_Self_0*>(p2->field_14)), static_cast<const char*>(a1), v3);
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(p3) - 0x1) = false;
    if (!(a2 & 1)) {
        return;
    }
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_15bd6f0_S1*>(reinterpret_cast<u8*>(self->field_0) + self->field_8)) - 0x1) = false;
}

// 0x71015bd7b0
void Unk_15bd7b0(void* a0, void* a1, u64 a2, u32) {
    void** self = static_cast<void**>(a0);
    u64 v0 = static_cast<u16>(a2);
    Unk_15bd7b0_S0* p0 = reinterpret_cast<Unk_15bd7b0_S0*>(static_cast<u8*>(a1) + v0);
    strncpy(static_cast<char*>(a1), static_cast<const char*>(*self), v0);
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(p0) - 0x1) = false;
}

// 0x71015bd810
nn::nex::StringStream::StringStream() {
    field_20 = false;
    field_8 = &field_20;
    field_10 = 0x100;
    field_18 = &field_20;
    field_120 = 0x100;
    field_122 = 1;
}
