// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15bb890;
namespace nn { namespace nex { struct String; } }
namespace nn { namespace os { struct MutexType; } }
namespace nn { namespace os { struct ThreadType; } }
struct Unk_15b6e10_Self;
struct Unk_244edc8 {
    ~Unk_244edc8();
};
struct Unk_15b7050_Self {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_15b7050_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15b7050_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15b7050_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15b7050_Self, field_58, 0x58);
struct Unk_244ede8 {
    virtual ~Unk_244ede8();
    Unk_244ede8(void*);
    u8 field_8[0x8];
    bool field_10;
    u8 _11[0xf];
    void* field_20;
    u64 field_28;
    void* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_244ede8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_40, 0x40);
struct Unk_15b70a0_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b70a0_Arg1, field_18, 0x18);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_27f35d8_Data_0 {
    u64 _0[0x7];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27f35d8_Data_0, field_38, 0x38);
struct Unk_15ba780_Self;
struct Unk_15bae60_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x9b8];
    u32 field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_15bae60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bae60_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_15bae60_Self, field_9c0, 0x9c0);
struct Unk_244f090 {
    ~Unk_244f090();
};
struct Unk_15bc650_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bc650_Self, field_18, 0x18);
struct Unk_15bc650_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bc650_Arg1, field_18, 0x18);
struct Unk_15bd6d0_Self_0;
struct Unk_15be160_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15be160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15be160_Self, field_10, 0x10);
struct Unk_244f0f8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f0f8() {}
};
struct Unk_244f118 {
    ~Unk_244f118();
};
struct Unk_15beb70_Local18 {
    Unk_15beb70_Local18() {}
    Unk_15beb70_Local18(const Unk_15beb70_Local18&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15beb70_Local18, field_0, 0x0);
struct Unk_15bee80_Self_0;
struct Unk_15bee80_Self {
    Unk_15bee80_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bee80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bee80_Self, field_8, 0x8);
struct Unk_15bee80_Self_0;
struct Unk_15beed0_Self {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15beed0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15beed0_Self, field_8, 0x8);
struct Unk_15bf130_Self {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bf130_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bf130_Self, field_8, 0x8);
struct Unk_15bf150_Self {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bf150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bf150_Self, field_8, 0x8);
struct Unk_15bf170_Self {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bf170_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bf170_Self, field_8, 0x8);
struct Unk_15bf190_Self {
    f64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bf190_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bf190_Self, field_8, 0x8);
struct Unk_15bf240_Return {
    Unk_15bf240_Return() {}
    Unk_15bf240_Return(const Unk_15bf240_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15bf240_Return, field_0, 0x0);
struct Unk_15bf240_Self {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bf240_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bf240_Self, field_8, 0x8);
struct Unk_27f36c8_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15c0380_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c0380_Self, field_10, 0x10);
struct Unk_15c0550_Self;
struct Unk_15c0570_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c0570_Self, field_10, 0x10);
struct Unk_15c05b0_Self;
struct Unk_15c0600_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15c0600_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c0600_Arg1, field_8, 0x8);
struct Unk_15c0660_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c0660_Self, field_10, 0x10);
struct Unk_244ee08 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_244ee08() {}
};
struct Unk_244eef0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244eef0() {}
};
struct Unk_15c0a50_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c0a50_Self, field_10, 0x10);
struct Unk_15c0b80_Self_8;
struct Unk_15c0b80_Self_10;
struct Unk_15c0b80_Self {
    u64 _0[0x1];
    Unk_15c0b80_Self_8* field_8;
    Unk_15c0b80_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c0b80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c0b80_Self, field_10, 0x10);
struct Unk_15c0b80_Self_8_0;
struct Unk_15c0b80_Self_8 {
    Unk_15c0b80_Self_8_0* field_0;
    Unk_15c0b80_Self_8_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15c0b80_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c0b80_Self_8, field_8, 0x8);
struct Unk_15c0b80_Self_10;
struct Unk_15c0b80_Self_8_0_m8;
struct Unk_15c0b80_Self_8_0;
struct Unk_15c0c80_Self_8;
struct Unk_15c0c80_Self_10;
struct Unk_15c0c80_Self {
    u64 _0[0x1];
    Unk_15c0c80_Self_8* field_8;
    Unk_15c0c80_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c0c80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c0c80_Self, field_10, 0x10);
struct Unk_15c0c80_Self_8_0;
struct Unk_15c0c80_Self_8 {
    Unk_15c0c80_Self_8_0* field_0;
    Unk_15c0c80_Self_8_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15c0c80_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c0c80_Self_8, field_8, 0x8);
