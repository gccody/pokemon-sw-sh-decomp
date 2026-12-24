// Scope: common
#include <types.h>
struct Unk_13471e0_Store;
struct Unk_1373320_R;
struct Unk_1373460_R;
struct Unk_13735a0_R;
struct Unk_24ba4e0_Type;
struct Unk_135fd90_Return {
    u8 field_0;
    u64 field_8;
};
struct Unk_137e480_Result_58 {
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
    virtual u64 vf10(void*);
};
struct Unk_1372e90_Self {
    u64 _0[0xc];
    u8 field_60[0x1f50];
    u8 field_1fb0[0x50c20];
    u32 field_52bd0;
    u32 field_52bd4;
    u32 field_52bd8;
    u8 _52bdc[0x4];
    u64 field_52be0;
    u8 field_52be8[0x538];
    bool field_53120;
};
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_1fb0, 0x1fb0);
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_52bd0, 0x52bd0);
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_52bd4, 0x52bd4);
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_52bd8, 0x52bd8);
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_52be0, 0x52be0);
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_52be8, 0x52be8);
PKMN_OFFSET_ASSERT(Unk_1372e90_Self, field_53120, 0x53120);
struct Unk_137e480_Result {
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_58, 0x58);
struct Unk_24329f0_Data {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24329f0_Data, field_4, 0x4);
struct Unk_24329f8_Data {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24329f8_Data, field_4, 0x4);
struct Unk_2432a00_Data {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2432a00_Data, field_4, 0x4);
struct Unk_2432a08_Data {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2432a08_Data, field_4, 0x4);
struct Unk_2432a10_Data {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2432a10_Data, field_4, 0x4);
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u8 Unk_13744b0(Unk_13471e0_Store*, const u32&, Unk_1373320_R&, const u64&);
u8 Unk_13746d0(Unk_13471e0_Store*, const u32&, Unk_1373460_R&, const u64&);
u8 Unk_13748f0(Unk_13471e0_Store*, const u32&, Unk_13735a0_R&, const u64&);
struct Unk_134d020_Pieces {
    u8 field_0;
    u32 field_4;
};
Unk_134d020_Pieces Unk_134d020(Unk_13471e0_Store*, const u32&);
Unk_135fd90_Return Unk_135fd90(Unk_13471e0_Store*, const u32&);
struct Unk_135e220_Pieces {
    u8 field_0;
    u8 field_1;
};
Unk_135e220_Pieces Unk_135e220(Unk_13471e0_Store*, const u32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f34180;
extern u8 Unk_1f34184;
extern u8 Unk_1f34188;
extern Unk_24329f0_Data Unk_24329f0 __attribute__((visibility("hidden")));
extern u8 Unk_24329f4 __attribute__((visibility("hidden")));
extern Unk_24329f8_Data Unk_24329f8 __attribute__((visibility("hidden")));
extern u8 Unk_24329fc __attribute__((visibility("hidden")));
extern Unk_2432a00_Data Unk_2432a00 __attribute__((visibility("hidden")));
extern u8 Unk_2432a04 __attribute__((visibility("hidden")));
extern Unk_2432a08_Data Unk_2432a08 __attribute__((visibility("hidden")));
extern u8 Unk_2432a0c __attribute__((visibility("hidden")));
extern Unk_2432a10_Data Unk_2432a10 __attribute__((visibility("hidden")));
extern u8 Unk_2432a14 __attribute__((visibility("hidden")));

inline void Unk_13744b0_OrSkip(Unk_137e480_Result* store,
                               const u32& key,
                               Unk_1373320_R& to,
                               const u64& size) {
    if (!Unk_13744b0(reinterpret_cast<Unk_13471e0_Store*>(store), key, to, size)) {
        if (store->field_58 != nullptr) {
            store->field_58->vf10(const_cast<u32*>(&key));
        }
    }
}
inline void Unk_13746d0_OrSkip(Unk_137e480_Result* store,
                               const u32& key,
                               Unk_1373460_R& to,
                               const u64& size) {
    if (!Unk_13746d0(reinterpret_cast<Unk_13471e0_Store*>(store), key, to, size)) {
        if (store->field_58 != nullptr) {
            store->field_58->vf10(const_cast<u32*>(&key));
        }
    }
}
inline void Unk_13748f0_OrSkip(Unk_137e480_Result* store,
                               const u32& key,
                               Unk_13735a0_R& to,
                               const u64& size) {
    if (!Unk_13748f0(reinterpret_cast<Unk_13471e0_Store*>(store), key, to, size)) {
        if (store->field_58 != nullptr) {
            store->field_58->vf10(const_cast<u32*>(&key));
        }
    }
}

// 0x7101372e90
void Unk_1372e90(void* a0) {
    Unk_1372e90_Self* self = static_cast<Unk_1372e90_Self*>(a0);
    Unk_13744b0_OrSkip(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0),
                       *reinterpret_cast<u32*>(&Unk_1f34180),
                       *reinterpret_cast<Unk_1373320_R*>(self->field_60), 0x1f50);
    Unk_13746d0_OrSkip(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0),
                       *reinterpret_cast<u32*>(&Unk_1f34184),
                       *reinterpret_cast<Unk_1373460_R*>(self->field_1fb0), 0x50c20);
    Unk_13748f0_OrSkip(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0),
                       *reinterpret_cast<u32*>(&Unk_1f34188),
                       *reinterpret_cast<Unk_13735a0_R*>(self->field_52be8), 0x538);
    Unk_137e480_Result* r3 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0),
                                         *reinterpret_cast<s32*>(&Unk_24329f0));
    Unk_134d020_Pieces r4 = Unk_134d020(reinterpret_cast<Unk_13471e0_Store*>(r3),
                                        *reinterpret_cast<u32*>(Unk_24329f0.field_4));
    u64 v0 = r4.field_4;
    if (!r4.field_0) {
        Unk_137e480_Result_58* p3 = r3->field_58;
        if (p3 != nullptr) {
            p3->vf10(&Unk_24329f4);
        }
    }
    self->field_52bd8 = static_cast<u32>(v0);
    Unk_137e480_Result* r5 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0),
                                         *reinterpret_cast<s32*>(&Unk_24329f8));
    Unk_134d020_Pieces r6 = Unk_134d020(reinterpret_cast<Unk_13471e0_Store*>(r5),
                                        *reinterpret_cast<u32*>(Unk_24329f8.field_4));
    u64 v1 = r6.field_4;
    if (!r6.field_0) {
        Unk_137e480_Result_58* p4 = r5->field_58;
        if (p4 != nullptr) {
            p4->vf10(&Unk_24329fc);
        }
    }
    self->field_52bd0 = static_cast<u32>(v1);
    Unk_137e480_Result* r7 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0),
                                         *reinterpret_cast<s32*>(&Unk_2432a00));
    Unk_134d020_Pieces r8 = Unk_134d020(reinterpret_cast<Unk_13471e0_Store*>(r7),
                                        *reinterpret_cast<u32*>(Unk_2432a00.field_4));
    u64 v2 = r8.field_4;
    if (!r8.field_0) {
        Unk_137e480_Result_58* p5 = r7->field_58;
        if (p5 != nullptr) {
            p5->vf10(&Unk_2432a04);
        }
    }
    self->field_52bd4 = static_cast<u32>(v2);
    Unk_137e480_Result* r9 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0),
                                         *reinterpret_cast<s32*>(&Unk_2432a08));
    Unk_135fd90_Return r10 = Unk_135fd90(reinterpret_cast<Unk_13471e0_Store*>(r9),
                                         *reinterpret_cast<u32*>(Unk_2432a08.field_4));
    if (!r10.field_0) {
        Unk_137e480_Result_58* p6 = r9->field_58;
        if (p6 != nullptr) {
            p6->vf10(&Unk_2432a0c);
        }
    }
    self->field_52be0 = r10.field_8;
    Unk_137e480_Result* r11 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0),
                                          *reinterpret_cast<s32*>(&Unk_2432a10));
    Unk_135e220_Pieces r12 = Unk_135e220(reinterpret_cast<Unk_13471e0_Store*>(r11),
                                         *reinterpret_cast<u32*>(Unk_2432a10.field_4));
    if (!r12.field_0) {
        Unk_137e480_Result_58* p7 = r11->field_58;
        if (p7 != nullptr) {
            p7->vf10(&Unk_2432a14);
        }
    }
    self->field_53120 = r12.field_1 != 0;
}
