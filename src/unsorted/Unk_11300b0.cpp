// Scope: common
#include <types.h>
struct Unk_239bd80;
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
struct Unk_11300b0_Self_68;
struct Unk_2419800 {
    bool vf21(void*);
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x58];
    Unk_11300b0_Self_68* field_68;
    u8 _70[0x90];
    u64 field_100;
    u8 _108[0x138];
    u8 field_240[0x8];
    u64 field_248;
    u8 _250[0x100];
    u8 field_350[0x8];
    u64 field_358;
    u8 _360[0x100];
    void* field_460;
    u64 field_468;
};
struct Unk_11300b0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11300b0_Self_68 {
    u64 _0[0xc];
    Unk_11300b0_Self_68_60* field_60;
};
struct Unk_11300b0_Arg1_0 {
    u64 _0[0xd];
    void* field_68;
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
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void* Unk_b8ae40(void*, u64, u64);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
u64 Unk_1130200(void*, void*);
void Unk_598de0(u64, u64, u64, u8);

// 0x71011300b0
bool Unk_2419800::vf21(void* a0) {
    Unk_11300b0_Arg1_0** p1_ = static_cast<Unk_11300b0_Arg1_0**>(a0);
    if (field_248 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_11300b0_Self_68* p0 = field_68;
    void* p1 = field_240;
    void* p3;
    if (p0 != nullptr) {
        Unk_11300b0_Self_68_60* p2 = p0->field_60;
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
    void* r1 = Unk_b8ae40(p3, field_8, reinterpret_cast<u64>(p1));
    field_460 = r1;
    Unk_618ec0(r1, static_cast<Unk_239bd80*>((*p1_)->field_68), 8);
    if (field_358 == 0) {
        return true;
    }
    void* p4 = field_350;
    u64 r2 = Unk_1130200(this, &field_460);
    field_468 = r2;
    Unk_598de0(r2, field_100, reinterpret_cast<u64>(p4), 1);
    return true;
}
