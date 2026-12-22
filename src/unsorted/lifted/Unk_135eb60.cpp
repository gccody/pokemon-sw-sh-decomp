// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_139ffb0;
struct Unk_236d838;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace time {
struct ClockSnapshot;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Allocation {
    u64 _0;
    void* allocator;
    void* object;
    u64 size;
    u64 align;
};
template <typename T>
inline void Unk_Record(T* object, void* allocator, u64 size, u64 align) {
    Unk_Allocation* record = reinterpret_cast<Unk_Allocation*>(object);
    record->allocator = allocator;
    record->object = object;
    record->size = size;
    record->align = align;
}
struct Unk_135eb60_Return_0;
struct Unk_135eb60_Return {
    Unk_135eb60_Return() {}
    Unk_135eb60_Return(const Unk_135eb60_Return&);
    Unk_135eb60_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_135eb60_Return, field_0, 0x0);
struct Unk_135eb60_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_135eb60_Local38 {
    Unk_135eb60_Local38() {}
    Unk_135eb60_Local38(const Unk_135eb60_Local38&);
    Unk_135eb60_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_135eb60_Local38, field_0, 0x0);
struct Unk_135eb60_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_135eb60_Return_0, field_48, 0x48);
struct Unk_1362010_Localf0 {
    u64 _0[0x1a];
};
struct Unk_1362010_Self {
    u64 _0[0x18];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1362010_Self, field_c0, 0xc0);
