// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1394530_T;
struct Unk_e83430;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_14a4900_Localb8 {
    u8 field_0;
    u8 _1[0x67];
};
PKMN_OFFSET_ASSERT(Unk_14a4900_Localb8, field_0, 0x0);
struct Unk_14a4900_Self_8e0;
struct Unk_14a4900_Self_8e8;
struct Unk_14a4900_Self_8f0;
struct Unk_14a4900_Self_8f8;
struct Unk_14a4900_Self_900;
struct Unk_14a4900_Self_908;
struct Unk_14a4900_Self_910;
struct Unk_14a4900_Self_918;
struct Unk_14a4900_Self_920;
struct Unk_14a4900_Self_928;
struct Unk_14a4900_Self_930;
struct Unk_14a4900_Self_938;
struct Unk_14a4900_Self_940;
struct Unk_14a4900_Self_948;
struct Unk_14a4900_Self_950;
struct Unk_14a4900_Self_958;
struct Unk_14a4900_Self_960;
struct Unk_14a4900_Self_968;
struct Unk_14a4900_Self_970;
struct Unk_14a4900_Self_978;
struct Unk_14a4900_Self_980;
struct Unk_14a4900_Self_988;
struct Unk_14a4900_Self_990;
struct Unk_14a4900_Self_998;
struct Unk_14a4900_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x10c];
    s32 field_5d4;
    u8 _5d8[0x100];
    u32 field_6d8;
    u32 field_6dc;
    void* field_6e0;
    void* field_6e8;
    u8 _6f0[0x1f0];
    Unk_14a4900_Self_8e0* field_8e0;
    Unk_14a4900_Self_8e8* field_8e8;
    Unk_14a4900_Self_8f0* field_8f0;
    Unk_14a4900_Self_8f8* field_8f8;
    Unk_14a4900_Self_900* field_900;
    Unk_14a4900_Self_908* field_908;
    Unk_14a4900_Self_910* field_910;
    Unk_14a4900_Self_918* field_918;
    Unk_14a4900_Self_920* field_920;
    Unk_14a4900_Self_928* field_928;
    Unk_14a4900_Self_930* field_930;
    Unk_14a4900_Self_938* field_938;
    Unk_14a4900_Self_940* field_940;
    Unk_14a4900_Self_948* field_948;
    Unk_14a4900_Self_950* field_950;
    Unk_14a4900_Self_958* field_958;
    Unk_14a4900_Self_960* field_960;
    Unk_14a4900_Self_968* field_968;
    Unk_14a4900_Self_970* field_970;
    Unk_14a4900_Self_978* field_978;
    Unk_14a4900_Self_980* field_980;
    Unk_14a4900_Self_988* field_988;
    Unk_14a4900_Self_990* field_990;
    Unk_14a4900_Self_998* field_998;
    u8 _9a0[0xc0];
    u64 field_a60;
    u8 _a68[0x18];
    u8 field_a80[0x60];
    u64 field_ae0;
    u8 _ae8[0x18];
    u8 field_b00[0x68];
    void* field_b68;
};
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_6dc, 0x6dc);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_14a4900_Self, field_b68, 0xb68);
struct Unk_14a4900_Self_8e0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_8e8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_8f0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_8f8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_900 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_908 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_910 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_918 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_920 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_928 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_930 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_938 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_940 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_948 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_950 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_958 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_960 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_968 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_970 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_978 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_980 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_988 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_990 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_Self_998 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14a4900_S3 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14a4900_S3, field_58, 0x58);
struct Unk_14a4900_S5 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_24ba4e0_Data_0_280_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a4900_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14a4900_S0, field_0, 0x0);
struct Unk_14a4900_Local120 {
    u8 field_0;
    u8 _1[0x67];
};
PKMN_OFFSET_ASSERT(Unk_14a4900_Local120, field_0, 0x0);
struct Unk_14a4900_S4 {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_14a4900_S4, field_18, 0x18);
struct Unk_24ba4e0_Data_0_280;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x50];
    Unk_24ba4e0_Data_0_280* field_280;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_280, 0x280);
struct Unk_24ba4e0_Data_0_280 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_280, field_48, 0x48);
struct Unk_14a4900_S1 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_14a4900_S1, field_e0, 0xe0);
struct Unk_14a4900_S2 {
    u64 _0[0x2];
    Unk_14a4900_S1* field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_14a4900_S2, field_10, 0x10);
