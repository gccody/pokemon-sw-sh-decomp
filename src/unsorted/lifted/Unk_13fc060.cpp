// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_13ff280;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_13fc060_Return_0;
struct Unk_13fc060_Return {
    Unk_13fc060_Return() {}
    Unk_13fc060_Return(const Unk_13fc060_Return&);
    Unk_13fc060_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13fc060_Return, field_0, 0x0);
struct Unk_13fc060_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13fc060_Self {
    u64 _0[0x1e];
    void* field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_13fc060_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_13fc060_Self, field_f8, 0xf8);
struct Unk_13fc060_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fc060_Return_0, field_48, 0x48);
struct Unk_13fc750_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13fc750_Self {
    Unk_13fc750_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13fc750_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13fc750_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13fc750_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13fc750_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13fc750_Self, field_50, 0x50);
struct Unk_13fd6b0_Self {
    u64 _0[0x22];
    void** field_110;
    void** field_118;
};
PKMN_OFFSET_ASSERT(Unk_13fd6b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13fd6b0_Self, field_118, 0x118);
struct Unk_13fdae0_Self_110_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fdae0_Self_110_0;
struct Unk_13fdae0_Self {
    u64 _0[0x22];
    Unk_13fdae0_Self_110_0** field_110;
    Unk_13fdae0_Self_110_0** field_118;
};
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self, field_118, 0x118);
struct Unk_13fdae0_Self_110_0_88;
struct Unk_13fdae0_Self_110_0 {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x18];
    Unk_13fdae0_Self_110_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self_110_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self_110_0, field_88, 0x88);
struct Unk_13fdae0_Self_110_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self_110_0_88, field_48, 0x48);
struct Unk_13fdb80_Self_110_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fdb80_Self_110_0;
struct Unk_13fdb80_Self {
    u64 _0[0x22];
    Unk_13fdb80_Self_110_0** field_110;
    Unk_13fdb80_Self_110_0** field_118;
};
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self, field_118, 0x118);
struct Unk_13fdb80_Self_110_0_88;
struct Unk_13fdb80_Self_110_0 {
    u64 _0[0x11];
    Unk_13fdb80_Self_110_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self_110_0, field_88, 0x88);
struct Unk_13fdb80_Self_110_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self_110_0_88, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_13fc890(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
bool Unk_13fe8a0(void*);
void Unk_13ff280_call(Unk_13ff280*, u32);

// 0x71013fc060
Unk_13fc060_Return Unk_13fc060(void* a0) {
    Unk_13fc060_Self* self = static_cast<Unk_13fc060_Self*>(a0);
    Unk_13fc060_Return result;
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        Unk_13fc060_Return_0* p0 = reinterpret_cast<Unk_13fc060_Return_0**>(
            reinterpret_cast<u8*>(self->field_f0) - 0x8)[v0];
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_13fc060_Return_0_48*>(&p0->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x71013fc750
void Unk_13fc750(void* a0, void* a1) {
    Unk_13fc750_Self* self = static_cast<Unk_13fc750_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_13fc750_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_13fc750_Self_0* p2 = self->field_0;
    void* p3 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_13fc890(self, r1, v11, p3, 1, p1_);
}

// 0x71013fd6b0
bool Unk_13fd6b0(void* a0) {
    Unk_13fd6b0_Self* self = static_cast<Unk_13fd6b0_Self*>(a0);
    void** p0 = self->field_110;
    void** p1 = p0;
    while (p1 != self->field_118) {
        if (!Unk_13fe8a0(*p1)) {
            return false;
        }
        void** p2 = self->field_118;
        p1 = p1 + 1;
    }
    return true;
}

// 0x71013fdae0
void Unk_13fdae0(void* a0, u64 a1) {
    Unk_13fdae0_Self* self = static_cast<Unk_13fdae0_Self*>(a0);
    Unk_13fdae0_Self_110_0** p0 = self->field_110;
    Unk_13fdae0_Self_110_0** p1 = self->field_118;
    if (p0 == p1) {
        return;
    }
    Unk_13fdae0_Self_110_0** p2 = p0;
    Unk_13fdae0_Self_110_0** p3 = p1;
    do {
        Unk_13fdae0_Self_110_0* p4 = *p2;
        Unk_13fdae0_Self_110_0** p7;
        if (p4->field_68 == a1) {
            Unk_13fdae0_Self_110_0_88* p5 = p4->field_88;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_13fdae0_Self_110_0_88_48*>(&p5->field_48)->vf2();
                Unk_13ff280_call(reinterpret_cast<Unk_13ff280*>(p5), 0);
                reinterpret_cast<Unk_13fdae0_Self_110_0_88_48*>(&p5->field_48)->vf3();
                Unk_13fdae0_Self_110_0** p6 = self->field_118;
                p7 = p6;
            } else {
                p7 = p3;
            }
        } else {
            p7 = p3;
        }
        p2 = p2 + 1;
        p3 = p7;
    } while (static_cast<void*>(p2) != p3);
}

// 0x71013fdb80
void Unk_13fdb80(void* a0) {
    Unk_13fdb80_Self* self = static_cast<Unk_13fdb80_Self*>(a0);
    Unk_13fdb80_Self_110_0** p0 = self->field_110;
    Unk_13fdb80_Self_110_0** p1 = self->field_118;
    if (p0 == p1) {
        return;
    }
    Unk_13fdb80_Self_110_0** p2 = p0;
    Unk_13fdb80_Self_110_0** p3 = p1;
    do {
        Unk_13fdb80_Self_110_0_88* p4 = (*p2)->field_88;
        Unk_13fdb80_Self_110_0** p6;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13fdb80_Self_110_0_88_48*>(&p4->field_48)->vf2();
            Unk_13ff280_call(reinterpret_cast<Unk_13ff280*>(p4), 1);
            reinterpret_cast<Unk_13fdb80_Self_110_0_88_48*>(&p4->field_48)->vf3();
            Unk_13fdb80_Self_110_0** p5 = self->field_118;
            p6 = p5;
        } else {
            p6 = p3;
        }
        p2 = p2 + 1;
        p3 = p6;
    } while (static_cast<void*>(p2) != p3);
}