struct Unk_15c0c80_Self_10;
struct Unk_15c0c80_Self_8_0_m8;
struct Unk_15c0c80_Self_8_0;
struct Unk_244f5b8 {
    ~Unk_244f5b8();
};
struct Unk_244f608 {
    ~Unk_244f608();
};
struct Unk_15c3980_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15c3980_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c3980_Arg1, field_8, 0x8);
extern "C" void free(void*);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
u32* Unk_6a5230(void*);
extern Unk_27f35d8_Data_0* Unk_27f35d8;
extern u64* Unk_27f2a18;
s32 Unk_15b8a50(s32);
namespace nn { namespace os { void GetThreadId(const nn::os::ThreadType*); }}
namespace nn { namespace os { void* GetCurrentThread(); }}
extern "C" int strcmp(const char*, const char*);
extern u8 Unk_27f35c0;
Unk_15beb70_Local18 Unk_15bde80(u32);
Unk_15beb70_Local18 Unk_15be030();
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;
extern Unk_27f36c8_Data Unk_27f36c8 __attribute__((visibility("hidden")));
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
extern u8 Unk_27f2ad0;
namespace nn { namespace os { bool TryLockMutex(nn::os::MutexType*); }}
void Unk_15c0600(u64, void*);
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}
void Unk_15c1b50(void*, void*, void*);
void Unk_15c14c0(void*, void*, void*, u32);
void Unk_15c1380(void*, void*, void*);
void Unk_15c1120(void*, void*, void*);
void Unk_15c1250(void*, void*, void*);
void Unk_15c1830(void*, void*, void*);
void Unk_15c1dc0(void*, void*, void*);
void Unk_15c3980(u64, void*);

// 0x71015b6e10
void Unk_15b6e10(void* a0) {
    Unk_15b6e10_Self* self = static_cast<Unk_15b6e10_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71015b7000
void Unk_15b7000(void* a0) {
    static_cast<Unk_244edc8*>(a0)->~Unk_244edc8();
    if (a0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_244edc8*>(a0)) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<u8*>(a0) - 0x10);
        return;
    }
    free(static_cast<u8*>(a0) - 0x10);
}

// 0x71015b7050
void Unk_15b7050(void* a0, u64 a1) {
    Unk_15b7050_Self* self = static_cast<Unk_15b7050_Self*>(a0);
    self->field_50 += a1;
    ++self->field_58;
    if (self->field_40 > a1) {
        self->field_40 = a1;
    }
    if (self->field_48 >= a1) {
        return;
    }
    self->field_48 = a1;
}

// 0x71015b70a0
Unk_244ede8::Unk_244ede8(void* a0) {
    Unk_15b70a0_Arg1* p1_ = static_cast<Unk_15b70a0_Arg1*>(a0);
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_23a2630;
    void* p0 = field_8;
    field_10 = false;
    field_20 = &field_10;
    field_28 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p0), static_cast<const char*>(p1_->field_18), static_cast<u64>(-1));
    field_38 = 0;
    field_40 = 0;
    field_30 = &field_38;
}

// 0x71015b78c0
u32 Unk_15b78c0() {
    return *Unk_6a5230(Unk_27f35d8->field_38);
}

// 0x71015b8110
bool Unk_15b8110(void* a0) {
    u64* self = static_cast<u64*>(a0);
    return (*self & 0xfffffcffffffffff) == *Unk_27f2a18;
}

// 0x71015b8a20
u32 Unk_15b8a20(u32 a0) {
    s32 r0 = Unk_15b8a50(a0);
    return r0 < 0 ? 0x15fde20 : r0 + 0x15fde20;
}

// 0x71015ba080
void Unk_15ba080() {
    nn::os::GetThreadId(static_cast<const nn::os::ThreadType*>(nn::os::GetCurrentThread()));
}

// 0x71015ba780
void Unk_15ba780(char* a0) {
    Unk_15ba780_Self* self = reinterpret_cast<Unk_15ba780_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x14);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x14);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x14);
}

