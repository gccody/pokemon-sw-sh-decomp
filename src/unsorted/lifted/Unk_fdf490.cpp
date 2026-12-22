// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_fd7eb0;
struct Unk_fd80b0;
struct Unk_ffd7e0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_fdf490_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_fdf490_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fdf490_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fdf490_Self_68;
struct Unk_fdf490_Self_90;
struct Unk_fdf490_Self {
    u64 _0[0xd];
    Unk_fdf490_Self_68* field_68;
    Unk_fdf490_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_fdf490_Self_70* field_80;
    Unk_fdf490_Self_70* field_88;
    Unk_fdf490_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fdf490_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self, field_90, 0x90);
struct Unk_fdf490_Self_68_60 {
    virtual void* vf0();
};
struct Unk_fdf490_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fdf490_Self_90 {
    u64 _0[0x10];
    u64 field_80;
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_fdf490_Self_90, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self_90, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self_90, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_fdf490_Self_90, field_90, 0x90);
struct Unk_fdf490_Self_68 {
    u64 _0[0xc];
    Unk_fdf490_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fdf490_Self_68, field_60, 0x60);
struct Unk_fdf490_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fdf490_Self_70, field_48, 0x48);
struct Unk_fdf490_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fdf490_S0, field_48, 0x48);
struct Unk_2404b58 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_d0c0_String Unk_fd7fd0_getRef(const Unk_fd7eb0*);
Unk_d0c0_String Unk_fd7fb0_getRef(const Unk_fd7eb0*);
bool Unk_fdc260(void*);
bool Unk_ffd7e0_check(const Unk_ffd7e0*);
u64 Unk_fd80b0_getField78(const Unk_fd80b0*);

// 0x7100fdf490
void Unk_fdf490(void* a0) {
    Unk_fdf490_Self* self = static_cast<Unk_fdf490_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("DeterminePlayerPos");
    Unk_fdf490_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fdf490_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_fdf490_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    Unk_fdf490_Self_68* p2 = self->field_68;
    Unk_fdf490_Self_90* p4;
    if (p2 != nullptr) {
        Unk_fdf490_Self_68_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r0 = p3->vf0();
            Unk_239a418_Type* r1 = Unk_2404b58::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<Unk_fdf490_Self_90*>(reinterpret_cast<u8*>(p3) - 0x50);
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    self->field_90 = p4;
    new (&l0) Unk_d0c0_String(Unk_fd7fd0_getRef(reinterpret_cast<const Unk_fd7eb0*>(p4)));
    Unk_fdf490_Self_70* p5 = self->field_80;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fdf490_Self_70_48*>(&p5->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_fdf490_Self_70* p6 = l0.field_0;
    Unk_fdf490_Self_90* p7 = self->field_90;
    self->field_80 = p6;
    new (&l0) Unk_d0c0_String(Unk_fd7fb0_getRef(reinterpret_cast<const Unk_fd7eb0*>(p7)));
    Unk_fdf490_Self_70* p8 = self->field_88;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_fdf490_Self_70_48*>(&p8->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_fdf490_Self_70* p9 = l0.field_0;
    Unk_fdf490_Self_70* p10 = self->field_80;
    self->field_88 = p9;
    Unk_fdf490_S0* p12;
    if (p10 != nullptr) {
        Unk_fdf490_S0* p11 = Unk_LockIf<Unk_fdf490_S0, Unk_fdc260>(p10);
        p12 = p11;
    } else {
        p12 = nullptr;
    }
    bool r2 = Unk_ffd7e0_check(reinterpret_cast<const Unk_ffd7e0*>(p12));
    Unk_fdf490_S1* p13 = reinterpret_cast<Unk_fdf490_S1*>(&p12->field_48);
    if (p12 != nullptr) {
        p13->vf3();
    }
    Unk_fdf490_Self_90* p14 = self->field_90;
    u64 v0 = p14->field_80;
    u8 v1 = p14->field_88;
    u8 v2 = p14->field_90;
    p14->field_80 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p14) + 0x88) = 0;
    p14->field_8c = static_cast<u32>(-1);
    if (v2 != 0) {
        p14->field_90 = 0;
    }
    self->field_78 = v0 == Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(p14)) ? v1
                     : r2                                                                  ? 0
                                                                                           : 2;
}
