// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1361b80_T;
struct Unk_1361cc0_T;
struct Unk_1361e00_T;
struct Unk_1377870_T;
struct Unk_1386720_T;
struct Unk_1386860_Data;
struct Unk_1386940_T;
struct Unk_1386a80_Data;
struct Unk_1386be0_T;
struct Unk_139ea50;
struct Unk_24ba4e0_Type;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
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
struct PosixTime;
}
}  // namespace nn
namespace nn {
namespace time {
struct StandardUserSystemClock;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_239a660 {
    Unk_239a660* Unk_5e7bb0() const;
};
struct Unk_135bdf0_Self {
    u64 _0[0xd];
    Unk_239a660* field_68;
    u8 _70[0x108];
    Unk_239a660* field_178;
    u8 _180[0x108];
    Unk_239a660* field_288;
    u8 _290[0x108];
    Unk_239a660* field_398;
    u8 _3a0[0x108];
    Unk_239a660* field_4a8;
    u8 _4b0[0x108];
    Unk_239a660* field_5b8;
    u8 _5c0[0x108];
    Unk_239a660* field_6c8;
    u8 _6d0[0x108];
    Unk_239a660* field_7d8;
    u8 _7e0[0x108];
    Unk_239a660* field_8e8;
};
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_135bdf0_Self, field_8e8, 0x8e8);
struct Unk_135be80_Return_0;
struct Unk_135be80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_135be80_Return_0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_135be80_Return_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_135be80_Return_0, field_50, 0x50);
struct Unk_135be80_Return {
    Unk_135be80_Return_0* field_0;
    Unk_135be80_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_135be80_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135be80_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135be80_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135be80_Return, field_18, 0x18);
struct Unk_135bfa0_Return_0;
struct Unk_135bfa0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_135bfa0_Return_0* vf2(u64, u64);
};
struct Unk_135bfa0_Return_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return_0, field_50, 0x50);
struct Unk_135bfa0_Return {
    Unk_135bfa0_Return_0* field_0;
    Unk_135bfa0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135bfa0_Return, field_18, 0x18);
struct Unk_1361a20_Local28 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1361a20_Local28, field_0, 0x0);
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_1361a20_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    u8 field_68[0x38];
    u8 field_a0[0x8];
    u8 field_a8[0x8];
    u8 field_b0[0x8];
    u8 field_b8[0x8];
    u8 field_c0[0xd0];
    u8 field_190[0x8];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1361a20_Self, field_198, 0x198);
struct nn::time::StandardUserSystemClock {
    void GetCurrentTime(nn::time::PosixTime*);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::time::StandardUserSystemClock, field_0, 0x0);
struct Unk_13658b0_Self {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_13658b0_Self, field_60, 0x60);
struct Unk_13658f0_Self {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_13658f0_Self, field_60, 0x60);
struct Unk_27d9408 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2431de8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_137faa0_Self_138;
struct Unk_137faa0_Self_140;
struct Unk_137faa0_Self {
    u64 _0[0x27];
    Unk_137faa0_Self_138* field_138;
    Unk_137faa0_Self_140* field_140;
    u64 field_148;
    u64 field_150;
    u8 field_158[0x8];
};
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_158, 0x158);
struct Unk_137faa0_Self_138_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_137faa0_Self_138_8;
struct Unk_137faa0_Self_138 {
    u64 _0[0x1];
    Unk_137faa0_Self_138_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_137faa0_Self_138, field_8, 0x8);