// 0x71015bae60
void Unk_15bae60_seed(Unk_15bb890* a0, u32 a1) {
    Unk_15bae60_Self* self = reinterpret_cast<Unk_15bae60_Self*>(a0);
    u32 v0 = a1 == 0 ? 0x1105 : a1;
    self->field_0 = v0;
    self->field_4 = v0 * 0x10dcd;
    self->field_9c0 = 2;
    u32 v1 = 2;
    u32 v2 = 1;
    do {
        reinterpret_cast<u32*>(self)[v1] = reinterpret_cast<u32*>(self)[v2] * 0x10dcd;
        u32 v3 = self->field_9c0;
        u32 v4 = v3 + 1;
        self->field_9c0 = v4;
        v1 = v4;
        v2 = v3;
    } while (v1 < 0x270);
}

// 0x71015bb670
void Unk_15bb670(void* a0) {
    static_cast<Unk_244f090*>(a0)->~Unk_244f090();
    if (a0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_244f090*>(a0)) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<u8*>(a0) - 0x10);
        return;
    }
    free(static_cast<u8*>(a0) - 0x10);
}

// 0x71015bc650
u32 Unk_15bc650(void* a0, void* a1) {
    Unk_15bc650_Self* self = static_cast<Unk_15bc650_Self*>(a0);
    Unk_15bc650_Arg1* p1_ = static_cast<Unk_15bc650_Arg1*>(a1);
    void* p0 = self->field_18;
    void* p1 = p1_->field_18;
    if (p0 == p1) {
        return 0;
    }
    u32 r0 = strcmp(static_cast<const char*>(p0), static_cast<const char*>(p1));
    return r0 >> 0x1f;
}

// 0x71015bd6d0
void Unk_15bd6d0(void* a0) {
    Unk_15bd6d0_Self_0** self = static_cast<Unk_15bd6d0_Self_0**>(a0);
    Unk_15bd6d0_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x14);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p0) - 0x14);
        return;
    }
    free(reinterpret_cast<u8*>(p0) - 0x14);
}

// 0x71015be160
void Unk_15be160(void* a0) {
    Unk_15be160_Self* self = static_cast<Unk_15be160_Self*>(a0);
    self->field_10 = 0;
    new (self) Unk_244f0f8;
    reinterpret_cast<u64*>(&Unk_27f35c0)[self->field_8] = 0;
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71015be720
void Unk_15be720(void* a0) {
    static_cast<Unk_244f118*>(a0)->~Unk_244f118();
    if (a0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_244f118*>(a0)) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<u8*>(a0) - 0x10);
        return;
    }
    free(static_cast<u8*>(a0) - 0x10);
}

// 0x71015beb70
u32 Unk_15beb70(void* a0) {
    u64* self = static_cast<u64*>(a0);
    if (*self == 0) {
        return static_cast<u32>(-1);
    }
    Unk_15beb70_Local18 l0;
    if (Unk_244f0f0 != 0) {
        new (&l0) Unk_15beb70_Local18(Unk_15bde80(0));
    } else {
        new (&l0) Unk_15beb70_Local18(Unk_15be030());
    }
    u64 v0 = l0.field_0;
    Unk_27f3570 = v0;
    u64 v1 = *self;
    return v1 > v0 ? static_cast<u32>(v1) - static_cast<u32>(v0) : 0;
}

// 0x71015bee80
void Unk_15bee80(void* a0) {
    Unk_15bee80_Self* self = static_cast<Unk_15bee80_Self*>(a0);
    if (self->field_8 != 4) {
        return;
    }
    Unk_15bee80_Self_0* p0 = self->field_0;
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x14);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p0) - 0x14);
        return;
    }
    free(reinterpret_cast<u8*>(p0) - 0x14);
}

// 0x71015beed0
void Unk_15beed0(void* a0, u32 a1) {
    Unk_15beed0_Self* self = static_cast<Unk_15beed0_Self*>(a0);
    self->field_0 = static_cast<s64>(static_cast<s32>(a1));
    self->field_8 = 1;
}

// 0x71015bf130
u64 Unk_15bf130(void* a0) {
    Unk_15bf130_Self* self = static_cast<Unk_15bf130_Self*>(a0);
    u32 v0 = self->field_8;
    if (v0 != 6 && v0 != 1) {
        return 0;
    }
    return self->field_0;
}

// 0x71015bf150
u64 Unk_15bf150(void* a0) {
    Unk_15bf150_Self* self = static_cast<Unk_15bf150_Self*>(a0);
    u32 v0 = self->field_8;
    if (v0 != 6 && v0 != 1) {
        return 0;
    }
    return self->field_0;
}

// 0x71015bf170
u32 Unk_15bf170(void* a0) {
    Unk_15bf170_Self* self = static_cast<Unk_15bf170_Self*>(a0);
    u32 v0 = self->field_8;
    if (v0 != 6 && v0 != 1) {
        return 0;
    }
    return self->field_0;
}

