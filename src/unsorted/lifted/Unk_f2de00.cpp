// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1377d60;
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_67bdb0;
struct Unk_67bdc0;
struct Unk_ffa4b0;
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    const Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_f2de00_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x348];
    void* field_600;
    u8 _608[0x18];
    bool field_620;
};
PKMN_OFFSET_ASSERT(Unk_f2de00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f2de00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f2de00_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f2de00_Self, field_620, 0x620);
struct Unk_f31720_Self_68;
struct Unk_f31720_Self {
    u64 _0[0xd];
    Unk_f31720_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x4];
    u32 field_84;
    u64 field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f31720_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f31720_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f31720_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f31720_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f31720_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f31720_Self, field_a8, 0xa8);
struct Unk_f31720_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f31720_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f31720_Self_68 {
    u64 _0[0xc];
    Unk_f31720_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f31720_Self_68, field_60, 0x60);
struct Unk_f31720_S1;
struct Unk_f31720_S0 {
    u64 _0[0xf];
    Unk_f31720_S1* field_78;
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f31720_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f31720_S0, field_80, 0x80);
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_f31720_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f31720_S1, field_48, 0x48);
struct Unk_f31720_S3 {
    u64 _0[0x1];
};
struct Unk_23fbb10 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_f32200_Self_68;
struct Unk_f32200_Self {
    u64 _0[0xd];
    Unk_f32200_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x4];
    u32 field_84;
    u64 field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f32200_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f32200_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f32200_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f32200_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f32200_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f32200_Self, field_a8, 0xa8);
struct Unk_f32200_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f32200_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f32200_Self_68 {
    u64 _0[0xc];
    Unk_f32200_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f32200_Self_68, field_60, 0x60);
struct Unk_f32200_S1;
struct Unk_f32200_S0 {
    u64 _0[0xf];
    Unk_f32200_S1* field_78;
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f32200_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f32200_S0, field_80, 0x80);
struct Unk_f32200_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f32200_S1, field_48, 0x48);
struct Unk_f32200_S3 {
    u64 _0[0x1];
};
struct Unk_f33c10_Local38;
struct Unk_24ba4e0_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f33c10_Local38 vf2();
};
struct Unk_f33c10_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f33c10_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f33c10_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x6c];
    u32 field_ec;
};
PKMN_OFFSET_ASSERT(Unk_f33c10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f33c10_Self, field_ec, 0xec);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3a];
    Unk_24ba4e0_Data_0_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d0, 0x1d0);
struct Unk_f33c10_Local38_0;
struct Unk_f33c10_Local38 {
    Unk_f33c10_Local38() {}
    Unk_f33c10_Local38(const Unk_f33c10_Local38&);
    Unk_f33c10_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f33c10_Local38, field_0, 0x0);
struct Unk_f33c10_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33c10_S0, field_48, 0x48);
struct Unk_f33c10_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33c10_Local38_0, field_48, 0x48);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e83870(Unk_23f4760*, const char*, f32);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e1a00(void*, bool);
bool Unk_eb8e80(u64);
void Unk_e80580(u64, u32, u32);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_67c7e0(char*, u64, const u16*, u64);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
extern "C" int atoi(const char*);
void Unk_ffa4b0_set(Unk_ffa4b0*, u32, u64);
extern Unk_24ba668_Data_0* Unk_24ba668;
bool Unk_1377d60_check(const Unk_1377d60*);
bool Unk_f344c0();
void Unk_f33430(void*, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

struct Unk_2431de8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100c3b970
inline const Unk_239a418_Type* Unk_c3b970() {
    static Unk_239a418_Type type(Unk_2431de8::Unk_GetType());
    return &type;
}

// 0x7100f2de00
void Unk_f2de00(void* a0, bool a1, bool a2) {
    Unk_f2de00_Self* self = static_cast<Unk_f2de00_Self*>(a0);
    s32 v0 = a1 & 1;
    if (self->field_620 != v0) {
        self->field_620 = v0;
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
                   !(a1 & 1) ? "anime_new_out" : "anime_new_in");
    }
    if (a1 & 1) {
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_ptn_new");
        Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_ptn_new",
                   static_cast<f32>(static_cast<u32>(a2 & 1)));
    }
    u64 l0;
    l0 = 0xaa9746b0d29093b6;
    Unk_e83c60(reinterpret_cast<u64>(self->field_100),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0));
    Unk_14e1a00(self->field_600, self->field_620);
}

