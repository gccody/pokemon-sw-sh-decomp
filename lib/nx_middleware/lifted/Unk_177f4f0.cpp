// Scope: common
#include <types.h>
#include <string.h>
struct Unk_1789c10_MemoryPool;
struct Unk_1790b60_Texture;
struct Unk_1790de0;
struct Unk_1791080_Device;
namespace nn { namespace fontll { struct OtfKerningTable; } }
namespace nn { namespace fontll { struct ScalableFontEngine; } }
struct Unk_177f4f0_S2_Links {
    Unk_177f4f0_S2_Links* field_0;
    Unk_177f4f0_S2_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_177f4f0_S2_Links, 0x10);
struct Unk_177f4f0_Self_58_Links {
    Unk_177f4f0_Self_58_Links* field_0;
    Unk_177f4f0_Self_58_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_177f4f0_Self_58_Links, 0x10);
struct Unk_177f4f0_Self_68_Links {
    Unk_177f4f0_Self_68_Links* field_0;
    Unk_177f4f0_Self_68_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_177f4f0_Self_68_Links, 0x10);
struct Unk_177f4f0_Self_78_Links {
    Unk_177f4f0_Self_78_Links* field_0;
    Unk_177f4f0_Self_78_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_177f4f0_Self_78_Links, 0x10);
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::fontll::ScalableFontEngine {
    u64 GetPointerToWorkBuffer();
    void FinalizeOtfKerningTable(nn::fontll::OtfKerningTable*, void (*)(void*, void*), void*);
    void Finalize();
    void GetError();
};
struct Unk_177f4f0_Self {
    u64 _0[0x1];
    nn::fontll::ScalableFontEngine* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x8];
    u8 field_30[0x20];
    Unk_177f4f0_Self_58_Links field_50;
    Unk_177f4f0_Self_68_Links field_60;
    Unk_177f4f0_Self_78_Links field_70;
    u8 _80[0x1804];
    u32 field_1884;
    u8 field_1888[0x349];
    u8 field_1bd1[0x3];
    u32 field_1bd4;
    u8 _1bd8[0x18];
    u64 field_1bf0;
    u64 field_1bf8;
    u64 field_1c00;
    u64 field_1c08;
    u64 field_1c10;
    u64 field_1c18;
    u64 field_1c20;
    u64 field_1c28;
    u64 field_1c30;
    u64 field_1c38;
    void* field_1c40;
    u8 _1c48[0x8];
    u8 field_1c50[0xd8];
    u8 field_1d28[0x48];
    u8 field_1d70[0x120];
    void* field_1e90;
    u8 _1e98[0x20];
    u8 field_1eb8;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1884, 0x1884);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1bd1, 0x1bd1);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1bd4, 0x1bd4);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1bf0, 0x1bf0);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1bf8, 0x1bf8);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c00, 0x1c00);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c08, 0x1c08);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c10, 0x1c10);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c18, 0x1c18);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c20, 0x1c20);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c28, 0x1c28);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c30, 0x1c30);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c38, 0x1c38);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c40, 0x1c40);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1c50, 0x1c50);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1d28, 0x1d28);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1d70, 0x1d70);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1e90, 0x1e90);
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self, field_1eb8, 0x1eb8);
struct Unk_177f4f0_S2;
struct Unk_177f4f0_S3 {
    u64 _0[0x1];
    Unk_177f4f0_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_S3, field_8, 0x8);
struct Unk_177f4f0_S2 {
    Unk_177f4f0_S2_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_S2, field_0, 0x0);
struct Unk_177f4f0_Self_58;
struct Unk_177f4f0_Self_58_0 {
    u64 _0[0x1];
    Unk_177f4f0_Self_58* field_8;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self_58_0, field_8, 0x8);
struct Unk_177f4f0_Self_58 {
    Unk_177f4f0_Self_58_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self_58, field_0, 0x0);
struct Unk_177f4f0_Self_68;
struct Unk_177f4f0_Self_68_0 {
    u64 _0[0x1];
    Unk_177f4f0_Self_68* field_8;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self_68_0, field_8, 0x8);
struct Unk_177f4f0_Self_68 {
    Unk_177f4f0_Self_68_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self_68, field_0, 0x0);
struct Unk_177f4f0_Self_78;
struct Unk_177f4f0_Self_78_0 {
    u64 _0[0x1];
    Unk_177f4f0_Self_78* field_8;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self_78_0, field_8, 0x8);
struct Unk_177f4f0_Self_78 {
    Unk_177f4f0_Self_78_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_Self_78, field_0, 0x0);
