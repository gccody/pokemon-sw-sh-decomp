// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_1178620_Self_58;
struct Unk_1178620_Self_60;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 _8;
    u64 _10;
    u64 _18;
    u64 _20;
    u64 _28;
    u64 _30;
    u64 _38;
    u64 _40;
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_239a418_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_1178620_Self_58* field_58;
    Unk_1178620_Self_60* field_60;
    u8 _68[0x4];
    u8 field_6c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6c, 0x6c);
struct Unk_241c670 : Unk_239a418 {
    ~Unk_241c670();
    virtual Unk_239a418_Type* vf_type() { return Unk_241c670::Unk_GetType(); }
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_1178620_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1178620_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1178620_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1178620_Self_60, field_48, 0x48);
struct Unk_1178620_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1178620_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_239a418::~Unk_239a418() {
    if (static_cast<Unk_241c670*>(this)->field_58 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1178620_Self_58_48*>(&static_cast<Unk_241c670*>(this)->field_58->field_48)
        ->vf3();
    static_cast<Unk_241c670*>(this)->field_58 = nullptr;
}

// 0x7101178620
Unk_241c670::~Unk_241c670() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_6c));
    Unk_1178620_Self_60* p0 = field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1178620_Self_60_48*>(&p0->field_48)->vf3();
        field_60 = nullptr;
    }
    Unk_1178620_Self_58* p1 = field_58;
}