struct Unk_1362010_S0 {
    u64 _0[0x1a];
};
struct Unk_1362010_S1 {
    u64 _0[0x1a];
};
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_13710d0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13710d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13710d0_Arg1, field_10, 0x10);
struct Unk_1377ce0_Self {
    u64 _0[0x63];
    u32 field_318;
    u8 field_31c;
    u8 field_31d;
    u8 field_31e;
    u8 _31f[0x1];
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1377ce0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_1377ce0_Self, field_31c, 0x31c);
PKMN_OFFSET_ASSERT(Unk_1377ce0_Self, field_31d, 0x31d);
PKMN_OFFSET_ASSERT(Unk_1377ce0_Self, field_31e, 0x31e);
PKMN_OFFSET_ASSERT(Unk_1377ce0_Self, field_320, 0x320);
struct Unk_1377ce0_S0 {
    u64 _0[0x3];
};
struct Unk_137cd20_Self {
    u64 _0[0x1ed];
    u32 field_f68;
};
PKMN_OFFSET_ASSERT(Unk_137cd20_Self, field_f68, 0xf68);
struct Unk_137f420_Self_d8;
struct Unk_137f420_Local70 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_137f420_Self_d8* field_30;
    struct {
        u8 field_38[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_137f420_Local70, field_38, 0x38);
struct Unk_137f420_Self {
    u64 _0[0x15];
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    Unk_137f420_Self_d8* field_d8;
    struct {
        u8 field_e0[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_137f420_Self, field_e0, 0xe0);
struct Unk_137f420_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_137f420_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_137f420_Self_d8, field_48, 0x48);
struct Unk_137f870_Self {
    u64 _0[0x2f];
    void* field_178;
    u8 _180[0x18];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_137f870_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_137f870_Self, field_198, 0x198);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2431bd0;
struct Unk_1381030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2431bd0* vf2(u64, u64);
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_2431bd0 {
    Unk_2431bd0();
};
struct Unk_2431848;
struct Unk_New {
    Unk_2431bd0* Unk_1381030(void*);
    Unk_2431848* Unk_1381c30(void*);
};
struct Unk_1381c30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2431848* vf2(u64, u64);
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_2431848 {
    Unk_2431848();
};
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_135eb60_Local38 Unk_5cff50(Unk_236d838*, const char*);
Unk_135eb60_Return_0* Unk_5e6770();
extern void* Unk_24ba100;
Unk_1362010_Localf0 Unk_5c6460();
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_5c6490(const nn::time::ClockSnapshot&, const nn::time::ClockSnapshot&);
void Unk_144f190(void*, u32, u8, u8, u8, u64);
void Unk_5e4f80(void*, void*);
Unk_137f420_Local70 Unk_5e6720();
extern void* Unk_24ba738;
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
u32 Unk_139ffb0_getField0(const Unk_139ffb0*);
bool Unk_13a00a0(void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710135eb60
Unk_135eb60_Return Unk_135eb60(const char* a0, const char* a1) {
    Unk_135eb60_Return result;
    u64 r0 = strlen(a0);
    u8* p0 = static_cast<u8*>(__builtin_alloca(r0 + strlen(a1) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), a0);
    strcat(reinterpret_cast<char*>(p0), a1);
    u8 v0 = *p0;
    result.field_0 = nullptr;
    if (v0 != 0) {
        Unk_135eb60_Local38 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_135eb60_Return_0* r1 = Unk_5e6770();
    if (r1 != nullptr) {
        reinterpret_cast<Unk_135eb60_Return_0_48*>(&r1->field_48)->vf2();
        result.field_0 = r1;
        return result;
    }
    result.field_0 = r1;
    return result;
}

// 0x7101362010
bool Unk_1362010(u64 a0) {
    Unk_1362010_Localf0 l0 = Unk_5c6460();
    Unk_1362010_S0 l1;
    memcpy(&l1, reinterpret_cast<const void*>(reinterpret_cast<Unk_1362010_Self*>(a0)->field_c0),
           0xd0);
    Unk_1362010_S1 l2;
    memcpy(&l2, reinterpret_cast<const void*>(&l0), 0xd0);
    return !Unk_5c6490(*reinterpret_cast<nn::time::ClockSnapshot*>(&l1),
                       *reinterpret_cast<nn::time::ClockSnapshot*>(&l2));
}

// 0x71013710d0
Unk_d0c0_String Unk_13710d0(void* a0, void* a1) {
    Unk_13710d0_Arg1* p1_ = static_cast<Unk_13710d0_Arg1*>(a1);
    Unk_d0c0_String result;
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(strlen(static_cast<const char*>(a0)) + p1_->field_10 + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7101377ce0
Unk_1377ce0_S0 Unk_1377ce0(void* a0, u64) {
    Unk_1377ce0_Self* self = static_cast<Unk_1377ce0_Self*>(a0);
    Unk_1377ce0_S0 result;
    Unk_144f190(&result, self->field_318, self->field_31c, self->field_31d, self->field_31e,
                reinterpret_cast<u64>(self->field_320));
    return result;
}

// 0x710137cd20
void Unk_137cd20(void* a0, u32 a1, bool a2) {
    Unk_137cd20_Self* self = static_cast<Unk_137cd20_Self*>(a0);
    s32 v0 = 1 << a1;
    if (a2 & 1) {
        self->field_f68 &= ~v0;
        return;
    }
    self->field_f68 |= v0;
}

// 0x710137f420
u64 Unk_137f420(void* a0) {
    Unk_137f420_Self* self = static_cast<Unk_137f420_Self*>(a0);
    Unk_5e4f80(Unk_24ba738, &self->field_a8);
    Unk_137f420_Local70 l0 = Unk_5e6720();
    u64 v0 = l0.field_0;
    u64 v1 = l0.field_8;
    self->field_b8 = l0.field_10;
    self->field_a8 = v0;
    self->field_b0 = v1;
    self->field_c0 = l0.field_18;
    self->field_c8 = l0.field_20;
    u64 v2 = l0.field_28;
    Unk_137f420_Self_d8* p0 = self->field_d8;
    self->field_d0 = v2;
    u64 v3;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_137f420_Self_d8_48*>(&p0->field_48)->vf3();
        self->field_d8 = nullptr;
        v3 = r0;
    } else {
        v3 = 0;
    }
    Unk_137f420_Self_d8* p1 = l0.field_30;
    l0.field_30 = nullptr;
    self->field_d8 = p1;
    *reinterpret_cast<Unk_Block<0x18>*>(self->field_e0) =
        *reinterpret_cast<Unk_Block<0x18>*>(l0.field_38);
    return v3;
}

// 0x710137f870
bool Unk_137f870(void* a0, u32 a1) {
    Unk_137f870_Self* self = static_cast<Unk_137f870_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_198));
    void* p0 = self->field_178;
    bool v0;
    if (p0 != nullptr && Unk_139ffb0_getField0(static_cast<const Unk_139ffb0*>(p0)) == a1) {
        v0 = Unk_13a00a0(self->field_178);
    } else {
        v0 = false;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_198));
    return v0;
}

// 0x7101381030
Unk_2431bd0* Unk_New::Unk_1381030(void* a0) {
    Unk_1381030_Arg1* p1_ = static_cast<Unk_1381030_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2431bd0* r1 = p1_->vf2(0x50a68, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2431bd0();
    Unk_Record(r1, p1_, 0x50a68, 8);
    --r0->field_80;
    return r1;
}

// 0x7101381c30
Unk_2431848* Unk_New::Unk_1381c30(void* a0) {
    Unk_1381c30_Arg1* p1_ = static_cast<Unk_1381c30_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2431848* r1 = p1_->vf2(0x222f0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2431848();
    Unk_Record(r1, p1_, 0x222f0, 8);
    --r0->field_80;
    return r1;
}
