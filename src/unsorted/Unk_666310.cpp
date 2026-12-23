// Scope: common
#include <types.h>
#include <algorithm>
namespace movie {
struct Buffer;
}
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct ThreadType;
}
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_666310_Self_8;
struct Unk_666310_Self_250;
struct Unk_666310_Self_280;
struct Unk_666310_Self_2d0;
struct Unk_666310_Self_368;
struct Unk_666310_Self {
    u64 _0[0x1];
    Unk_666310_Self_8* field_8;
    void* field_10;
    u8 _18[0x18];
    bool field_30;
    u8 field_31;
    bool field_32;
    u8 _33[0x4d];
    u8 field_80[0x1c8];
    u64 field_248;
    Unk_666310_Self_250* field_250;
    u64 field_258;
    u64 field_260;
    u8 _268[0x18];
    Unk_666310_Self_280* field_280;
    void* field_288;
    u8 _290[0x38];
    movie::Buffer* field_2c8;
    Unk_666310_Self_2d0* field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u8 _2e8[0x10];
    u8 field_2f8[0x50];
    u64 field_348;
    u8 _350[0x18];
    Unk_666310_Self_368* field_368;
};
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_666310_Self, field_368, 0x368);
struct Unk_666310_Self_8 {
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
    virtual void vf15(u32);
};
struct Unk_666310_Self_368 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_666310_Self_250 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct movie::Buffer {
    ~Buffer();
};
struct Unk_666310_Self_2d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_666310_Self_280 {
    u32 field_0;
    u8 _4[0x14];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_666310_Self_280, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_666310_Self_280, field_18, 0x18);
namespace nn {
namespace os {
void WaitThread(nn::os::ThreadType*);
}
}  // namespace nn
namespace nn {
namespace os {
void DestroyThread(nn::os::ThreadType*);
}
}  // namespace nn
void Unk_667220(void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern "C" void* memmove(void*, const void*, unsigned long);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7100666310
void Unk_666310(void* a0) {
    Unk_666310_Self* self = static_cast<Unk_666310_Self*>(a0);
    self->field_31 = 1;
    if (self->field_32) {
        void* p0 = self->field_80;
        if (self->field_30) {
            nn::os::WaitThread(static_cast<nn::os::ThreadType*>(p0));
            self->field_30 = false;
        }
        nn::os::DestroyThread(static_cast<nn::os::ThreadType*>(p0));
        self->field_32 = false;
    }
    Unk_667220(self->field_10);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2f8));
    s32 count = static_cast<u32>(reinterpret_cast<Unk_Stride<0x18>*>(self->field_288) -
                                 reinterpret_cast<Unk_Stride<0x18>*>(self->field_280));
    for (s32 i = 0; i < count; ++i) {
        self->field_8->vf15(self->field_280->field_0);
        Unk_666310_Self_280* p1 = self->field_280;
        void* p2 = self->field_288;
        self->field_288 = std::move(reinterpret_cast<Unk_Stride<0x18>*>(p1->field_18),
                                    reinterpret_cast<Unk_Stride<0x18>*>(p2),
                                    reinterpret_cast<Unk_Stride<0x18>*>(p1));
    }
    u64 v4 = self->field_348;
    if (v4 != 0) {
        self->field_368->vf3(v4, 0, 0);
        self->field_348 = 0;
    }
    u64 v5 = self->field_248;
    self->field_248 = 0;
    if (v5 != 0) {
        self->field_250->vf3(v5, self->field_258, self->field_260);
    }
    movie::Buffer* p3 = self->field_2c8;
    self->field_2c8 = nullptr;
    if (p3 != nullptr) {
        p3->~Buffer();
        self->field_2d0->vf3(p3, self->field_2d8, self->field_2e0);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2f8));
}
