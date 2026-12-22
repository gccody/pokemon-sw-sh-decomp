// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_Plugin;
struct Unk_PluginAlloc;
namespace nn { namespace audio { struct AudioOut; } }
namespace nn { namespace audio { struct AudioOutBuffer; } }
namespace nn { namespace mem { struct StandardAllocator; } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_Vector { float32x4_t value; };
struct Unk_2382e80;
struct Unk_3a5e70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2382e80* vf2(u32);
};
struct Unk_2382e80 {
    Unk_2382e80();
    u32 _0[0x7];
    bool field_1c;
    u8 _1d[0x3];
    u32 field_20;
    u32 field_24;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u8 field_40[0x168];
    u64 field_1a8;
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2382e80, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2382e80, field_1b0, 0x1b0);
struct nn::mem::StandardAllocator {
    StandardAllocator();
    void Initialize(void*, u64);
    void Free(void*);
};
struct Unk_24bcb80_Data {
    u64 _0[0x11];
    u32 field_88;
    u16 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_24bcb80_Data, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24bcb80_Data, field_8c, 0x8c);
struct Unk_2382fa0 {
    virtual ~Unk_2382fa0();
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
    Unk_2382fa0() {}
};
struct Unk_3a61e0_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    void* field_28;
    u32 field_30;
    u8 _34[0x4];
    u32 field_38;
    u8 _3c[0x4];
    u32 field_40;
    u8 _44[0x164];
    void* field_1a8;
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a61e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a61e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3a61e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3a61e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3a61e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3a61e0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_3a61e0_Self, field_1b0, 0x1b0);
struct Unk_3a7c20_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    union { u16 field_c; struct { u16 field_c_0 : 7, field_c_7 : 1, field_c_8 : 1, field_c_9 : 2, : 5; }; };
    u8 _e[0x2];
    void* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a7c20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7c20_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3a7c20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7c20_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3a7c20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a7c20_Self, field_18, 0x18);
struct Unk_3b4040_Self_0;
struct Unk_3b4040_Self {
    Unk_3b4040_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4040_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b4040_Self, field_8, 0x8);
struct Unk_3b4040_Self_0_8 {
    u64 _0[0x1];
    u64 field_8;
    void* field_10;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_3b4040_Self_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b4040_Self_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b4040_Self_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b4040_Self_0_8, field_1c, 0x1c);
struct Unk_3b4040_Self_0 {
    float32x4_t field_0;
};
PKMN_OFFSET_ASSERT(Unk_3b4040_Self_0, field_0, 0x0);
struct Unk_24dee88_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24dee88_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24dee88_Data, field_8, 0x8);
struct Unk_24deeb8_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24deeb8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24deeb8_Data, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
extern Unk_24bcb80_Data Unk_24bcb80;
extern u8 Unk_24be000 __attribute__((visibility("hidden")));
namespace nn { namespace audio { u32 GetAudioOutState(const nn::audio::AudioOut*); }}
namespace nn { namespace audio { void StopAudioOut(nn::audio::AudioOut*); }}
namespace nn { namespace audio { void CloseAudioOut(nn::audio::AudioOut*); }}
void Unk_3047c0(s32, void*);
namespace nn { namespace audio { void* GetAudioOutBufferDataPointer(const nn::audio::AudioOutBuffer*); }}
void Unk_3a5b50(Unk_Plugin*, Unk_PluginAlloc*);
extern u32 Unk_2381488;
extern u8 Unk_2380d10;
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" char* strncpy(char*, const char*, unsigned long);
extern u32 Unk_237e820;
extern u8 Unk_1b1e750 __attribute__((visibility("hidden")));
extern u8 Unk_1b1e810 __attribute__((visibility("hidden")));
extern u8 Unk_1b1e9c0 __attribute__((visibility("hidden")));
extern u8 Unk_1b1d85c __attribute__((visibility("hidden")));
extern u8 Unk_1b1d86c __attribute__((visibility("hidden")));
extern u8 Unk_1b1da6c __attribute__((visibility("hidden")));
extern u8 Unk_1b1da90 __attribute__((visibility("hidden")));
extern u8 Unk_1b1df10 __attribute__((visibility("hidden")));
extern u8 Unk_1b1df50 __attribute__((visibility("hidden")));
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_32ec70(nn::os::MutexType*);
extern Unk_24dee88_Data Unk_24dee88;
extern u8 Unk_24dee98;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
extern Unk_24deeb8_Data Unk_24deeb8;