// 0x71015bf190
f64 Unk_15bf190(void* a0) {
    Unk_15bf190_Self* self = static_cast<Unk_15bf190_Self*>(a0);
    if (self->field_8 == 2) {
        return self->field_0;
    }
    return 0.0;
}

// 0x71015bf240
Unk_15bf240_Return Unk_15bf240(void* a0) {
    Unk_15bf240_Self* self = static_cast<Unk_15bf240_Self*>(a0);
    Unk_15bf240_Return result;
    if (self->field_8 == 5) {
        result.field_0 = self->field_0;
        return result;
    }
    result.field_0 = 0;
    return result;
}

// 0x71015c01f0
void Unk_15c01f0() {
    (&Unk_27f36c8)->vf2();
    (&Unk_27f36c8)->vf4();
}

// 0x71015c0380
void Unk_15c0380(void* a0) {
    Unk_15c0380_Self* self = static_cast<Unk_15c0380_Self*>(a0);
    if (Unk_27f2ad0 != 0) {
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_10));
}

// 0x71015c0550
void Unk_15c0550(void* a0) {
    Unk_15c0550_Self* self = static_cast<Unk_15c0550_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71015c0570
bool Unk_15c0570(void* a0) {
    Unk_15c0570_Self* self = static_cast<Unk_15c0570_Self*>(a0);
    if (Unk_27f2ad0 != 0) {
        return true;
    }
    return nn::os::TryLockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_10));
}

// 0x71015c05b0
void Unk_15c05b0(void* a0) {
    Unk_15c05b0_Self* self = static_cast<Unk_15c05b0_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71015c0600
void Unk_15c0600(u64 a0, void* a1) {
    Unk_15c0600_Arg1* p1_ = static_cast<Unk_15c0600_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_15c0600(a0, p1_->field_0);
    Unk_15c0600(a0, p1_->field_8);
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p1_) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(p1_) - 0x10);
}

// 0x71015c0660
void Unk_15c0660(void* a0) {
    Unk_15c0660_Self* self = static_cast<Unk_15c0660_Self*>(a0);
    new (self) Unk_244ee08;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_244eef0;
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_10));
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71015c0a50
void Unk_15c0a50(void* a0) {
    Unk_15c0a50_Self* self = static_cast<Unk_15c0a50_Self*>(a0);
    new (self) Unk_244ee08;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_244eef0;
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_10));
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71015c0b80
void Unk_15c0b80(void* a0) {
    Unk_15c0b80_Self* self = static_cast<Unk_15c0b80_Self*>(a0);
    Unk_15c0b80_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x14);
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p0) - 0x14);
        } else {
            free(reinterpret_cast<u8*>(p0) - 0x14);
        }
    }
    Unk_15c0b80_Self_8* p1 = self->field_8;
    self->field_10 = nullptr;
    if (p1 != nullptr) {
        Unk_15c0b80_Self_8_0* p2 = p1->field_0;
        if (p2 != nullptr) {
            Unk_15c0b80_Self_8_0* p3 = p1->field_8;
            Unk_15c0b80_Self_8_0* p8;
            if (p3 != p2) {
                Unk_15c0b80_Self_8_0* p4 = p3;
                do {
                    Unk_15c0b80_Self_8_0* p5 = reinterpret_cast<Unk_15c0b80_Self_8_0*>(reinterpret_cast<u8*>(p4) - 0x8);
                    Unk_15c0b80_Self_8_0_m8* p6 = *reinterpret_cast<Unk_15c0b80_Self_8_0_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                    if (p6 != nullptr) {
                        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x14);
                        if (v1 != 0) {
                            reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p6) - 0x14);
                        } else {
                            free(reinterpret_cast<u8*>(p6) - 0x14);
                        }
                    }
                    p4 = p5;
                } while (p2 != p4);
                Unk_15c0b80_Self_8_0* p7 = p1->field_0;
                p1->field_8 = p2;
                if (p7 == nullptr) {
                    u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x10);
                    if (v2 != 0) {
                        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p1) - 0x10);
                    } else {
                        free(reinterpret_cast<u8*>(p1) - 0x10);
                    }
                    self->field_8 = nullptr;
                    return;
                }
                p8 = p7;
            } else {
                p1->field_8 = p2;
                p8 = p2;
            }
            u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p8) - 0x10);
            if (v3 != 0) {
                reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<u8*>(p8) - 0x10);
            } else {
                free(reinterpret_cast<u8*>(p8) - 0x10);
            }
        }
        u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x10);
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*)>(v4)(reinterpret_cast<u8*>(p1) - 0x10);
        } else {
            free(reinterpret_cast<u8*>(p1) - 0x10);
        }
    }
    self->field_8 = nullptr;
}

