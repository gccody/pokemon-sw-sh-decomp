// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ea9cc0_Self_170 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Self_170, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Self_170, field_158, 0x158);
struct Unk_ea9cc0_Self_178 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Self_178, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Self_178, field_158, 0x158);
struct Unk_ea9cc0_Arg1_0;
struct Unk_ea9cc0_Arg1_8;
struct Unk_ea9cc0_Arg1 {
    Unk_ea9cc0_Arg1_0* field_0;
    Unk_ea9cc0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Arg1, field_8, 0x8);
struct Unk_ea9cc0_Self {
    u64 _0[0x2e];
    Unk_ea9cc0_Self_170* field_170;
    Unk_ea9cc0_Self_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Self, field_178, 0x178);
struct Unk_ea9cc0_Arg1_0 {
    u64 _0[0x24];
    Unk_ea9cc0_Arg1_0* field_120;
    Unk_ea9cc0_Arg1_0* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Arg1_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Arg1_0, field_128, 0x128);
struct Unk_ea9cc0_Arg1_8 {
    u64 _0[0x24];
    Unk_ea9cc0_Arg1_8* field_120;
    Unk_ea9cc0_Arg1_8* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Arg1_8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ea9cc0_Arg1_8, field_128, 0x128);
struct Unk_eaa470_Self_50;
struct Unk_eaa470_Self {
    u64 _0[0xa];
    Unk_eaa470_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_eaa470_Self, field_50, 0x50);
struct Unk_eaa470_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eaa470_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eaa470_Self_50, field_48, 0x48);
struct Unk_23f5bf8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23f5bf8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f5bf8 : Unk_23f5bf8_0, Unk_23f5bf8_48 {
    void vf0();
    Unk_23f5bf8() {}
};
struct Unk_eac930_Self {
    u64 _0[0x5a];
    struct {
        u64 field_2d0;
        u64 field_2d8;
        u64 field_2e0;
        u64 field_2e8;
    };
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eac930_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_eac930_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_eac930_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_eac930_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_eac930_Self, field_2f0, 0x2f0);
class Unk_eac930_Callable {
public:
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eac930_Callable, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eac930_Callable, field_20, 0x20);
struct Unk_eac9f0_Self {
    u64 _0[0x5a];
    u64 field_2d0;
    u8 _2d8[0x18];
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eac9f0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_eac9f0_Self, field_2f0, 0x2f0);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x1a];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace oe {
void EnterExitRequestHandlingSection();
}
}  // namespace nn
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
namespace nn {
namespace oe {
void LeaveExitRequestHandlingSection();
}
}  // namespace nn
namespace nn {
namespace oe {
u32 GetCurrentFocusState();
}
}  // namespace nn
void Unk_eeb350(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ea9cc0
void Unk_ea9cc0(void* a0, void* a1) {
    Unk_ea9cc0_Self* self = static_cast<Unk_ea9cc0_Self*>(a0);
    Unk_ea9cc0_Arg1* p1_ = static_cast<Unk_ea9cc0_Arg1*>(a1);
    if (p1_->field_0 != nullptr) {
        Unk_ea9cc0_Self_170* p0 = self->field_170;
        u64 r0 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        void* p1;
        if (b0) {
            p1 = p0->field_14c;
        } else {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
            p1 = p0->field_14c;
        }
        Unk_ea9cc0_Arg1_0* p2 = p1_->field_0;
        Unk_ea9cc0_Arg1_0* p3 = p2->field_120;
        Unk_ea9cc0_Arg1_0* p4 = p2->field_128;
        Unk_5d2010(p0, reinterpret_cast<u64>(p3 == nullptr ? p2 : p3),
                   reinterpret_cast<u64>(p4 == nullptr ? p2 : p4));
        __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
    }
    if (p1_->field_8 == nullptr) {
        return;
    }
    Unk_ea9cc0_Self_178* p5 = self->field_178;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p5->field_158, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p6;
    if (b2) {
        p6 = p5->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p5->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p5->field_158, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p6 = p5->field_14c;
    }
    Unk_ea9cc0_Arg1_8* p7 = p1_->field_8;
    Unk_ea9cc0_Arg1_8* p8 = p7->field_120;
    Unk_ea9cc0_Arg1_8* p9 = p7->field_128;
    Unk_5d2010(p5, reinterpret_cast<u64>(p8 == nullptr ? p7 : p8),
               reinterpret_cast<u64>(p9 == nullptr ? p7 : p9));
    __atomic_exchange_n(&*&p5->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p6));
}

// 0x7100eaa470
Unk_eaa470_Self_50* Unk_eaa470(void* a0) {
    Unk_eaa470_Self* self = static_cast<Unk_eaa470_Self*>(a0);
    new (self) Unk_23f5bf8;
    Unk_eaa470_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_eaa470_Self_50_48*>(&p0->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_eaa470_Self_50*>(r0);
    }
    return p0;
}

// 0x7100eac930
void Unk_eac930(void* a0, const Unk_eac930_Callable& a1) {
    Unk_eac930_Self* self = static_cast<Unk_eac930_Self*>(a0);
    const Unk_eac930_Callable* p1_ = &a1;
    u64 v0 = self->field_2d8;
    if (v0 != 0) {
        void* p0 = self->field_2f0;
        self->field_2e0 = 0;
        self->field_2e8 = 0;
        self->field_2d0 = 0;
        self->field_2d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(const void*, void*)>(v1)(p1_->field_20, self->field_2f0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_2d0) =
            *reinterpret_cast<const Unk_Block<0x20>*>(p1_);
    }
    nn::oe::EnterExitRequestHandlingSection();
}

// 0x7100eac9f0
void Unk_eac9f0(void* a0) {
    Unk_eac9f0_Self* self = static_cast<Unk_eac9f0_Self*>(a0);
    u64 r0 = reinterpret_cast<u64 (*)(void*)>(self->field_2d0)(self->field_2f0);
    u64 v0 = r0;
    for (;;) {
        if (!(static_cast<u32>(v0) & 1)) {
            break;
        }
        nn::os::SleepThread(nn::TimeSpan{0xf42400});
        u64 r1 = reinterpret_cast<u64 (*)(void*)>(self->field_2d0)(self->field_2f0);
        v0 = r1;
    }
    nn::oe::LeaveExitRequestHandlingSection();
    for (;;) {
        nn::os::SleepThread(nn::TimeSpan{0xf42400});
    }
}

// 0x7100eace80
void Unk_eace80() {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    void* p2;
    if (p0 != nullptr) {
        void* p1 = p0->field_d0;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    u32 r0 = nn::oe::GetCurrentFocusState();
    if (r0 != 3) {
        if (r0 != 1) {
            return;
        }
        if (p2 == nullptr) {
            return;
        }
        Unk_eeb350(p2, 0);
        return;
    }
    if (p2 == nullptr) {
        return;
    }
    Unk_eeb350(p2, 1);
}
