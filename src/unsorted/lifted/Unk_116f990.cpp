// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_116f990_Self_58;
struct Unk_116f990_Self_60;
struct Unk_116f990_Self_78;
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
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_116f990_Self_58* field_58;
    Unk_116f990_Self_60* field_60;
    Unk_116f990_Self_60* field_68;
    u64 field_70;
    Unk_116f990_Self_78* field_78;
    u8 _80[0x14];
    u8 field_94[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_94, 0x94);
struct Unk_241c010 : Unk_239a418 {
    ~Unk_241c010();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_116f990_Self_60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_116f990_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116f990_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116f990_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116f990_Self_60, field_18, 0x18);
struct Unk_116f990_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_116f990_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116f990_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116f990_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_239a418::~Unk_239a418() {
    Unk_116f990_Self_58* p0 = static_cast<Unk_241c010*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_116f990_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_241c010*>(this)->field_58 = nullptr;
}

// 0x710116f990
Unk_241c010::~Unk_241c010() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_94));
    Unk_116f990_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        Unk_116f990_Self_60* p2 = field_68;
        if (p2 != p1) {
            Unk_116f990_Self_60* p3 = p2;
            do {
                Unk_116f990_Self_60* p4 =
                    reinterpret_cast<Unk_116f990_Self_60*>(reinterpret_cast<u8*>(p3) - 0x80);
                u64 v0 = p4->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p4) + 0x20;
                    p4->field_10 = 0;
                    p4->field_18 = 0;
                    p4->field_0 = 0;
                    p4->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = field_60;
        field_68 = p1;
        field_78->vf3(p5, field_70 - reinterpret_cast<u64>(p5), 0x10);
    }
}