// 0x71003a5e70
Unk_2382e80* Unk_3a5e70(void* a0) {
    Unk_3a5e70_Self* self = static_cast<Unk_3a5e70_Self*>(a0);
    Unk_2382e80* r0 = self->vf2(0x1f8);
    if (r0 != nullptr) {
        new (r0) Unk_2382e80();
        new (r0) Unk_2382fa0;
        r0->field_1c = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x14) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xc) = 0;
        r0->field_20 = Unk_24bcb80.field_8c;
        u32 v0 = Unk_24bcb80.field_88;
        r0->field_28 = 0;
        r0->field_30 = 0x2b00000000;
        r0->field_24 = v0;
        r0->field_38 = 0;
        r0->field_1a8 = 0;
        new (reinterpret_cast<nn::mem::StandardAllocator*>(r0->field_1b0)) nn::mem::StandardAllocator();
        memset(r0->field_40, 0, 0x168);
        r0->field_28 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x34) = 0x2b;
        reinterpret_cast<nn::mem::StandardAllocator*>(r0->field_1b0)->Initialize(&Unk_24be000, 0x20000);
        return r0;
    }
    return r0;
}

// 0x71003a61e0
void Unk_3a61e0(void* a0) {
    Unk_3a61e0_Self* self = static_cast<Unk_3a61e0_Self*>(a0);
    void* p0 = &self->field_40;
    if (self->field_40 != 0) {
        if (nn::audio::GetAudioOutState(static_cast<const nn::audio::AudioOut*>(p0)) == 0) {
            nn::audio::StopAudioOut(static_cast<nn::audio::AudioOut*>(p0));
        }
        nn::audio::CloseAudioOut(static_cast<nn::audio::AudioOut*>(p0));
        self->field_40 = 0;
    }
    void* p1 = self->field_28;
    if (p1 != nullptr) {
        u32 v0 = Unk_2381488;
        self->field_38 = 0;
        self->field_30 = 0;
        self->field_28 = nullptr;
        Unk_3047c0(v0, p1);
    }
    if (self->field_1a8 != nullptr) {
        if (self->field_20 != 0) {
            u64 v1 = 0;
            u64 v2 = 1;
            for (;;) {
                void* r0 = nn::audio::GetAudioOutBufferDataPointer(reinterpret_cast<const nn::audio::AudioOutBuffer*>(static_cast<u8*>(self->field_1a8) + v1));
                if (r0 != nullptr) {
                    reinterpret_cast<nn::mem::StandardAllocator*>(self->field_1b0)->Free(r0);
                }
                if (v2 >= static_cast<u64>(self->field_20)) {
                    break;
                }
                v1 = v1 + 0x28;
                v2 = v2 + 1;
            }
        }
        Unk_3047c0(Unk_2381488, self->field_1a8);
        self->field_1a8 = nullptr;
    }
    Unk_3a5b50(reinterpret_cast<Unk_Plugin*>(self), reinterpret_cast<Unk_PluginAlloc*>(&Unk_2380d10));
}

// 0x71003a7c20
void Unk_3a7c20(void* a0, u32 a1, u32 a2, void* a3, u32 a4, bool a5, u8 a6) {
    Unk_3a7c20_Self* self = static_cast<Unk_3a7c20_Self*>(a0);
    u16 v0 = self->field_c;
    u32 v2;
    if ((v0 & 0x7c) == 4) {
        void* p0 = self->field_10;
        if (p0 != nullptr) {
            Unk_3047c0(Unk_237e820, p0);
            u16 v1 = self->field_c;
            self->field_10 = nullptr;
            v2 = v1;
        } else {
            v2 = v0;
        }
    } else {
        v2 = v0;
    }
    self->field_8 = 0;
    *reinterpret_cast<u64*>(self) = 0xffffffff00000000;
    self->field_10 = nullptr;
    self->field_c = v2 & 0xf800;
    self->field_18 = a2;
    if (a3 != nullptr) {
        u64 r0 = strlen(static_cast<const char*>(a3));
        void* r1 = Unk_3045e0(Unk_237e820, r0 + 1);
        self->field_10 = r1;
        if (r1 != nullptr) {
            u64 r2 = strlen(static_cast<const char*>(a3));
            u64 v3 = r0 < r2 + 1 ? r0 : r2 + 1;
            strncpy(static_cast<char*>(r1), static_cast<const char*>(a3), v3);
            static_cast<u8*>(r1)[v3] = 0;
        }
    }
    self->field_8 = 0;
    self->field_0 = a1;
    self->field_c_0 = 4;
    self->field_4 = a4;
    self->field_c_7 = true;
    self->field_c_8 = a6;
    self->field_c_9 = a5 & 1;
}