struct Unk_177f4f0_S1 {
    Unk_177f4f0_S2* field_0;
    Unk_177f4f0_S2* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_177f4f0_S1, field_8, 0x8);
struct Unk_177f4f0_S0 {
    u64 _0[0x8];
};
void Unk_1781840(void*, u64, u64);
void Unk_1790de0_set(Unk_1790de0*, u64);
void Unk_1790c30(Unk_1790b60_Texture*, const Unk_1791080_Device*);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);

// 0x710177f4f0
void Unk_177f4f0(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_177f4f0_Self* self = static_cast<Unk_177f4f0_Self*>(a0);
    u64 r0 = self->field_8->GetPointerToWorkBuffer();
    Unk_177f4f0_S0 l0;
    memset(&l0, 0, 0x40);
    u64 v0 = 0;
    for (;;) {
        u32 v2;
        if (*self->field_1bd1 != 0) {
            u32 v1 = self->field_1bd4;
            v2 = v1;
        } else {
            v2 = 1;
        }
        if (v0 >= static_cast<u64>(v2)) {
            break;
        }
        reinterpret_cast<u64*>(&l0)[v0] = reinterpret_cast<nn::fontll::ScalableFontEngine*>(static_cast<Unk_Stride<0xb8>*>(self->field_10) + v0)->GetPointerToWorkBuffer();
        v0 = v0 + 1;
    }
    s32 v4 = 0;
    for (u32 v3 = 0; v3 < self->field_1884; ++v3) {
        for (u32 v7 = 0; v7 < (*reinterpret_cast<Unk_ItemsAt<u8, 0x1888>*>(self)).Unk_At(v3); ++v7) {
            void* p0 = static_cast<void**>(self->field_1c40)[v4];
            if (p0 != nullptr) {
                self->field_8->FinalizeOtfKerningTable(static_cast<nn::fontll::OtfKerningTable*>(p0), reinterpret_cast<void (*)(void*, void*)>(a2), reinterpret_cast<void*>(a3));
                static_cast<void**>(self->field_1c40)[v4] = nullptr;
            }
            ++v4;
        }
    }
    self->field_8->Finalize();
    self->field_8->GetError();
    u64 v13 = 0;
    for (;;) {
        u32 v15;
        if (*self->field_1bd1 != 0) {
            u32 v14 = self->field_1bd4;
            v15 = v14;
        } else {
            v15 = 1;
        }
        if (v13 >= static_cast<u64>(v15)) {
            break;
        }
        reinterpret_cast<nn::fontll::ScalableFontEngine*>(static_cast<Unk_Stride<0xb8>*>(self->field_10) + v13)->Finalize();
        reinterpret_cast<nn::fontll::ScalableFontEngine*>(static_cast<Unk_Stride<0xb8>*>(self->field_10) + v13)->GetError();
        v13 = v13 + 1;
    }
    reinterpret_cast<void (*)(void*, u64)>(a2)(self->field_8, a3);
    self->field_8 = nullptr;
    reinterpret_cast<void (*)(void*, u64)>(a2)(self->field_10, a3);
    self->field_10 = nullptr;
    reinterpret_cast<void (*)(u64, u64)>(a2)(r0, a3);
    u64 v16 = 0;
    for (;;) {
        u32 v18;
        if (*self->field_1bd1 != 0) {
            u32 v17 = self->field_1bd4;
            v18 = v17;
        } else {
            v18 = 1;
        }
        if (v16 >= static_cast<u64>(v18)) {
            break;
        }
        reinterpret_cast<void (*)(u64, u64)>(a2)(reinterpret_cast<u64*>(&l0)[v16], a3);
        v16 = v16 + 1;
    }
    for (u32 v19 = 0; v19 < 0x100; ++v19) {
        Unk_177f4f0_S1* p1 = &reinterpret_cast<Unk_ItemsAt<Unk_177f4f0_S1, 0x80>*>(self)->Unk_At(v19);
        Unk_177f4f0_S2* p2 = p1->field_8;
        Unk_177f4f0_S2* p3 = p2;
        for (;;) {
            if (&p3->field_0 == reinterpret_cast<Unk_177f4f0_S2_Links*>(p1)) {
                break;
            }
            Unk_177f4f0_S3* p4 = reinterpret_cast<Unk_177f4f0_S3*>(p3->field_0.field_0);
            Unk_177f4f0_S2* p5 = reinterpret_cast<Unk_177f4f0_S2*>(p3->field_0.field_8);
            Unk_177f4f0_S3* p6 = reinterpret_cast<Unk_177f4f0_S3*>(p5->field_0.field_0);
            p4->field_8 = p5;
            p5->field_0.field_0 = p3->field_0.field_0;
            p6->field_8 = p3;
            p3->field_0.field_0 = reinterpret_cast<Unk_177f4f0_S2_Links*>(p6);
            Unk_177f4f0_S2* p7 = *reinterpret_cast<Unk_177f4f0_S2**>(reinterpret_cast<u8*>(p1) + 0x8);
            p3 = p7;
        }
    }
    for (;;) {
        Unk_177f4f0_Self_58* p8 = reinterpret_cast<Unk_177f4f0_Self_58*>(self->field_50.field_8);
        if (&p8->field_0 == &self->field_50) {
            break;
        }
        Unk_177f4f0_Self_58_0* p9 = reinterpret_cast<Unk_177f4f0_Self_58_0*>(p8->field_0.field_0);
        Unk_177f4f0_Self_58* p10 = reinterpret_cast<Unk_177f4f0_Self_58*>(p8->field_0.field_8);
        Unk_177f4f0_Self_58_0* p11 = reinterpret_cast<Unk_177f4f0_Self_58_0*>(p10->field_0.field_0);
        p9->field_8 = p10;
        p10->field_0.field_0 = p8->field_0.field_0;
        p11->field_8 = p8;
        p8->field_0.field_0 = reinterpret_cast<Unk_177f4f0_Self_58_Links*>(p11);
    }
    for (;;) {
        Unk_177f4f0_Self_68* p12 = reinterpret_cast<Unk_177f4f0_Self_68*>(self->field_60.field_8);
        if (&p12->field_0 == &self->field_60) {
            break;
        }
        Unk_177f4f0_Self_68_0* p13 = reinterpret_cast<Unk_177f4f0_Self_68_0*>(p12->field_0.field_0);
        Unk_177f4f0_Self_68* p14 = reinterpret_cast<Unk_177f4f0_Self_68*>(p12->field_0.field_8);
        Unk_177f4f0_Self_68_0* p15 = reinterpret_cast<Unk_177f4f0_Self_68_0*>(p14->field_0.field_0);
        p13->field_8 = p14;
        p14->field_0.field_0 = p12->field_0.field_0;
        p15->field_8 = p12;
        p12->field_0.field_0 = reinterpret_cast<Unk_177f4f0_Self_68_Links*>(p15);
    }
    for (;;) {
        Unk_177f4f0_Self_78* p16 = reinterpret_cast<Unk_177f4f0_Self_78*>(self->field_70.field_8);
        if (&p16->field_0 == &self->field_70) {
            break;
        }
        Unk_177f4f0_Self_78_0* p17 = reinterpret_cast<Unk_177f4f0_Self_78_0*>(p16->field_0.field_0);
        Unk_177f4f0_Self_78* p18 = reinterpret_cast<Unk_177f4f0_Self_78*>(p16->field_0.field_8);
        Unk_177f4f0_Self_78_0* p19 = reinterpret_cast<Unk_177f4f0_Self_78_0*>(p18->field_0.field_0);
        p17->field_8 = p18;
        p18->field_0.field_0 = p16->field_0.field_0;
        p19->field_8 = p16;
        p16->field_0.field_0 = reinterpret_cast<Unk_177f4f0_Self_78_Links*>(p19);
    }
    Unk_1781840(self->field_30, a2, a3);
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_18, a3);
    self->field_18 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1bf0, a3);
    self->field_1bf0 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1bf8, a3);
    self->field_1bf8 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c00, a3);
    self->field_1c00 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c08, a3);
    self->field_1c08 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c10, a3);
    self->field_1c10 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c18, a3);
    self->field_1c18 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c20, a3);
    self->field_1c20 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c28, a3);
    self->field_1c28 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c30, a3);
    self->field_1c30 = 0;
    reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_1c38, a3);
    self->field_1c38 = 0;
    reinterpret_cast<void (*)(void*, u64)>(a2)(self->field_1c40, a3);
    self->field_1c40 = nullptr;
    if (self->field_1eb8 != 0) {
        Unk_1790de0_set(reinterpret_cast<Unk_1790de0*>(self->field_1d28), a1);
        Unk_1790c30(reinterpret_cast<Unk_1790b60_Texture*>(self->field_1c50), reinterpret_cast<const Unk_1791080_Device*>(a1));
        void* p20 = self->field_1e90;
        if (p20 == self->field_1d70) {
            Unk_1789ca0(static_cast<Unk_1789c10_MemoryPool*>(p20), reinterpret_cast<Unk_1791080_Device*>(a1));
        }
    }
    if (*&self->field_1e90 == self->field_1d70) {
        reinterpret_cast<void (*)(u64, u64)>(a2)(self->field_20, a3);
        self->field_20 = 0;
    }
}

