// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { struct StringStream; } }
namespace nn { namespace os { struct ConditionVariableType; } }
struct Unk_15b9c90_S0 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_15b9c90_S0, field_0, 0x0);
struct Unk_15b9c90_Self_60;
struct Unk_15b9c90_Self {
    u64 _0[0xc];
    Unk_15b9c90_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15b9c90_Self, field_60, 0x60);
struct Unk_15b9c90_Self_60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15b9c90_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b9c90_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b9c90_Self_60, field_10, 0x10);
struct nn::nex::StringStream {
    u8& Unk_15bd4f0(const nn::nex::String&);
};
struct Unk_15bd4f0_Arg1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bd4f0_Arg1, field_18, 0x18);
struct Unk_15bf1e0_Return {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15bf1e0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bf1e0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15bf1e0_Return, field_20, 0x20);
struct Unk_15bf1e0_Self {
    const char* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bf1e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bf1e0_Self, field_8, 0x8);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_15c0230_Result {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c0230_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c0230_Result, field_10, 0x10);
struct Unk_15c0230_Self {
    void* field_0;
    u32 field_8;
    bool field_c;
};
PKMN_OFFSET_ASSERT(Unk_15c0230_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c0230_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c0230_Self, field_c, 0xc);
u8* Unk_15b82d0(void*, u64);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
extern "C" void* malloc(unsigned long);
namespace nn { namespace os { void InitializeConditionVariable(nn::os::ConditionVariableType*); }}
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;

// 0x71015b9c90
u64 Unk_15b9c90(void* a0, u64 a1) {
    Unk_15b9c90_Self* self = static_cast<Unk_15b9c90_Self*>(a0);
    Unk_15b9c90_Self_60* p0 = self->field_60;
    if (p0 == nullptr) {
        return 0;
    }
    if (p0->field_10 < a1) {
        return 0;
    }
    u64 v0 = p0->field_8;
    u64 v1 = p0->field_0;
    u64 v2 = 0;
    while (v2 < v0) {
        if (static_cast<Unk_15b9c90_S0*>(reinterpret_cast<void*>(v1 + 0x10))[v2].field_0 >= a1) {
            return static_cast<Unk_15b9c90_S0*>(reinterpret_cast<void*>(v1 + 0x10))[v2].field_0;
        }
        v2 = v2 + 1;
    }
    return 0;
}

// 0x71015bd4f0
u8& nn::nex::StringStream::Unk_15bd4f0(const nn::nex::String& a0) {
    return *Unk_15b82d0(this, reinterpret_cast<Unk_15bd4f0_Arg1*>(const_cast<nn::nex::String*>(&a0))->field_18);
}

// 0x71015bf1e0
Unk_15bf1e0_Return Unk_15bf1e0(void* a0) {
    Unk_15bf1e0_Self* self = static_cast<Unk_15bf1e0_Self*>(a0);
    Unk_15bf1e0_Return result;
    const char* p1;
    if (self->field_8 == 4) {
        const char* p0 = self->field_0;
        p1 = p0;
        new (&result) Unk_23a2630;
        result.field_8 = false;
        result.field_18 = &result.field_8;
        result.field_20 = 0x10;
        Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), p1, static_cast<u64>(-1));
        return result;
    }
    p1 = "";
    new (&result) Unk_23a2630;
    result.field_8 = false;
    result.field_18 = &result.field_8;
    result.field_20 = 0x10;
    Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), p1, static_cast<u64>(-1));
    return result;
}

// 0x71015c0230
void Unk_15c0230(void* a0, bool a1) {
    Unk_15c0230_Self* self = static_cast<Unk_15c0230_Self*>(a0);
    u64 v0 = Unk_27f2a70;
    bool v1 = a1;
    Unk_15c0230_Result* p0;
    if (v0 != 0) {
        Unk_15c0230_Result* r0 = reinterpret_cast<Unk_15c0230_Result* (*)(u32)>(v0)(0x18);
        p0 = r0;
    } else {
        void* r1 = malloc(0x18);
        p0 = static_cast<Unk_15c0230_Result*>(r1);
    }
    p0->field_0 = Unk_27f2a78;
    p0->field_10 = 0;
    self->field_0 = &p0->field_10;
    __atomic_store_n(&self->field_8, 0, __ATOMIC_RELEASE);
    self->field_c = v1;
    nn::os::InitializeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(&p0->field_10));
}
