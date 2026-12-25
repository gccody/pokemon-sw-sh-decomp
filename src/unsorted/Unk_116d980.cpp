// Scope: common
#include <types.h>
struct Unk_59b090;
struct Unk_59b0d0;
struct Unk_59b100;
struct Unk_59b140;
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
struct Unk_116d980_Self_10_60;
struct Unk_116d980_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116d980_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116d980_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116d980_Self_10, field_60, 0x60);
struct Unk_116d980_Self_10_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_116d980_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116d980_Local28, field_0, 0x0);
struct Unk_116d980_Self {
    u64 _0[0x2];
    Unk_116d980_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116d980_Self, field_10, 0x10);
void* Unk_b4a5e0();
u64 Unk_59b090_call(const Unk_59b090*, u64);
u32 Unk_59b0d0_call(const Unk_59b0d0*, u64);
u64 Unk_59b100_call(const Unk_59b100*, u64);
f32 Unk_59b140_call(const Unk_59b140*, u64);

// 0x710116d980
u32 Unk_116d980(void* a0) {
    Unk_116d980_Self* self = static_cast<Unk_116d980_Self*>(a0);
    Unk_116d980_Self_10* p0 = self->field_10;
    if (p0 == nullptr || __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return 0;
    }
    {
        {
            Unk_116d980_Self_10* p1 = self->field_10;
            void* p3;
            if (p1 != nullptr) {
                Unk_116d980_Self_10_60* p2 = p1->field_60;
                if (p2 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()),
                                                 static_cast<Unk_239a418_Type*>(Unk_b4a5e0()))) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                }
            } else {
                p3 = nullptr;
            }
            Unk_116d980_Local28 l1;
            {
                Unk_5cfaf0_Name l0(("app_state"));
                *reinterpret_cast<u64*>(&l1) =
                    Unk_59b090_call(static_cast<const Unk_59b090*>(p3), reinterpret_cast<u64>(&l0));
            }
            if (l1.field_0 == 0 || Unk_59b0d0_call(static_cast<const Unk_59b0d0*>(p3),
                                                   reinterpret_cast<u64>(&l1)) == 3) {
                {
                    Unk_5cfaf0_Name l2(("fi_move_speed"));
                    *reinterpret_cast<u64*>(&l1) = Unk_59b100_call(
                        static_cast<const Unk_59b100*>(p3), reinterpret_cast<u64>(&l2));
                }
                if (l1.field_0 != 0) {
                    f32 r0 = Unk_59b140_call(static_cast<const Unk_59b140*>(p3),
                                             reinterpret_cast<u64>(&l1));
                    return r0 == 1.0f ? 3 : (r0 >= 0.5f) << 1;
                }
            }
        }
    }
    return 0;
}
