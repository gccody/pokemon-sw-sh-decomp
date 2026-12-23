// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_145a440_Self_18 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_18, field_e8, 0xe8);
struct Unk_145a440_Self_20 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_20, field_e8, 0xe8);
struct Unk_145a440_Self_28 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_28, field_e8, 0xe8);
struct Unk_145a440_Self_30 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_30, field_e8, 0xe8);
struct Unk_145a440_Self_38 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_38, field_e8, 0xe8);
struct Unk_145a440_Self_40 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_40, field_e8, 0xe8);
struct Unk_145a440_Self_48 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_48, field_e8, 0xe8);
struct Unk_145a440_Self_50 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_50, field_e8, 0xe8);
struct Unk_145a440_Self_58 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_58, field_e8, 0xe8);
struct Unk_145a440_Self_60 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_60, field_e8, 0xe8);
struct Unk_145a440_Self_68 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self_68, field_e8, 0xe8);
struct Unk_145a440_Self {
    u64 _0[0x3];
    Unk_145a440_Self_18* field_18;
    Unk_145a440_Self_20* field_20;
    Unk_145a440_Self_28* field_28;
    Unk_145a440_Self_30* field_30;
    Unk_145a440_Self_38* field_38;
    Unk_145a440_Self_40* field_40;
    Unk_145a440_Self_48* field_48;
    Unk_145a440_Self_50* field_50;
    Unk_145a440_Self_58* field_58;
    Unk_145a440_Self_60* field_60;
    Unk_145a440_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_145a440_Self, field_68, 0x68);

template <u32 N>
struct Unk_Element {
    u8 _0[N];
};
template <u32 N>
inline u64 Unk_Elements(u64 bytes) {
    return reinterpret_cast<Unk_Element<N>*>(bytes) - static_cast<Unk_Element<N>*>(nullptr);
}

// 0x710145a440
void Unk_145a440(u64 a0) {
    Unk_145a440_Self_18* p0 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_18;
    u64 v0 = p0->field_e8;
    if (v0 != 0) {
        p0->field_e8 = v0 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v0)) + v0)
                                << 2);
    }
    Unk_145a440_Self_20* p1 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_20;
    u64 v1 = p1->field_e8;
    if (v1 != 0) {
        p1->field_e8 = v1 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v1)) + v1)
                                << 2);
    }
    Unk_145a440_Self_28* p2 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_28;
    u64 v2 = p2->field_e8;
    if (v2 != 0) {
        p2->field_e8 = v2 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v2)) + v2)
                                << 2);
    }
    Unk_145a440_Self_30* p3 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_30;
    u64 v3 = p3->field_e8;
    if (v3 != 0) {
        p3->field_e8 = v3 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v3)) + v3)
                                << 2);
    }
    Unk_145a440_Self_38* p4 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_38;
    u64 v4 = p4->field_e8;
    if (v4 != 0) {
        p4->field_e8 = v4 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v4)) + v4)
                                << 2);
    }
    Unk_145a440_Self_40* p5 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_40;
    u64 v5 = p5->field_e8;
    if (v5 != 0) {
        p5->field_e8 = v5 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v5)) + v5)
                                << 2);
    }
    Unk_145a440_Self_48* p6 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_48;
    u64 v6 = p6->field_e8;
    if (v6 != 0) {
        p6->field_e8 = v6 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v6)) + v6)
                                << 2);
    }
    Unk_145a440_Self_50* p7 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_50;
    u64 v7 = p7->field_e8;
    if (v7 != 0) {
        p7->field_e8 = v7 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v7)) + v7)
                                << 2);
    }
    Unk_145a440_Self_58* p8 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_58;
    u64 v8 = p8->field_e8;
    if (v8 != 0) {
        p8->field_e8 = v8 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v8)) + v8)
                                << 2);
    }
    Unk_145a440_Self_60* p9 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_60;
    u64 v9 = p9->field_e8;
    if (v9 != 0) {
        p9->field_e8 = v9 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v9)) + v9)
                                << 2);
    }
    Unk_145a440_Self_68* p10 = reinterpret_cast<Unk_145a440_Self*>(a0)->field_68;
    u64 v10 = p10->field_e8;
    if (v10 == 0) {
        return;
    }
    p10->field_e8 =
        v10 -
        Unk_Elements<0xc>(
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v10)) + v10)
            << 2);
}
