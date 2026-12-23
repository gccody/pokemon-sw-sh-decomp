// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178e150_Shader;
struct Unk_1791080_Device;
struct Unk_17d60b0;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17d5ad0_Self_8;
struct Unk_17d5ad0_Self {
    u8 field_0;
    u8 _1[0x7];
    Unk_17d5ad0_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d5ad0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d5ad0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d5ad0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d5ad0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d5ad0_Self, field_20, 0x20);
struct Unk_17d5ad0_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d5ad0_S0, field_68, 0x68);
struct Unk_17d5ad0_S1 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d5ad0_S1, field_68, 0x68);
struct Unk_17d5ad0_S2 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d5ad0_S2, field_68, 0x68);
struct Unk_239b378_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_239b378_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_239b378_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239b378_Data, field_10, 0x10);
struct Unk_17d5ad0_Self_8 {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d5ad0_Self_8, field_20, 0x20);
u32 Unk_178e5f0(void*, Unk_1791080_Device*, Unk_178e150_Shader*);
void Unk_17d60b0_set(Unk_17d60b0*);
void Unk_17d60c0(void*, void*, u32);
void Unk_17d60f0(void*);
void Unk_17d63b0(void*);
extern Unk_239b378_Data Unk_239b378;

// 0x71017d5ad0
void* Unk_17d5ad0(void* a0, u32 a1) {
    Unk_17d5ad0_Self* self = static_cast<Unk_17d5ad0_Self*>(a0);
    u8 v0 = self->field_0;
    if (v0 == 0) {
        return nullptr;
    }
    void* p0 = self->field_20;
    u8 v1 = static_cast<u8*>(p0)[static_cast<s64>(static_cast<s32>(a1)) * 0x180];
    s64 v2 = static_cast<s64>(static_cast<s32>(a1));
    void* p18;
    if (v1 == 0) {
        Unk_17d5ad0_Self_8* p1 = self->field_8;
        void* p2 = p1->field_20;
        void* p3 = static_cast<Unk_Stride<0x40>*>(p2) + v2;
        u64 v3 = Unk_239b378.field_0;
        u64 v4 = Unk_239b378.field_8;
        u64 v5 = Unk_239b378.field_10;
        Unk_17d5ad0_S0* p4 = reinterpret_cast<Unk_17d5ad0_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(p3) + v3));
        Unk_17d5ad0_S1* p5 = reinterpret_cast<Unk_17d5ad0_S1*>(*reinterpret_cast<u64*>(static_cast<u8*>(p3) + v4));
        Unk_17d5ad0_S2* p6 = reinterpret_cast<Unk_17d5ad0_S2*>(*reinterpret_cast<u64*>(static_cast<u8*>(p3) + v5));
        u32 v6;
        if (p4 != nullptr) {
            void* p7 = self->field_18;
            void* p8 = p4->field_68;
            v6 = Unk_178e5f0(p8, static_cast<Unk_1791080_Device*>(p7), reinterpret_cast<Unk_178e150_Shader*>(p4));
        } else {
            v6 = 3;
        }
        u32 v7;
        bool v8;
        if (p5 != nullptr && v6 != 0) {
            void* p9 = self->field_18;
            void* p10 = p5->field_68;
            v7 = Unk_178e5f0(p10, static_cast<Unk_1791080_Device*>(p9), reinterpret_cast<Unk_178e150_Shader*>(p5));
            v8 = true;
        } else {
            v7 = v6;
            v8 = false;
        }
        u32 v9;
        if (p6 != nullptr && v7 != 0) {
            void* p11 = self->field_18;
            void* p12 = p6->field_68;
            Unk_178e5f0(p12, static_cast<Unk_1791080_Device*>(p11), reinterpret_cast<Unk_178e150_Shader*>(p6));
            v9 = 2;
        } else {
            v9 = v8;
        }
        void* p13 = self->field_20;
        u64 v10 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v2)) + v2) << 7;
        Unk_17d60b0_set(reinterpret_cast<Unk_17d60b0*>(static_cast<u8*>(p13) + v10));
        void* p14 = self->field_20;
        Unk_17d60c0(static_cast<u8*>(p14) + v10, p3, v9);
        void* p15 = self->field_20;
        Unk_17d60f0(static_cast<u8*>(p15) + v10);
        void* p16 = self->field_20;
        Unk_17d63b0(static_cast<u8*>(p16) + v10);
        void* p17 = self->field_20;
        self->field_10 = v9;
        p18 = p17;
    } else {
        p18 = p0;
    }
    return static_cast<Unk_Stride<0x180>*>(p18) + v2;
}