struct Unk_137faa0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_137faa0_Self_138_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_137faa0_Self_138_8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
void Unk_134c2b0(Unk_13471e0_Store*, const u32&, const u32&);
void Unk_135e4d0(Unk_13471e0_Store*, const u32&, const bool&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33d40 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d44 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d48 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d4c __attribute__((visibility("hidden")));
extern u8 Unk_1f33d50 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d54 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d58 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d5c __attribute__((visibility("hidden")));
extern u8 Unk_1f33d60 __attribute__((visibility("hidden")));
extern u8 Unk_1f341a0;
bool Unk_137f560(void*, u32);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
u32 Unk_139ea50_getField0(const Unk_139ea50*);
void Unk_139ea60(void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_139ea80(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
u32 Unk_139eaa0(void*);
void Unk_139eae0(void*);
extern u8 Unk_1f34584 __attribute__((visibility("hidden")));
extern u8 Unk_1f34588 __attribute__((visibility("hidden")));
extern u8 Unk_1f3458c __attribute__((visibility("hidden")));

// 0x710135bdf0
Unk_239a660* Unk_135bdf0(void* a0) {
    Unk_135bdf0_Self* self = static_cast<Unk_135bdf0_Self*>(a0);
    Unk_239a660* p0 = self->field_68;
    if (p0 != nullptr) {
        p0->Unk_5e7bb0();
    }
    Unk_239a660* p1 = self->field_178;
    if (p1 != nullptr) {
        p1->Unk_5e7bb0();
    }
    Unk_239a660* p2 = self->field_288;
    if (p2 != nullptr) {
        p2->Unk_5e7bb0();
    }
    Unk_239a660* p3 = self->field_398;
    if (p3 != nullptr) {
        p3->Unk_5e7bb0();
    }
    Unk_239a660* p4 = self->field_4a8;
    if (p4 != nullptr) {
        p4->Unk_5e7bb0();
    }
    Unk_239a660* p5 = self->field_5b8;
    if (p5 != nullptr) {
        p5->Unk_5e7bb0();
    }
    Unk_239a660* p6 = self->field_6c8;
    if (p6 != nullptr) {
        p6->Unk_5e7bb0();
    }
    Unk_239a660* p7 = self->field_7d8;
    if (p7 != nullptr) {
        p7->Unk_5e7bb0();
    }
    Unk_239a660* p8 = self->field_8e8;
    if (p8 != nullptr) {
        return p8->Unk_5e7bb0();
    }
    return p8;
}

// 0x710135be80
Unk_135be80_Return Unk_135be80(void* a0) {
    Unk_135be80_Self* self = static_cast<Unk_135be80_Self*>(a0);
    Unk_135be80_Return result;
    Unk_135be80_Return_0* r0 = self->vf2(0x58, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    r0->field_0 = 0;
    r0->field_48 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x50) = 0;
    r0->field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x40) = 0;
    r0->field_28 = 0;
    r0->field_30 = 0;
    r0->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x20) = 0;
    r0->field_8 = 0;
    r0->field_10 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r2 != nullptr) {
        u64 v1 = r2->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    u64 v4;
    if (v3 == 0) {
        u64 r3 = Unk_65d700();
        v4 = r3;
    } else {
        v4 = v3;
    }
    r0->field_10 = v4;
    r0->field_18 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v7;
    if (r4 != nullptr) {
        u64 v5 = r4->field_80;
        if (v5 != 0) {
            u64 v6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v5];
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    u64 v8;
    if (v7 == 0) {
        u64 r5 = Unk_65d700();
        v8 = r5;
    } else {
        v8 = v7;
    }
    r0->field_50 = 0x3f800000;
    r0->field_30 = v8;
    r0->field_38 = 0;
    r0->field_40 = 0;
    r0->field_48 = 0;
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x58;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x710135bfa0
Unk_135bfa0_Return Unk_135bfa0(void* a0) {
    Unk_135bfa0_Self* self = static_cast<Unk_135bfa0_Self*>(a0);
    Unk_135bfa0_Return result;
    Unk_135bfa0_Return_0* r0 = self->vf2(0x58, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    r0->field_0 = 0;
    r0->field_48 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x50) = 0;
    r0->field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x40) = 0;
    r0->field_28 = 0;
    r0->field_30 = 0;
    r0->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x20) = 0;
    r0->field_8 = 0;
    r0->field_10 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r2 != nullptr) {
        u64 v1 = r2->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    u64 v4;
    if (v3 == 0) {
        u64 r3 = Unk_65d700();
        v4 = r3;
    } else {
        v4 = v3;
    }
    r0->field_10 = v4;
    r0->field_18 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v7;
    if (r4 != nullptr) {
        u64 v5 = r4->field_80;
        if (v5 != 0) {
            u64 v6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v5];
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    u64 v8;
    if (v7 == 0) {
        u64 r5 = Unk_65d700();
        v8 = r5;
    } else {
        v8 = v7;
    }
    r0->field_50 = 0x3f800000;
    r0->field_30 = v8;
    r0->field_38 = 0;
    r0->field_40 = 0;
    r0->field_48 = 0;
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x58;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7101361a20
void Unk_1361a20(void* a0) {
    Unk_1361a20_Self* self = static_cast<Unk_1361a20_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    Unk_1361a20_Local28 l0;
    l0.field_0 = 0;
    Unk_13471e0_Store* r0 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *reinterpret_cast<s32*>(&l0));
    Unk_134c2b0(r0, *reinterpret_cast<u32*>(&Unk_1f33d40), *reinterpret_cast<u32*>(self->field_60));
    *reinterpret_cast<void**>(&l0) = self->field_68;
    u64 l1;
    l1 = 0x38;
    r0->Unk_13456e0<Unk_1361b80_T>(*reinterpret_cast<u32*>(&Unk_1f33d44),
                                   *reinterpret_cast<Unk_1361b80_T* const*>(&l0), *&l1);
    Unk_134c2b0(r0, *reinterpret_cast<u32*>(&Unk_1f33d48), *reinterpret_cast<u32*>(self->field_a0));
    *reinterpret_cast<void**>(&l0) = self->field_a8;
    l1 = 8;
    r0->Unk_13456e0<Unk_1361cc0_T>(*reinterpret_cast<u32*>(&Unk_1f33d4c),
                                   *reinterpret_cast<Unk_1361cc0_T* const*>(&l0), *&l1);
    *reinterpret_cast<void**>(&l0) = self->field_b0;
    l1 = 8;
    r0->Unk_13456e0<Unk_1361cc0_T>(*reinterpret_cast<u32*>(&Unk_1f33d50),
                                   *reinterpret_cast<Unk_1361cc0_T* const*>(&l0), *&l1);
    Unk_134c2b0(r0, *reinterpret_cast<u32*>(&Unk_1f33d54), *reinterpret_cast<u32*>(self->field_b8));
    *reinterpret_cast<void**>(&l0) = self->field_c0;
    l1 = 0xd0;
    r0->Unk_13456e0<Unk_1361e00_T>(*reinterpret_cast<u32*>(&Unk_1f33d58),
                                   *reinterpret_cast<Unk_1361e00_T* const*>(&l0), *&l1);
    Unk_135e4d0(r0, *reinterpret_cast<u32*>(&Unk_1f33d5c),
                *reinterpret_cast<bool*>(self->field_190));
    *reinterpret_cast<void**>(&l0) = self->field_198;
    l1 = 8;
    r0->Unk_13456e0<Unk_1361cc0_T>(*reinterpret_cast<u32*>(&Unk_1f33d60),
                                   *reinterpret_cast<Unk_1361cc0_T* const*>(&l0), *&l1);
}

// 0x71013658b0
void Unk_13658b0(void* a0, u64 a1) {
    Unk_13658b0_Self* self = static_cast<Unk_13658b0_Self*>(a0);
    if (self->field_60 == 0) {
        return;
    }
    nn::time::StandardUserSystemClock l0;
    (&l0)->GetCurrentTime(reinterpret_cast<nn::time::PosixTime*>(a1));
    self->field_60 = l0.field_0;
}

// 0x71013658f0
void Unk_13658f0(void* a0, u64 a1) {
    Unk_13658f0_Self* self = static_cast<Unk_13658f0_Self*>(a0);
    nn::time::StandardUserSystemClock l0;
    (&l0)->GetCurrentTime(reinterpret_cast<nn::time::PosixTime*>(a1));
    self->field_60 = l0.field_0;
}

// 0x7101377a40
void Unk_1377a40(u64 a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 1;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
    u64 l1;
    l1 = a0 + 0x60;
    u64 l2;
    l2 = 0x2ec;
    r0->Unk_13456e0<Unk_1377870_T>(*reinterpret_cast<u32*>(&Unk_1f341a0),
                                   *reinterpret_cast<Unk_1377870_T* const*>(&l1), *&l2);
}

// 0x71013780b0
Unk_239a418_Type* Unk_27d9408::Unk_GetType() {
    return Unk_2431de8::Unk_GetType();
}

// 0x710137faa0
u32 Unk_137faa0(void* a0, u32 a1) {
    Unk_137faa0_Self* self = static_cast<Unk_137faa0_Self*>(a0);
    if (!Unk_137f560(self, a1)) {
        return 0;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    Unk_137faa0_Self_138* p0 = self->field_138;
    if (p0 != nullptr && Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p0)) == a1) {
        Unk_139ea60(self->field_138);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    for (;;) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
        Unk_137faa0_Self_138* p1 = self->field_138;
        if (p1 != nullptr &&
            Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p1)) == a1) {
            bool r0 = Unk_139ea80(self->field_138);
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
            if (r0) {
                break;
            }
        } else {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
        }
        nn::os::SleepThread(nn::TimeSpan{0x989680});
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    Unk_137faa0_Self_138* p2 = self->field_138;
    u32 v0;
    if (p2 != nullptr && Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p2)) == a1) {
        u32 r1 = Unk_139eaa0(self->field_138);
        v0 = r1;
    } else {
        v0 = 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    Unk_137faa0_Self_138* p3 = self->field_138;
    if (p3 != nullptr && Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p3)) == a1) {
        Unk_139eae0(self->field_138);
        Unk_137faa0_Self_138* p4 = self->field_138;
        self->field_138 = nullptr;
        if (p4 != nullptr) {
            Unk_137faa0_Self_138_8* p5 = p4->field_8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_137faa0_Self_138_8_48*>(&p5->field_48)->vf3();
                p4->field_8 = nullptr;
            }
            self->field_140->vf3(p4, self->field_148, self->field_150);
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    return v0;
}

