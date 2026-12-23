// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_ce1010_Self_58;
struct Unk_ce1010_Self_80;
struct Unk_ce1010_Self_98;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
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
    Unk_ce1010_Self_58* field_58;
    u8 _60[0xc];
    u8 field_6c[0x14];
    Unk_ce1010_Self_80* field_80;
    Unk_ce1010_Self_80* field_88;
    u64 field_90;
    Unk_ce1010_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
struct Unk_23e37f0 : Unk_239a418 {
    ~Unk_23e37f0();
    virtual Unk_239a418_Type* vf_type() { return Unk_23e37f0::Unk_GetType(); }
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    u64 _a0;
    u8 _a8[0x48];
};
struct Unk_ce1010_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ce1010_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce1010_Self_80 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ce1010_Self_80, field_8, 0x8);
struct Unk_ce1010_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce1010_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_239a418::~Unk_239a418() {
    Unk_ce1010_Self_58* p0 = static_cast<Unk_23e37f0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ce1010_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23e37f0*>(this)->field_58 = nullptr;
}

// 0x7100ce1010
Unk_23e37f0::~Unk_23e37f0() {
    Unk_ce1010_Self_80* p1 = field_80;
    if (p1 != nullptr) {
        Unk_ce1010_Self_80* p2 = field_88;
        if (p2 != p1) {
            Unk_ce1010_Self_80* p3 = p2;
            do {
                Unk_ce1010_Self_80* p4 =
                    reinterpret_cast<Unk_ce1010_Self_80*>(reinterpret_cast<u8*>(p3) - 0x80);
                reinterpret_cast<Unk_Callable*>(p4)->~Unk_Callable();
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = field_80;
        field_88 = p1;
        field_98->vf3(p5, field_90 - reinterpret_cast<u64>(p5), 0x10);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_6c));
}