void Unk_1498f60(void*, u64, u32, void*, u8);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_1394530(Unk_1394530_T*, s32, u16, bool);
void Unk_1500c40(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71014a4900
void Unk_14a4900(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_14a4900_Self* self = static_cast<Unk_14a4900_Self*>(a0);
    s32 v0 = self->field_5d4;
    u32 v1 =
        static_cast<Unk_14a4900_S0*>(reinterpret_cast<Unk_ItemsAt<Unk_14a4900_S2, 0x6f0>*>(self)
                                         ->Unk_At(v0)
                                         .field_10->field_e0)[a1]
            .field_0;
    Unk_14a4900_Localb8 l0;
    void* p3;
    void* p4;
    u32 v3;
    if (v0 == 0) {
        u64 v2 = self->field_a60;
        if (v2 != 0) {
            void* p0 = self->field_a80;
            l0.field_0 = v1;
            reinterpret_cast<void (*)(void*, void*)>(v2)(p0, &l0);
        }
        void* p1 = self->field_b68;
        void* p2 = self->field_6e8;
        self->field_6dc = a1;
        p3 = p1;
        p4 = p2;
        v3 = 3;
    } else {
        u64 v4 = self->field_ae0;
        if (v4 != 0) {
            void* p5 = self->field_b00;
            l0.field_0 = v1;
            reinterpret_cast<void (*)(void*, void*)>(v4)(p5, &l0);
        }
        void* p6 = self->field_b68;
        void* p7 = self->field_6e0;
        self->field_6d8 = a1;
        p3 = p6;
        p4 = p7;
        v3 = 4;
    }
    Unk_1498f60(p3, static_cast<u64>(v3), v1, p4, 0);
    self->field_8e0->field_58_0 = false;
    self->field_8e8->field_58_0 = false;
    self->field_8f0->field_58_0 = false;
    self->field_8f8->field_58_0 = false;
    self->field_900->field_58_0 = false;
    self->field_908->field_58_0 = false;
    self->field_910->field_58_0 = false;
    self->field_918->field_58_0 = false;
    self->field_920->field_58_0 = false;
    self->field_928->field_58_0 = false;
    self->field_930->field_58_0 = false;
    self->field_938->field_58_0 = false;
    self->field_940->field_58_0 = false;
    self->field_948->field_58_0 = false;
    self->field_950->field_58_0 = false;
    self->field_958->field_58_0 = false;
    self->field_960->field_58_0 = false;
    self->field_968->field_58_0 = false;
    self->field_970->field_58_0 = false;
    self->field_978->field_58_0 = false;
    self->field_980->field_58_0 = false;
    self->field_988->field_58_0 = false;
    self->field_990->field_58_0 = false;
    self->field_998->field_58_0 = false;
    Unk_14a4900_S3* p8 =
        reinterpret_cast<Unk_14a4900_S3*>(reinterpret_cast<u64*>(&self->field_8e0)[a3]);
    p8->field_58 |= 1;
    Unk_14a4900_Local120 l1;
    memset(&l1, 0, 0x64);
    snprintf(reinterpret_cast<char*>(&l1), 0x64, "L_icon_pose_%02d", a3);
    u8 v5 = l1.field_0;
    void* p9 = self->field_100;
    memset(&l0, 0, 0x64);
    if (v5 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(&l1), "check_on");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "check_on");
    }
    u64 v6 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    *reinterpret_cast<u64*>(&l0) = v6;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p9), &l0);
    static_cast<u8*>(
        reinterpret_cast<Unk_ItemsAt<Unk_14a4900_S4, 0x6f0>*>(self)->Unk_At(v0).field_18)[a1] = 0;
    reinterpret_cast<Unk_ItemsAt<Unk_14a4900_S5*, 0x9a0>*>(self)->Unk_At(a3)->field_58_0 = false;
    Unk_24ba4e0_Data_0* p10 = Unk_24ba4e0;
    s32 v7 = self->field_5d4;
    Unk_24ba4e0_Data_0_280* p11 = p10->field_280;
    u32 v8;
    u32 v10;
    if (v7 != 0) {
        if (p11 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_280_48*>(&p11->field_48)->vf2();
            v8 = 5;
            Unk_1394530(reinterpret_cast<Unk_1394530_T*>(p11), v8, static_cast<u16>(v1), false);
            reinterpret_cast<Unk_24ba4e0_Data_0_280_48*>(&p11->field_48)->vf3();
            u64 v9 = self->field_4c0;
            if (v9 == 0) {
                return;
            }
            Unk_1500c40(v9);
            return;
        }
        v10 = 5;
    } else {
        if (p11 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_280_48*>(&p11->field_48)->vf2();
            v8 = 4;
            Unk_1394530(reinterpret_cast<Unk_1394530_T*>(p11), v8, static_cast<u16>(v1), false);
            reinterpret_cast<Unk_24ba4e0_Data_0_280_48*>(&p11->field_48)->vf3();
            u64 v11 = self->field_4c0;
            if (v11 == 0) {
                return;
            }
            Unk_1500c40(v11);
            return;
        }
        v10 = 4;
    }
    Unk_1394530(nullptr, v10, static_cast<u16>(v1), false);
    u64 v12 = self->field_4c0;
    if (v12 != 0) {
        Unk_1500c40(v12);
    }
}
