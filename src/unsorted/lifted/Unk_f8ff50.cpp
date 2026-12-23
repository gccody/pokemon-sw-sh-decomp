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
struct Unk_f8ff50_Self_0 {
    u64 _0[0x14];
    u8 field_a0[0x10];
    struct alignas(16) {
        u64 field_b0;
        u64 field_b8;
        u64 field_c0;
        u64 field_c8;
    };
    u8 field_d0[0x128];
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
    u8 _200[0x8];
    u64 field_208;
    u8 field_210[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Self_0, field_210, 0x210);
struct alignas(16) Unk_f8ff50_Local140 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f8ff50_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f8ff50_Local140, field_20, 0x20);
struct Unk_f8ff50_Arg3 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f8ff50_Arg3, field_4, 0x4);
void Unk_ece0c0(Unk_eaa580_Func);
void Unk_f868b0(void*);
void Unk_f6cd80(void*);

// 0x7100f8ff50
void Unk_f8ff50(void* a0, void* a1, void* a2, void* a3) {
    Unk_f8ff50_Self_0** self = static_cast<Unk_f8ff50_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_f8ff50_Arg3* p3_ = static_cast<Unk_f8ff50_Arg3*>(a3);
    Unk_f8ff50_Self_0* p0 = *self;
    u64 v0 = *p1_;
    u64 v1 = p0->field_208;
    if (v1 != v0) {
        return;
    }
    u8 v2 = *p2_;
    Unk_ece0c0(Unk_eaa580_Func());
    if (v2 == 0 || p3_->field_4 != 0) {
        Unk_f868b0(p0->field_210);
        Unk_f8ff50_Local140 l0;
        memset(&l0, 0, 0x20);
        u64 v3 = p0->field_b8;
        if (v3 != 0) {
            p0->field_b0 = 0;
            p0->field_b8 = 0;
            p0->field_c0 = 0;
            p0->field_c8 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p0->field_d0);
            u64 v4 = l0.field_10;
            if (v4 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v4)(l0.field_20, p0->field_d0);
                *reinterpret_cast<Unk_Block16<0x20>*>(&p0->field_b0) =
                    *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            }
        }
        u64 v5 = l0.field_8;
        if (v5 != 0) {
            void* p1 = l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v5)(p1);
        }
        p0->field_1fc = 6;
        p0->field_1f8 = 1;
        return;
    }
    Unk_f6cd80(p0->field_a0);
}
