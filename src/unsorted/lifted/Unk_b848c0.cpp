// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8158;
struct Unk_5cfaf0_Name;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_b848c0_Arg2 {
    u64 _0[0x4];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_b848c0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b848c0_Arg2, field_28, 0x28);
struct Unk_b848c0_Local60_18;
struct Unk_b848c0_Local60 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    u64 field_10;
    Unk_b848c0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b848c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b848c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b848c0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b848c0_Local60, field_18, 0x18);
struct Unk_b848c0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6(void*);
};
struct Unk_b848c0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b848c0_Local80_18;
struct Unk_b848c0_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_b848c0_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b848c0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b848c0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b848c0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b848c0_Local80, field_18, 0x18);
struct Unk_b848c0_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b848c0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x34];
    Unk_b848c0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_b848c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b848c0_Self, field_b0, 0xb0);
struct Unk_27d88b8_Data {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_b848c0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27d88b8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d88b8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d88b8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d88b8_Data, field_18, 0x18);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7b8;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x768];
    Unk_24ba5a8_Data_0_90_7b8* field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b8, 0x7b8);
struct Unk_b848c0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b848c0_Local60_18, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_7b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b8, field_48, 0x48);
struct Unk_b848c0_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b848c0_Local80_18, field_48, 0x48);
void* Unk_ce0300(void*, void*);
void* Unk_ce04c0(void*, void*, u32);
extern "C" unsigned long strlen(const char*);
void Unk_793f30(Unk_23a8158*, const Unk_5cfaf0_Name*, const Unk_5cfaf0_Name*);
extern u32 Unk_27d8898;
extern Unk_27d88b8_Data Unk_27d88b8 __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100b848c0
void* Unk_b848c0(void* a0, void* a1, void* a2) {
    Unk_b848c0_Self* self = static_cast<Unk_b848c0_Self*>(a0);
    Unk_b848c0_Arg2* p2_ = static_cast<Unk_b848c0_Arg2*>(a2);
    if (self->field_78 != 0) {
        return self;
    }
    if (p2_->field_20 != 0) {
        Unk_b848c0_Self_b0* p0 = self->field_b0;
        if (p0 == nullptr) {
            return nullptr;
        }
        u64 v0 = p2_->field_28;
        u32 v1;
        switch (v0) {
            default:
                return p0;
            case 0x167ceda85886a1e3:
            case 0x40e51597f9803559: {
                v1 = 1;
                break;
            }
            case 0x23d58a04e2221889:
            case 0xf96dfe0e5ef8a783: {
                v1 = 2;
                break;
            }
            case 0xef9edd532fb85bc3: {
                v1 = 3;
                break;
            }
        }
        u64 l1;
        Unk_b848c0_Local60 l0;
        l0.field_0 = v1;
        l1 = p0->vf6(&l0);
        l0.field_18 = nullptr;
        u32 v2 = Unk_27d8898;
        u64 v3 = Unk_27d88b8.field_0;
        void* p1 = Unk_27d88b8.field_8;
        *reinterpret_cast<u64*>(&l0) = v3;
        l0.field_8 = p1;
        u64 v4 = Unk_27d88b8.field_10;
        Unk_b848c0_Local60_18* p2 = Unk_27d88b8.field_18;
        l0.field_10 = v4;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_b848c0_Local60_18_48*>(&p2->field_48)->vf2();
        }
        Unk_b848c0_Local60_18* p3 = l0.field_18;
        l0.field_18 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b848c0_Local60_18_48*>(&p3->field_48)->vf3();
        }
        Unk_24ba5a8_Data_0_90* p4 = Unk_24ba5a8->field_90;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_7b8* p5 = p4->field_7b8;
        bool v7;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p5->field_48)->vf2();
            void* r0 = Unk_ce0300(p5, &l1);
            bool v6;
            if (r0 != nullptr) {
                void* r1 = Unk_ce04c0(p5, r0, v2);
                if (r1 != nullptr) {
                    u64 r2 = strlen(static_cast<const char*>(r1));
                    u64 v5 = Unk_Hash(static_cast<const char*>(r1));
                    *reinterpret_cast<u64*>(&l0) = v5;
                    l0.field_10 = r2;
                    Unk_b848c0_Local60_18* p6 = l0.field_18;
                    l0.field_8 = r1;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_b848c0_Local60_18_48*>(&p6->field_48)->vf3();
                        l0.field_18 = nullptr;
                    }
                    l0.field_18 = nullptr;
                    v6 = true;
                } else {
                    v6 = false;
                }
            } else {
                v6 = false;
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p5->field_48)->vf3();
            v7 = v6;
        } else {
            v7 = false;
        }
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf3();
        }
        if (v7) {
            Unk_b848c0_Local80 l2;
            l2.field_0 = 0x9200010e908f0c9b;
            l2.field_8 = "GroundAttributes";
            l2.field_10 = 0x10;
            l2.field_18 = nullptr;
            Unk_793f30(static_cast<Unk_23a8158*>(a1), reinterpret_cast<const Unk_5cfaf0_Name*>(&l2),
                       reinterpret_cast<const Unk_5cfaf0_Name*>(&l0));
            Unk_b848c0_Local80_18* p7 = l2.field_18;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_b848c0_Local80_18_48*>(&p7->field_48)->vf3();
                l2.field_18 = nullptr;
            }
        }
        Unk_b848c0_Local60_18* p8 = l0.field_18;
        if (p8 == nullptr) {
            return nullptr;
        }
        u64 r3 = reinterpret_cast<Unk_b848c0_Local60_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<void*>(r3);
    }
    return self;
}