// 0x71003a8cf0
u64 Unk_3a8cf0(u64 a0, void* a1, void* a2, bool a3) {
    u32* p1_ = static_cast<u32*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    if (a3 & 1) {
        *p2_ = 0;
        if (static_cast<u32>(a0) <= 4) {
            *p1_ = 4;
            return reinterpret_cast<u64>(&Unk_1b1e750);
        }
        if (static_cast<u32>(a0) <= 9 && static_cast<u32>(a0) - 7 >= 2) {
            *p1_ = 9;
            return reinterpret_cast<u64>(&Unk_1b1e810);
        }
        if (static_cast<u32>(a0) <= 0x10) {
            *p1_ = 0x10;
            return reinterpret_cast<u64>(&Unk_1b1e9c0);
        }
    } else {
        if (static_cast<u32>(a0) <= 4) {
            *p1_ = 4;
            *p2_ = reinterpret_cast<u64>(&Unk_1b1d85c);
            return reinterpret_cast<u64>(&Unk_1b1d86c);
        }
        if (static_cast<u32>(a0) <= 9 && static_cast<u32>(a0) - 7 >= 2) {
            *p1_ = 9;
            *p2_ = reinterpret_cast<u64>(&Unk_1b1da6c);
            return reinterpret_cast<u64>(&Unk_1b1da90);
        }
        if (static_cast<u32>(a0) <= 0x10) {
            *p1_ = 0x10;
            *p2_ = reinterpret_cast<u64>(&Unk_1b1df10);
            return reinterpret_cast<u64>(&Unk_1b1df50);
        }
    }
    *p1_ = 0;
    return 0;
}

// 0x71003b4040
bool Unk_3b4040(void* a0, bool a1) {
    Unk_3b4040_Self* self = static_cast<Unk_3b4040_Self*>(a0);
    u32 v0 = self->field_8;
    if (v0 == 0) {
        return true;
    }
    Unk_3b4040_Self_0* p0 = self->field_0;
    if (a1 & 1) {
        Unk_3b4040_Self_0* p1 = p0;
        Unk_3b4040_Self_0* p2 = p0;
        u32 v1 = v0;
        do {
            Unk_3b4040_Self_0_8* p3 = *reinterpret_cast<Unk_3b4040_Self_0_8**>(reinterpret_cast<u8*>(p1) + 0x8);
            Unk_3b4040_Self_0* p4;
            Unk_3b4040_Self_0* p5;
            u32 v2;
            if (p3->field_8 != 0) {
                p4 = p1 + 1;
                p5 = p2;
                v2 = v1;
            } else {
                void* p6 = p3->field_10;
                if (p6 != nullptr) {
                    p3->field_18 = 0;
                    Unk_3047c0(Unk_237e820, p6);
                    p3->field_10 = nullptr;
                    p3->field_1c = 0;
                }
                p3->field_8 = 0;
                Unk_3047c0(Unk_237e820, p3);
                u32 v3 = self->field_8;
                if (v3 >= 2) {
                    reinterpret_cast<Unk_Vector&>(p1->field_0) = reinterpret_cast<Unk_Vector&>(reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self->field_0) - 0x10)[v3]);
                }
                u32 v4 = self->field_8;
                Unk_3b4040_Self_0* p7 = self->field_0;
                u32 v5 = v4 - 1;
                self->field_8 = v5;
                p4 = p1;
                p5 = p7;
                v2 = v5;
            }
            p1 = p4;
            p2 = p5;
            v1 = v2;
        } while (&p2[v1] != p1);
        return true;
    }
    u32 v7;
    do {
        Unk_3b4040_Self_0_8* p8 = *reinterpret_cast<Unk_3b4040_Self_0_8**>(reinterpret_cast<u8*>(p0) + 0x8);
        void* p9 = p8->field_10;
        if (p9 != nullptr) {
            p8->field_18 = 0;
            Unk_3047c0(Unk_237e820, p9);
            p8->field_10 = nullptr;
            p8->field_1c = 0;
        }
        p8->field_8 = 0;
        Unk_3047c0(Unk_237e820, p8);
        u32 v6 = self->field_8;
        if (v6 >= 2) {
            reinterpret_cast<Unk_Vector&>(p0->field_0) = reinterpret_cast<Unk_Vector&>(reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self->field_0) - 0x10)[v6]);
        }
        v7 = self->field_8 - 1;
        self->field_8 = v7;
    } while (&self->field_0[v7] != p0);
    return true;
}

// 0x71003b7820
void Unk_3b7820() {
    Unk_24dee88.field_0 = 0;
    Unk_24dee88.field_8 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24dee98), true, 0);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_32ec70), &Unk_24dee98, &__dso_handle);
    Unk_24deeb8.field_0 = 0;
    Unk_24deeb8.field_8 = 0;
}
