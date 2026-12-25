// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_17876b0;
struct Unk_17876c0_Info;
struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Region;
struct Unk_17887f0_Texture;
struct Unk_5f8bc0_Self;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ed1eb0_Local68 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local68, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local68, field_1c, 0x1c);
struct Unk_ed1eb0_Local90 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local90, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Local90, field_1c, 0x1c);
struct Unk_ed1eb0_Self_60;
struct Unk_ed1eb0_Self {
    u64 _0[0xc];
    Unk_ed1eb0_Self_60* field_60;
    u8 _68[0xc8];
    void* field_130;
    u8 _138[0x130];
    void* field_268;
    u8 field_270;
};
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Self, field_270, 0x270);
struct Unk_24ba728_Data_0 {
    u32 _0[0x2171];
    f32 field_85c4;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_85c4, 0x85c4);
struct Unk_ed1eb0_Self_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ed1eb0_Self_60, field_58, 0x58);
bool Unk_691f10(void*, u32);
void Unk_17876c0(Unk_17876c0_Info*);
s32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
s32 Unk_5f8c40(const Unk_5f8bc0_Self*);
void Unk_17876b0_set(Unk_17876b0*);
void* Unk_5f3260(u64);
void Unk_1788d40(Unk_1787d90_CommandBuffer*,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Region*,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Region*,
                 s32);
void Unk_609420(void*);
void Unk_ed2050(void*);
extern void* Unk_24ba320;
extern Unk_24ba728_Data_0* Unk_24ba728;
extern s32 Unk_2777120;

// 0x7100ed1eb0
void Unk_ed1eb0(void* a0) {
    Unk_ed1eb0_Self* self = static_cast<Unk_ed1eb0_Self*>(a0);
    void* p0 = Unk_24ba320;
    if (Unk_691f10(p0, 0x20)) {
        Unk_24ba728_Data_0* p1 = Unk_24ba728;
        f32 v0 = p1->field_85c4;
        void* p2 = self->field_130;
        Unk_ed1eb0_Local68 l0;
        memset(&l0, 0, 0x24);
        void* p3 = &l0.field_18;
        Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l0));
        l0.field_c = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p2));
        l0.field_10 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p2));
        Unk_17876b0_set(static_cast<Unk_17876b0*>(p3));
        l0.field_18 = 0;
        l0.field_1c = 0;
        void* p4 = self->field_268;
        Unk_ed1eb0_Local90 l1;
        memset(&l1, 0, 0x24);
        Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l1));
        u8 v1 = self->field_270;
        s32 r0 = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p4));
        u32 v3;
        if (v0 != 1.0f && v1 != 0) {
            f32 v2 = v0 * static_cast<f32>(r0);
            s32 r1 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p4));
            l1.field_c = static_cast<s32>(__builtin_floorf(v2));
            v3 = static_cast<s32>(__builtin_floorf(v0 * static_cast<f32>(r1)));
        } else {
            l1.field_c = r0;
            v3 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p4));
        }
        l1.field_10 = v3;
        Unk_17876b0_set(reinterpret_cast<Unk_17876b0*>(&l1.field_18));
        l1.field_18 = 0;
        l1.field_1c = 0;
        Unk_ed1eb0_Self_60* p5 = self->field_60;
        void* r2 = Unk_5f3260(reinterpret_cast<u64>(p2));
        void* r3 = Unk_5f3260(reinterpret_cast<u64>(p4));
        s32 v4 = Unk_2777120;
        void* p6 = p5->field_58;
        Unk_1788d40(
            reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p6) + v4),
            static_cast<const Unk_17887f0_Texture*>(r2),
            reinterpret_cast<const Unk_17887f0_Region*>(&l0),
            static_cast<const Unk_17887f0_Texture*>(r3),
            reinterpret_cast<const Unk_17887f0_Region*>(&l1), 0);
        Unk_609420(self);
        return;
    }
    Unk_ed2050(self);
}