// 0x71015c0c80
void Unk_15c0c80(void* a0) {
    Unk_15c0c80_Self* self = static_cast<Unk_15c0c80_Self*>(a0);
    Unk_15c0c80_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x14);
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p0) - 0x14);
        } else {
            free(reinterpret_cast<u8*>(p0) - 0x14);
        }
    }
    Unk_15c0c80_Self_8* p1 = self->field_8;
    self->field_10 = nullptr;
    if (p1 != nullptr) {
        Unk_15c0c80_Self_8_0* p2 = p1->field_0;
        if (p2 != nullptr) {
            Unk_15c0c80_Self_8_0* p3 = p1->field_8;
            Unk_15c0c80_Self_8_0* p8;
            if (p3 != p2) {
                Unk_15c0c80_Self_8_0* p4 = p3;
                do {
                    Unk_15c0c80_Self_8_0* p5 = reinterpret_cast<Unk_15c0c80_Self_8_0*>(reinterpret_cast<u8*>(p4) - 0x8);
                    Unk_15c0c80_Self_8_0_m8* p6 = *reinterpret_cast<Unk_15c0c80_Self_8_0_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                    if (p6 != nullptr) {
                        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x14);
                        if (v1 != 0) {
                            reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p6) - 0x14);
                        } else {
                            free(reinterpret_cast<u8*>(p6) - 0x14);
                        }
                    }
                    p4 = p5;
                } while (p2 != p4);
                Unk_15c0c80_Self_8_0* p7 = p1->field_0;
                p1->field_8 = p2;
                if (p7 == nullptr) {
                    u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x10);
                    if (v2 != 0) {
                        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p1) - 0x10);
                    } else {
                        free(reinterpret_cast<u8*>(p1) - 0x10);
                    }
                    self->field_8 = nullptr;
                    return;
                }
                p8 = p7;
            } else {
                p1->field_8 = p2;
                p8 = p2;
            }
            u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p8) - 0x10);
            if (v3 != 0) {
                reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<u8*>(p8) - 0x10);
            } else {
                free(reinterpret_cast<u8*>(p8) - 0x10);
            }
        }
        u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x10);
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*)>(v4)(reinterpret_cast<u8*>(p1) - 0x10);
        } else {
            free(reinterpret_cast<u8*>(p1) - 0x10);
        }
    }
    self->field_8 = nullptr;
}

// 0x71015c10d0
void Unk_15c10d0(void* a0, void* a1, void* a2) {
    u8** p1_ = static_cast<u8**>(a1);
    u8 v0 = **p1_;
    switch (v0) {
    case 0x5b:
        Unk_15c1b50(a0, p1_, a2);
        return;
    default:
        if (v0 != 0x22) {
            break;
        }
        Unk_15c14c0(a0, p1_, a2, 0);
        return;
    case 0x66:
        Unk_15c1380(a0, p1_, a2);
        return;
    case 0x6e:
        Unk_15c1120(a0, p1_, a2);
        return;
    case 0x74:
        Unk_15c1250(a0, p1_, a2);
        return;
    case 0x7b:
        Unk_15c1830(a0, p1_, a2);
        return;
    }
    Unk_15c1dc0(a0, p1_, a2);
}

// 0x71015c34a0
void Unk_15c34a0(void* a0) {
    static_cast<Unk_244f5b8*>(a0)->~Unk_244f5b8();
    if (a0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_244f5b8*>(a0)) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<u8*>(a0) - 0x10);
        return;
    }
    free(static_cast<u8*>(a0) - 0x10);
}

// 0x71015c3610
void Unk_15c3610(void* a0) {
    static_cast<Unk_244f608*>(a0)->~Unk_244f608();
    if (a0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_244f608*>(a0)) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<u8*>(a0) - 0x10);
        return;
    }
    free(static_cast<u8*>(a0) - 0x10);
}

// 0x71015c3980
void Unk_15c3980(u64 a0, void* a1) {
    Unk_15c3980_Arg1* p1_ = static_cast<Unk_15c3980_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_15c3980(a0, p1_->field_0);
    Unk_15c3980(a0, p1_->field_8);
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p1_) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(p1_) - 0x10);
}
