// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eb8930_Params;
struct Unk_eb8ea0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1413930_Local48 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1413930_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1413930_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1413930_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1413930_Local48, field_12, 0x12);
struct Unk_1413930_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_1413930_Self_68;
struct Unk_1413930_Self {
    u64 _0[0xd];
    Unk_1413930_Self_68* field_68;
    u8 _70[0x10];
    Unk_23f6218* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1413930_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1413930_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1413930_Self, field_88, 0x88);
struct Unk_1413930_Self_68 {
    u64 _0[0xc];
    Unk_1413930_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1413930_Self_68, field_60, 0x60);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24384b0 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_1413a50(void*);
void Unk_140dac0(void*, void*, void*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_24389c0 __attribute__((visibility("hidden")));

// 0x7101413930
u32 Unk_1413930(void* a0) {
    Unk_1413930_Self* self = static_cast<Unk_1413930_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
        return 0;
    }
    u32 r0 = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80));
    switch (r0) {
        case 0: {
            Unk_1413a50(self);
            Unk_1413930_Local48 l0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            l0.field_10 = 0x101;
            l0.field_12 = false;
            Unk_1413930_Self_68* p0 = self->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_1413930_Self_68_60* p1 = p0->field_60;
                if (p1 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()),
                                                 Unk_24384b0::Unk_GetType())) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
            Unk_140dac0(p2, &l0, Unk_Temporary(static_cast<u64>(0x95feb205f48f38f3)), false);
            self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
            Unk_1502120((&Unk_24389c0)->Unk_5cfad0());
            self->field_88 = 1;
            return 0;
        }
        case 1:
            return r0;
        default:
            return 0;
    }
}
