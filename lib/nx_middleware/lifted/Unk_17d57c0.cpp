// Scope: common
#include <types.h>
struct Unk_178e150_Shader;
struct Unk_1791080_Device;
struct Unk_17d60b0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_17d57c0_Arg3;
struct Unk_17d57c0_Self_20;
struct Unk_17d57c0_Self {
    u8 field_0;
    u8 _1[0x7];
    Unk_17d57c0_Arg3* field_8;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    Unk_17d57c0_Self_20* field_20;
    Unk_17d57c0_Self_20* field_28;
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self, field_30, 0x30);
struct Unk_17d57c0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_17d57c0_Self_20* vf2(u64, u32);
};
struct Unk_17d57c0_Self_20_124 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x128];
};
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20_124, field_50, 0x50);
struct Unk_17d57c0_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d57c0_S0, field_68, 0x68);
struct Unk_17d57c0_S1 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d57c0_S1, field_68, 0x68);
struct Unk_17d57c0_S2 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d57c0_S2, field_68, 0x68);
struct Unk_17d57c0_Arg3 {
    u32 _0[0x7];
    s32 field_1c;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d57c0_Arg3, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17d57c0_Arg3, field_20, 0x20);
struct Unk_239b378_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_239b378_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_239b378_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239b378_Data, field_10, 0x10);
struct Unk_17d57c0_Self_20 {
    u32 _0[0x49];
    u8 field_124[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d57c0_Self_20, field_124, 0x124);
void Unk_17d60b0_set(Unk_17d60b0*);
u32 Unk_178e5f0(void*, Unk_1791080_Device*, Unk_178e150_Shader*);
void Unk_17d60c0(void*, void*, u32);
void Unk_17d60f0(void*);
void Unk_17d63b0(void*);
extern Unk_239b378_Data Unk_239b378;

inline void* operator new[](decltype(sizeof(0)), void* p) noexcept {
    return p;
}
extern "C" void* memset(void*, int, unsigned long);
struct Unk_17d57c0_It {
    u8 _0[0x124];
    u8 field_124[0x58];
    u8 _17c[4];
    inline Unk_17d57c0_It() { memset(field_124, 0xff, 0x58); }
};
// 0x71017d57c0
void Unk_17d57c0(void* a0, void* a1, void* a2, void* a3, bool a4) {
    Unk_17d57c0_Self* self = static_cast<Unk_17d57c0_Self*>(a0);
    Unk_17d57c0_Arg2* p2_ = static_cast<Unk_17d57c0_Arg2*>(a2);
    Unk_17d57c0_Arg3* p3_ = static_cast<Unk_17d57c0_Arg3*>(a3);
    self->field_8 = p3_;
    s32 v0 = p3_->field_1c;
    self->field_30 = v0;
    Unk_17d57c0_Self_20* r0 = p2_->vf2(
        0x20 | (reinterpret_cast<u64>(
                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v0))) +
                    v0) &
                0x1ffffffffffffff)
                   << 7,
        0x80);
    s32 v1 = self->field_30;
    self->field_28 = r0;
    new (r0) Unk_17d57c0_It[v1];
    self->field_20 = r0;
    if (a4) {
        self->field_18 = a1;
        if (self->field_30 >= 1) {
            Unk_17d60b0_set(reinterpret_cast<Unk_17d60b0*>(r0));
            if (self->field_30 >= 2) {
                s64 v2 = 1;
                do {
                    Unk_17d60b0_set(reinterpret_cast<Unk_17d60b0*>(
                        reinterpret_cast<Unk_Stride<0x180>*>(self->field_20) + v2));
                    v2 = v2 + 1;
                } while (v2 < self->field_30);
            }
        }
    } else {
        self->field_18 = nullptr;
        if (self->field_30 >= 1) {
            s64 v3 = 0;
            do {
                void* p1 = self->field_8->field_20;
                u64 v4 = Unk_239b378.field_0;
                u64 v5 = Unk_239b378.field_8;
                Unk_17d57c0_S0* p2 = reinterpret_cast<Unk_17d57c0_S0*>(
                    *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v4 + v3 * 0x40));
                Unk_17d57c0_S1* p3 = reinterpret_cast<Unk_17d57c0_S1*>(
                    *reinterpret_cast<u64*>(static_cast<u8*>(p1) + v5 + v3 * 0x40));
                Unk_17d57c0_S2* p4 = reinterpret_cast<Unk_17d57c0_S2*>(*reinterpret_cast<u64*>(
                    static_cast<u8*>(p1) + Unk_239b378.field_10 + v3 * 0x40));
                u32 v6;
                if (p2 != nullptr) {
                    v6 = Unk_178e5f0(p2->field_68, static_cast<Unk_1791080_Device*>(a1),
                                     reinterpret_cast<Unk_178e150_Shader*>(p2));
                } else {
                    v6 = 3;
                }
                void* p5 = static_cast<Unk_Stride<0x40>*>(p1) + v3;
                u32 v7;
                bool v8;
                if (p3 != nullptr && v6 != 0) {
                    v7 = Unk_178e5f0(p3->field_68, static_cast<Unk_1791080_Device*>(a1),
                                     reinterpret_cast<Unk_178e150_Shader*>(p3));
                    v8 = true;
                } else {
                    v7 = v6;
                    v8 = false;
                }
                u32 v9;
                if (p4 != nullptr && v7 != 0) {
                    Unk_178e5f0(p4->field_68, static_cast<Unk_1791080_Device*>(a1),
                                reinterpret_cast<Unk_178e150_Shader*>(p4));
                    v9 = 2;
                } else {
                    v9 = v8;
                }
                Unk_17d60b0_set(reinterpret_cast<Unk_17d60b0*>(
                    reinterpret_cast<Unk_Stride<0x180>*>(self->field_20) + v3));
                Unk_17d60c0(reinterpret_cast<Unk_Stride<0x180>*>(self->field_20) + v3, p5, v9);
                Unk_17d60f0(reinterpret_cast<Unk_Stride<0x180>*>(self->field_20) + v3);
                Unk_17d63b0(reinterpret_cast<Unk_Stride<0x180>*>(self->field_20) + v3);
                self->field_10 = v9;
                ++v3;
            } while (v3 < self->field_30);
        }
    }
    self->field_0 = 1;
}

