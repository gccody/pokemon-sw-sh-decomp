// Scope: common
#include <types.h>
template <typename>
struct Unk_59bee0_Tag {};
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
struct Unk_11fd7f0_Arg1_0_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_241c508;
struct Unk_2419ad0;
struct Unk_11fd7f0_Arg1_0_68;
struct Unk_11fd7f0_Arg1_0 {
    u64 _0[0xd];
    Unk_11fd7f0_Arg1_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11fd7f0_Arg1_0, field_68, 0x68);
struct Unk_11fd7f0_Arg1_0_68 {
    u64 _0[0xc];
    Unk_11fd7f0_Arg1_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11fd7f0_Arg1_0_68, field_60, 0x60);
struct Unk_11fd7f0_S0 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
void Unk_1130c20(u64, u32);
template <class T0>
T0* Unk_113d860(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

template <typename T>
inline T* Unk_FindObject(void* owner) {
    return Unk_113d860<T>(static_cast<Unk_27771c8*>(owner), Unk_59bee0_Tag<T>());
}

template <typename T>
inline T* Unk_FindPart(void* owner) {
    return Unk_59bee0<T>(static_cast<Unk_27771c8*>(owner), Unk_59bee0_Tag<T>());
}

// 0x71011fd7f0
void Unk_11fd7f0(void*, void* a1) {
    Unk_11fd7f0_Arg1_0** p1_ = static_cast<Unk_11fd7f0_Arg1_0**>(a1);
    Unk_11fd7f0_Arg1_0* p0 = *p1_;
    Unk_11fd7f0_Arg1_0_68* p1 = p0->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_11fd7f0_Arg1_0_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1130c20(reinterpret_cast<u64>(Unk_FindObject<Unk_241c508>(p3)), 1);
    Unk_11fd7f0_Arg1_0_68* p4 = p0->field_68;
    void* p6;
    if (p4 != nullptr) {
        Unk_11fd7f0_Arg1_0_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r1 = p5->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_11fd7f0_S0 l0;
    Unk_1130c20(reinterpret_cast<u64>(Unk_FindPart<Unk_2419ad0>(p6)), 1);
}
