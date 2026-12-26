// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: the textures a material captures.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

struct Unk_17a0000_Accessor;

struct Unk_17a5b20_Result;

struct Unk_17a5b20_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_17a5b20_Result* vf9();
};

struct Unk_17a5b20_Result {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17a5b20_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a5b20_Result, field_10, 0x10);

struct Unk_17a5b20_S0 {
    u16 field_0;
    u8 _2[0x6];
    Unk_17a5b20_S1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a5b20_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a5b20_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a5b20_S0, field_8, 0x8);

struct Unk_17a5b20_Arg3_20;

struct Unk_17a5b20_Arg3 {
    u64 _0[0x4];
    Unk_17a5b20_Arg3_20* field_20;
    u8 _28[0x78];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17a5b20_Arg3, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17a5b20_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a5b20_Arg3, field_a0, 0xa0);

struct Unk_17a5b20_Arg3_20 {
    u64 _0[0x8];
    Unk_17a0000_Accessor* field_40;
};
PKMN_OFFSET_ASSERT(Unk_17a5b20_Arg3_20, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a5b20_Arg3_20, field_40, 0x40);

struct Unk_27fd720 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};

struct Unk_27fd7e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27fd720::Unk_GetType());
        return &type;
    }
};

struct Unk_27fd7c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27fd720::Unk_GetType());
        return &type;
    }
};

void Unk_179fec0(void*, void*);

void* Unk_17a0150(void*, u32);

void* Unk_179e360(void*);

struct Unk_17a0000_T;

void Unk_17a0000(Unk_17a0000_T*, u64, void*, u64, Unk_17a0000_Accessor*, const char*);

struct Unk_17a5b20_Self {
    u8 _0[0x10];
    u32 field_10;
    u32 field_14_0 : 2;
    u32 field_14_2 : 2;
    u32 field_14_4 : 2;
    u32 field_14_6 : 3;
    u32 field_14_9 : 23;
    void* field_18;
    int Unk_Count() const { return field_14_0; }
};
PKMN_OFFSET_ASSERT(Unk_17a5b20_Self, field_18, 0x18);
template <class K, class T>
static inline T* Unk_As(T* p) {
    Unk_239a418_Type* kind = K::Unk_GetType();
    if (p != nullptr && Unk_IsKind(p->vf0(), kind))
        return p;
    return nullptr;
}
static inline void Unk_Each(const Unk_17a5b20_S0* maps,
                            u8 count,
                            u64 a1,
                            void* device,
                            const Unk_17a5b20_Arg3* args) {
    for (u8 i = 0; i < count; ++i) {
        const Unk_17a5b20_S0* p1 = &maps[i];
        if (p1->field_0 & 0x100) {
            Unk_17a5b20_S1* source = p1->field_8;
            Unk_17a5b20_Result* a = Unk_As<Unk_27fd7c8, Unk_17a5b20_Result>(source->vf9());
            Unk_17a5b20_Result* b = Unk_As<Unk_27fd7e8, Unk_17a5b20_Result>(source->vf9());
            if (a != nullptr)
                Unk_179fec0(Unk_17a0150(args->field_a0, p1->field_0 >> 9 & 7), a->field_10);
            else if (b != nullptr) {
                void* r = Unk_179e360(args->field_a0);
                Unk_17a0000(static_cast<Unk_17a0000_T*>(r), a1, device,
                            reinterpret_cast<u64>(args->field_20), args->field_20->field_40,
                            static_cast<const char*>(b->field_10));
            }
        }
    }
}

// 0x71017a5b20: each texture map that comes from a capture or from vector graphics set up by its
// kind
void Unk_17a5b20(const Unk_17a5b20_Self* self, u64 a1, void* device, const Unk_17a5b20_Arg3* args) {
    Unk_Each(static_cast<const Unk_17a5b20_S0*>(self->field_18), self->Unk_Count(), a1, device,
             args);
}