// 0x71013866c0
bool Unk_13866c0(Unk_1386860_Data* a0) {
    u64 l0;
    l0 = reinterpret_cast<u64>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l1);
    u64 l2;
    l2 = 0x4610;
    return r0->Unk_13456e0<Unk_1386720_T>(*reinterpret_cast<u32*>(&Unk_1f34584),
                                          *reinterpret_cast<Unk_1386720_T* const*>(&l0), *&l2);
}

// 0x71013868e0
bool Unk_13868e0(Unk_1386a80_Data* a0) {
    u64 l0;
    l0 = reinterpret_cast<u64>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l1);
    u64 l2;
    l2 = 0x56f8;
    return r0->Unk_13456e0<Unk_1386940_T>(*reinterpret_cast<u32*>(&Unk_1f34588),
                                          *reinterpret_cast<Unk_1386940_T* const*>(&l0), *&l2);
}

// 0x7101386b80
bool Unk_1386b80(Unk_1386be0_T* a0) {
    u64 l0;
    l0 = reinterpret_cast<u64>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l1);
    u64 l2;
    l2 = 0x33d0;
    return r0->Unk_13456e0<Unk_1386be0_T>(*reinterpret_cast<u32*>(&Unk_1f3458c),
                                          *reinterpret_cast<Unk_1386be0_T* const*>(&l0), *&l2);
}