// 0x7100f31720
void Unk_f31720(void* a0) {
    Unk_f31720_Self* self = static_cast<Unk_f31720_Self*>(a0);
    if (!Unk_eb8e80(self->field_a8)) {
        return;
    }
    self->field_84 = 5;
    self->field_7c = 0x23;
    Unk_e80580(self->field_88, 0, 1);
    Unk_e80580(self->field_90, 0, 1);
    Unk_f31720_Self_68* p0 = self->field_68;
    Unk_f31720_S0* p2;
    if (p0 != nullptr) {
        Unk_f31720_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            const Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<const Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f31720_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    void* p3 = Unk_24ba668->field_c0;
    if (p2->field_80 != 0) {
        Unk_f31720_S1* p4 = p2->field_78;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_f31720_S2*>(&p4->field_48)->vf2();
        }
        void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p4));
        Unk_f31720_S3 l0;
        Unk_67c7e0(
            reinterpret_cast<char*>(&l0), 8, static_cast<const u16*>(r2),
            static_cast<u64>(Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p4))));
        s32 r3 = atoi(reinterpret_cast<const char*>(&l0));
        if (p4 != nullptr) {
            reinterpret_cast<Unk_f31720_S2*>(&p4->field_48)->vf3();
        }
        Unk_ffa4b0_set(static_cast<Unk_ffa4b0*>(p3), 2,
                       static_cast<u64>(static_cast<u32>(1 | static_cast<u16>(r3) << 0x10)));
        return;
    }
    Unk_ffa4b0_set(static_cast<Unk_ffa4b0*>(p3), 2, 0);
}

// 0x7100f32200
void Unk_f32200(void* a0) {
    Unk_f32200_Self* self = static_cast<Unk_f32200_Self*>(a0);
    if (!Unk_eb8e80(self->field_a8)) {
        return;
    }
    self->field_84 = 5;
    self->field_7c = 0x23;
    Unk_e80580(self->field_88, 0, 1);
    Unk_e80580(self->field_90, 0, 1);
    Unk_f32200_Self_68* p0 = self->field_68;
    Unk_f32200_S0* p2;
    if (p0 != nullptr) {
        Unk_f32200_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            const Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<const Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f32200_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    void* p3 = Unk_24ba668->field_c0;
    if (p2->field_80 != 0) {
        Unk_f32200_S1* p4 = p2->field_78;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_f32200_S2*>(&p4->field_48)->vf2();
        }
        void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p4));
        Unk_f32200_S3 l0;
        Unk_67c7e0(
            reinterpret_cast<char*>(&l0), 8, static_cast<const u16*>(r2),
            static_cast<u64>(Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p4))));
        s32 r3 = atoi(reinterpret_cast<const char*>(&l0));
        if (p4 != nullptr) {
            reinterpret_cast<Unk_f32200_S2*>(&p4->field_48)->vf3();
        }
        Unk_ffa4b0_set(static_cast<Unk_ffa4b0*>(p3), 6,
                       static_cast<u64>(static_cast<u32>(1 | static_cast<u16>(r3) << 0x10)));
        return;
    }
    Unk_ffa4b0_set(static_cast<Unk_ffa4b0*>(p3), 6, 0);
}

// 0x7100f33c10
void Unk_f33c10(void* a0) {
    Unk_f33c10_Self* self = static_cast<Unk_f33c10_Self*>(a0);
    Unk_f33c10_Local38 l0 = Unk_24ba4e0->field_1d0->vf2();
    Unk_f33c10_Local38_0* p0 = l0.field_0;
    Unk_f33c10_S0* p2;
    if (p0 != nullptr) {
        Unk_f33c10_S0* p1 = Unk_LockWith<Unk_f33c10_S0, Unk_2432a18::Unk_GetType>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    bool r0 = Unk_1377d60_check(reinterpret_cast<const Unk_1377d60*>(p2));
    Unk_f33c10_S1* p3 = reinterpret_cast<Unk_f33c10_S1*>(&p2->field_48);
    if (p2 != nullptr) {
        p3->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f33c10_Local38_0_48*>(&p0->field_48)->vf3();
    }
    if (r0) {
        return;
    }
    if (Unk_f344c0()) {
        self->field_7c = 6;
        self->field_ec = 0;
        Unk_f33430(self, 0, 1);
        return;
    }
    self->field_7c = 0x11;
}
