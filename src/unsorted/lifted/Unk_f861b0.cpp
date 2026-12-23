// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct Unk_eaa580_Func {
    struct Header {
        u64 field_0;
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };
    Unk_eaa580_Func() : header() {}
    Unk_eaa580_Func(const Unk_eaa580_Func&);
    ~Unk_eaa580_Func() {
        if (header.field_8 != nullptr) {
            void (*destroy)(void*) = header.field_8;
            header = {};
            destroy(storage);
        }
    }
    Header header;
    u8 storage[0x60];
};
struct Unk_f861b0_Self_0 {
    u64 _0[0x16];
    u8 field_b0[0x10];
    struct alignas(16) {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x1c8];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    u8 _2b0[0x110];
    u64 field_3c0;
    bool field_3c8;
    u8 _3c9[0x7];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_f861b0_Self_0, field_3d0, 0x3d0);
struct alignas(16) Unk_f861b0_Local140 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f861b0_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f861b0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f861b0_Local140, field_20, 0x20);
struct Unk_f861b0_Arg3 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f861b0_Arg3, field_4, 0x4);
void Unk_ece0c0(Unk_eaa580_Func);
void Unk_f868b0(void*);
void Unk_f6cd80(void*);

// 0x7100f861b0
void Unk_f861b0(void* a0, void* a1, void* a2, void* a3) {
    Unk_f861b0_Self_0** self = static_cast<Unk_f861b0_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_f861b0_Arg3* p3_ = static_cast<Unk_f861b0_Arg3*>(a3);
    Unk_f861b0_Self_0* p0 = *self;
    u64 v0 = *p1_;
    u64 v1 = p0->field_3c0;
    if (v1 != v0) {
        return;
    }
    u8 v2 = *p2_;
    Unk_ece0c0(Unk_eaa580_Func());
    if (v2 == 0 || p3_->field_4 != 0) {
        Unk_f868b0(p0->field_3d0);
        Unk_f861b0_Local140 l0;
        memset(&l0, 0, 0x20);
        u64 v3 = p0->field_c8;
        if (v3 != 0) {
            p0->field_c0 = 0;
            p0->field_c8 = 0;
            p0->field_d0 = 0;
            p0->field_d8 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p0->field_e0);
            u64 v4 = l0.field_10;
            if (v4 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v4)(l0.field_20, p0->field_e0);
                *reinterpret_cast<Unk_Block16<0x20>*>(&p0->field_c0) =
                    *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            }
        }
        u64 v5 = l0.field_8;
        if (v5 != 0) {
            void* p1 = l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v5)(p1);
        }
        p0->field_2ac = 0x10;
        p0->field_2a8 = 1;
    } else {
        Unk_f6cd80(p0->field_b0);
    }
    p0->field_3c8 = false;
}
