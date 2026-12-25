// Scope: common
// Opens the console's audio output and makes its buffers.
#include <types.h>
namespace nn { namespace audio { struct AudioOut; } }
namespace nn { namespace audio { struct AudioOutBuffer; } }
namespace nn { namespace audio { struct AudioOutParameter; } }
namespace nn { namespace mem { struct StandardAllocator; } }
namespace nn { namespace os { struct SystemEvent; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3a5fa0_Self {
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
    u8 _8[0x4];
    u32 field_c : 8, : 24;
    u8 _10[0x10];
    u32 field_20;
    u32 field_24;
    void* field_28;
    u32 field_30;
    u8 _34[0x4];
    u16 field_38;
    u16 field_3a;
    u8 _3c[0x4];
    u8 field_40[0x168];
    void* field_1a8;
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Self, field_1b0, 0x1b0);
struct Unk_3a5fa0_Local58 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Local58, field_4, 0x4);
struct Unk_3a5fa0_Arg4 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3a5fa0_Arg4, field_4, 0x4);
struct nn::mem::StandardAllocator {
    void* Allocate(u64, u64);
};
namespace nn { namespace audio { void InitializeAudioOutParameter(nn::audio::AudioOutParameter*); }}
namespace nn { namespace audio { u32 OpenDefaultAudioOut(nn::audio::AudioOut*, nn::os::SystemEvent*, const nn::audio::AudioOutParameter&); }}
namespace nn { namespace audio { u32 GetAudioOutChannelCount(const nn::audio::AudioOut*); }}
void* Unk_3045e0(s32, u64);
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace audio { void SetAudioOutBufferInfo(nn::audio::AudioOutBuffer*, void*, u64, u64); }}
extern const u32 Unk_1b16060[] __attribute__((visibility("hidden")));
extern u8 Unk_24bbdb0;
extern u32 Unk_2381488;
extern u32 Unk_2382e78;

// 0x71003a5fa0
u32 Unk_3a5fa0(void* a0, u64, u64, u64, void* a4) {
    Unk_3a5fa0_Self* self = static_cast<Unk_3a5fa0_Self*>(a0);
    Unk_3a5fa0_Arg4* p4_ = static_cast<Unk_3a5fa0_Arg4*>(a4);
    u32 v0 = p4_->field_4;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc) = v0;
    Unk_3a5fa0_Local58 l0;
    nn::audio::InitializeAudioOutParameter(reinterpret_cast<nn::audio::AudioOutParameter*>(&l0));
    u32 v1 = self->field_24;
    l0.field_0 = v1;
    u32 v2 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc);
    u32 v3 = v2 >> 0xc;
    u32 v4;
    if (v3 != 0x60f) {
        if (v3 == 3) {
            v4 = 2;
        } else {
            if (v3 != 0) {
                return 0x4e;
            }
            v4 = 6;
        }
    } else {
        v4 = 6;
    }
    l0.field_4 = v4;
    if (nn::audio::OpenDefaultAudioOut(reinterpret_cast<nn::audio::AudioOut*>(self->field_40), reinterpret_cast<nn::os::SystemEvent*>(&Unk_24bbdb0), *reinterpret_cast<nn::audio::AudioOutParameter*>(&l0)) == 0) {
        u32 v5 = nn::audio::GetAudioOutChannelCount(reinterpret_cast<const nn::audio::AudioOut*>(self->field_40)) - 1;
        u32 v7;
        if (v5 <= 7) {
            v7 = Unk_1b16060[static_cast<s32>(v5)];
        } else {
            v7 = 0;
        }
        u32 v10 = static_cast<u32>(__builtin_popcount(v7)) & 0xfff | (v7 & 0xfffff) << 0xc | 0x100;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc) = v10;
        self->field_30 = v10;
        p4_->field_4 = v10;
        void* r0 = Unk_3045e0(Unk_2381488, reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(static_cast<u64>(self->field_20))) + self->field_20) << 3);
        self->field_1a8 = r0;
        if (r0 != nullptr) {
            u32 v13 = self->field_20;
            memset(r0, 0, reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(static_cast<u64>(v13))) + v13) << 3);
            u32 v14 = self->field_20;
            if (v14 != 0) {
                u64 v15 = 0;
                u32 v20;
                do {
                    u16 v16 = Unk_2382e78;
                    u8 v17 = self->field_c;
                    s32 v18 = (v16 << 1) * v17;
                    s32 v19 = v18 + 0xfff & 0x3fff000;
                    void* r1 = reinterpret_cast<nn::mem::StandardAllocator*>(self->field_1b0)->Allocate(static_cast<u64>(static_cast<u32>(v19)), 0x1000);
                    if (r1 == nullptr) {
                        return 2;
                    }
                    void* p0 = self->field_1a8;
                    nn::audio::SetAudioOutBufferInfo(reinterpret_cast<nn::audio::AudioOutBuffer*>(static_cast<Unk_Stride<0x28>*>(p0) + v15), r1, static_cast<u64>(static_cast<u32>(v19)), static_cast<u64>(static_cast<u32>(v18)));
                    v20 = self->field_20;
                    v15 = v15 + 1;
                } while (v15 < static_cast<u64>(v20));
                if (v20 != 0) {
                    u32 v21 = 0;
                    u32 v22;
                    do {
                        self->vf15();
                        v22 = self->field_20;
                        ++v21;
                    } while (v21 < v22);
                }
            }
            u32 v24 = Unk_2381488;
            u16 v25 = Unk_2382e78;
            u8 v26 = self->field_c;
            void* r2 = Unk_3045e0(v24, static_cast<u64>(static_cast<u32>((v25 << 2) * v26)));
            if (r2 != nullptr) {
                u32 v27 = Unk_2382e78;
                u32 v28 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc);
                self->field_28 = r2;
                self->field_38 = v27;
                self->field_3a = 0;
                self->field_30 = v28;
                return 1;
            }
        }
    }
    return 2;
}