// What Unk_17d5ed0 sets up from the last shader of a set.
struct Unk_17d5c20_Slot {
    void* field_0;
    u8 _8[0x38];

    Unk_17d5c20_Slot() : field_0(nullptr) {}
};
PKMN_SIZE_ASSERT(Unk_17d5c20_Slot, 0x40);

struct Unk_17d5c20_Shader {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d5c20_Shader, field_68, 0x68);

struct Unk_17d5c20_Self {
    u8 field_0;
    u8 _1[7];
    Unk_17d57c0_Arg3* field_8;
    u32 field_10;  // the place of the last shader set up
    u8 _14[4];
    Unk_17d5c20_Slot* field_18;  // field_28 of them
    void* field_20;              // their memory
    s32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d5c20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d5c20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d5c20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d5c20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d5c20_Self, field_28, 0x28);

struct Unk_17d5c20_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};

void Unk_17d5ed0(void*, void*);

// The shader at place `k` of set `i`.
static inline Unk_17d5c20_Shader* Unk_17d5c20_Get(void* sets, s64 i, int k) {
    return *reinterpret_cast<Unk_17d5c20_Shader**>(static_cast<u8*>(sets) +
                                                   (&Unk_239b378.field_0)[k] + i * 0x40);
}

static inline u32 Unk_17d5c20_Init(Unk_17d5c20_Shader* shader, void* device) {
    return Unk_178e5f0(shader->field_68, static_cast<Unk_1791080_Device*>(device),
                       reinterpret_cast<Unk_178e150_Shader*>(shader));
}

// 0x71017d5c20
void Unk_17d5c20(void* a0, void* device, void* allocator, void* a3) {
    Unk_17d5c20_Self* self = static_cast<Unk_17d5c20_Self*>(a0);
    Unk_17d57c0_Arg3* source = static_cast<Unk_17d57c0_Arg3*>(a3);
    self->field_8 = source;
    self->field_28 = source->field_1c;
    void* slots = static_cast<Unk_17d5c20_Allocator*>(allocator)->vf2(
        sizeof(Unk_17d5c20_Slot) * self->field_28 + 0x20, 0x80);
    self->field_20 = slots;
    self->field_18 = new (slots) Unk_17d5c20_Slot[self->field_28];
    for (s64 i = 0; i < self->field_28; ++i) {
        void* sets = self->field_8->field_20;
        Unk_17d5c20_Shader* a = Unk_17d5c20_Get(sets, i, 0);
        Unk_17d5c20_Shader* b = Unk_17d5c20_Get(sets, i, 1);
        Unk_17d5c20_Shader* c = Unk_17d5c20_Get(sets, i, 2);
        u32 result = 3;
        u32 last = 0;
        if (a != nullptr)
            result = Unk_17d5c20_Init(a, device);
        if (b != nullptr && result != 0) {
            result = Unk_17d5c20_Init(b, device);
            last = 1;
        }
        if (c != nullptr && result != 0) {
            result = Unk_17d5c20_Init(c, device);
            last = 2;
        }
        void* program = Unk_17d5c20_Get(sets, i, last)->field_68;
        Unk_17d5ed0(&self->field_18[i], program);
        self->field_10 = last;
    }
    self->field_0 = 1;
}
