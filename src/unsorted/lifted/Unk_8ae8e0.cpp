// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d1530;
struct Unk_89a0f0_Data;
struct Unk_8b2540_Data;
template <typename>
struct Unk_6b8ad0_Message;
namespace btl {
namespace net {
namespace watch {
namespace protocol_buffers {
struct WatchSeq;
}
}  // namespace watch
}  // namespace net
}  // namespace btl
struct Unk_8ae8e0_Self_2a8;
struct Unk_8ae8e0_Self_2b0;
struct Unk_8ae8e0_Self_2b8;
struct Unk_8ae8e0_Self_350;
struct Unk_8ae8e0_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x20];
    u8 field_d0[0x1d0];
    void* field_2a0;
    Unk_8ae8e0_Self_2a8* field_2a8;
    Unk_8ae8e0_Self_2b0* field_2b0;
    Unk_8ae8e0_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x88];
    Unk_8ae8e0_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self, field_358, 0x358);
struct Unk_8ae8e0_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ae8e0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4660_Deleter {
    template <class T0>
    void operator()(T0*) const;
};
struct Unk_8ae8e0_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ae8e0_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x118];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_2a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_2a8, field_168, 0x168);
struct Unk_8ae8e0_Self_350_0;
struct Unk_8ae8e0_Self_350_8;
struct Unk_8ae8e0_Self_350 {
    Unk_8ae8e0_Self_350_0* field_0;
    Unk_8ae8e0_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350, field_18, 0x18);
struct Unk_8ae8e0_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_350_0, field_20, 0x20);
struct Unk_8ae8e0_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8ae8e0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_2b0, field_48, 0x48);
struct Unk_8ae8e0_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ae8e0_Self_2b8, field_48, 0x48);
struct btl::net::watch::protocol_buffers::WatchSeq {
    WatchSeq();
    ~WatchSeq();
    u32 _0[0x5];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchSeq, field_14, 0x14);
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchSeq, field_18, 0x18);
struct Unk_23b9c10_d8 {
    bool Unk_8aef60(const btl::net::watch::protocol_buffers::WatchSeq&);
};
struct Unk_8af090_Self {
    u64 _0[0x5];
    u8 field_28;
    u8 _29[0xaf];
    Unk_23b9c10_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_8af090_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8af090_Self, field_d8, 0xd8);
struct Unk_23a4be8;
struct Unk_8b3da0_Self_350;
struct Unk_8b3da0_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x1f0];
    Unk_23a4be8* field_2a0;
    u8 _2a8[0xa8];
    Unk_8b3da0_Self_350* field_350;
    u64 field_358;
    u8 _360[0x10];
    bool field_370;
};
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self, field_370, 0x370);
struct Unk_23a4be8 {
    void Unk_6d7d80();
};
struct Unk_8b3da0_Self_350_0;
struct Unk_8b3da0_Self_350_8;
struct Unk_8b3da0_Self_350 {
    Unk_8b3da0_Self_350_0* field_0;
    Unk_8b3da0_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350, field_18, 0x18);
struct Unk_8b3da0_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8b3da0_Self_350_0, field_20, 0x20);
struct Unk_8b3da0_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2778c08_Type {
    u64 Unk_6bee70(u8);
};
void Unk_6d1530_setFielda0(Unk_6d1530*, u64);
void Unk_6d7910(void*);
void Unk_6d0890(void*);
extern Unk_2778c08_Type* Unk_2778c08;

// 0x71008ae8e0
void Unk_8ae8e0(void* a0) {
    Unk_8ae8e0_Self* self = static_cast<Unk_8ae8e0_Self*>(a0);
    if (self->field_80 != 0x10) {
        self->field_80 = 0x10;
    }
    Unk_8ae8e0_Self_2a8* p0 = self->field_2a8;
    self->field_84 = -1000;
    self->field_2a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8ae8e0_Self_2a8_48*>(&p0->field_48)->vf3();
    }
    Unk_8ae8e0_Self_2b0* p1 = self->field_2b0;
    self->field_2b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8ae8e0_Self_2b0_48*>(&p1->field_48)->vf3();
    }
    void* p2 = self->field_88;
    self->field_88 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_8b2540_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_8b2540_Data>*>(p2));
    }
    void* p3 = self->field_a8;
    self->field_a8 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p3));
    }
    Unk_8ae8e0_Self_2b8* p4 = self->field_2b8;
    self->field_2b8 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8ae8e0_Self_2b8_48*>(&p4->field_48)->vf3();
    }
    Unk_8ae8e0_Self_2a8* p5 = self->field_2a8;
    self->field_2c0 = 0;
    if (p5 != nullptr) {
        p5->field_168 = 0;
    }
    Unk_6d1530_setFielda0(reinterpret_cast<Unk_6d1530*>(self->field_d0), 0);
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_8ae8e0_Self_350* p6 = self->field_350;
        Unk_8ae8e0_Self_350* p7 = p6;
        u64 v1 = v0;
        do {
            Unk_8ae8e0_Self_350_0* p8 = p7->field_0;
            u64 v2 = v1 - 1;
            p7->field_0 = nullptr;
            if (p8 != nullptr) {
                u64 v3 = p8->field_8;
                if (v3 != 0) {
                    void* p9 = p8->field_20;
                    p8->field_10 = 0;
                    p8->field_18 = 0;
                    p8->field_0 = 0;
                    p8->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p9);
                }
                p7->field_8->vf3(p8, p7->field_10, p7->field_18);
            }
            p7 = p7 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_358 = 0;
    Unk_6d7910(self->field_2a0);
    Unk_6d0890(self->field_d0);
}

// 0x71008af090
bool Unk_8af090(void* a0) {
    Unk_8af090_Self* self = static_cast<Unk_8af090_Self*>(a0);
    bool v0;
    if (self->field_d8 != nullptr) {
        btl::net::watch::protocol_buffers::WatchSeq l0;
        l0.field_14 = 2;
        l0.field_18 = self->field_28;
        bool r0 = self->field_d8->Unk_8aef60(*&l0);
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x71008b3da0
u64 Unk_8b3da0(void* a0, u16 a1) {
    Unk_8b3da0_Self* self = static_cast<Unk_8b3da0_Self*>(a0);
    void* p0 = self->field_88;
    self->field_88 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_8b2540_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_8b2540_Data>*>(p0));
    }
    self->field_84 = a1;
    self->field_2a0->Unk_6d7d80();
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_8b3da0_Self_350* p1 = self->field_350;
        Unk_8b3da0_Self_350* p2 = p1;
        u64 v1 = v0;
        do {
            Unk_8b3da0_Self_350_0* p3 = p2->field_0;
            u64 v2 = v1 - 1;
            p2->field_0 = nullptr;
            if (p3 != nullptr) {
                u64 v3 = p3->field_8;
                if (v3 != 0) {
                    void* p4 = p3->field_20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p4);
                }
                p2->field_8->vf3(p3, p2->field_10, p2->field_18);
            }
            p2 = p2 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    void* p5 = self->field_a8;
    self->field_358 = 0;
    self->field_a8 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p5));
    }
    if (self->field_80 != 0x10) {
        self->field_80 = 2;
    }
    self->field_370 = false;
    Unk_2778c08_Type* p6 = Unk_2778c08;
    if (p6 == nullptr) {
        return 0;
    }
    return p6->Unk_6bee70(0);
}
