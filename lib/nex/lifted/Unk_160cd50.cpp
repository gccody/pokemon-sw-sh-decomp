// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>

namespace nn { namespace nex { struct InetAddress; } }
void Unk_15b6e10(void*);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_160cd50_Local28 {
    Unk_160cd50_Local28() {}
    Unk_160cd50_Local28(const Unk_160cd50_Local28&);
    u64 _0[0x1];
};
struct nn::nex::InetAddress {
    InetAddress();
    ~InetAddress();
};
struct Unk_160cd50_Localc8_0;
struct Unk_160cd50_Localc8 {
    Unk_160cd50_Localc8_0* field_0;
    u8 field_8[0x90];
};
PKMN_OFFSET_ASSERT(Unk_160cd50_Localc8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_160cd50_Localc8, field_8, 0x8);
struct Unk_160cd50_Self_48;
struct Unk_160cd50_Self {
    u64 _0[0x9];
    Unk_160cd50_Self_48* field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_160cd50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_160cd50_Self, field_50, 0x50);
struct Unk_160cd50_Localc8_0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_160cd50_Localc8_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160cd50_Localc8_0, field_c, 0xc);
struct Unk_160cd50_Self_48 {
    Unk_160cd50_Self_48* field_0;
    Unk_160cd50_Self_48** field_8;
    Unk_160cd50_Localc8_0* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160cd50_Self_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_160cd50_Self_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160cd50_Self_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160cd50_Self_48, field_18, 0x18);
struct Unk_1610660_Self_138;
struct Unk_1610660_Self_1f0;
struct Unk_244dc08 {
    virtual ~Unk_244dc08();
    union { u8 _8[0x130]; };
    Unk_1610660_Self_138* field_138;
    u8 field_140[0xb0];
    Unk_1610660_Self_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_244dc08, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_244dc08, field_1f0, 0x1f0);
struct Unk_2451a00 : Unk_244dc08 {
    inline ~Unk_2451a00();
};
struct Unk_2451a60 : Unk_2451a00 {
    ~Unk_2451a60();
    static void operator delete(void* p) { Unk_15b6e10(p); }
};
struct Unk_1610660_Self_1f0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1610660_Self_138 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1610660_Self_138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610660_Self_138, field_c, 0xc);
Unk_160cd50_Local28 Unk_15b8d60();
void Unk_1618200(void*, void*);
void Unk_15b9390(u64);
inline Unk_244dc08::~Unk_244dc08() {

}

inline Unk_2451a00::~Unk_2451a00() {
    Unk_1610660_Self_138* p0 = static_cast<Unk_2451a60*>(this)->field_138;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
    }
    reinterpret_cast<nn::nex::InetAddress*>(static_cast<Unk_2451a60*>(this)->field_140)->~InetAddress();
}

// 0x710160cd50
void Unk_160cd50(void* a0) {
    Unk_160cd50_Self* self = static_cast<Unk_160cd50_Self*>(a0);
    Unk_160cd50_Local28 l0 = Unk_15b8d60();
    Unk_160cd50_Self_48* p0 = self->field_48;
    Unk_160cd50_Localc8 l1;
    new (reinterpret_cast<nn::nex::InetAddress*>(l1.field_8)) nn::nex::InetAddress();
    Unk_160cd50_Localc8_0* p1 = p0->field_10;
    l1.field_0 = p1;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), 1);
    Unk_1618200(reinterpret_cast<nn::nex::InetAddress*>(l1.field_8), reinterpret_cast<nn::nex::InetAddress*>(p0->field_18));
    Unk_160cd50_Self_48* p2 = self->field_48;
    Unk_160cd50_Self_48* p3 = p2->field_0;
    p3->field_8 = p2->field_8;
    *p2->field_8 = p3;
    --self->field_50;
    Unk_160cd50_Localc8_0* p4 = p2->field_10;
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
    if (v0 == 0 && p4->field_c == 0) {
        p4->field_c = 1;
        p4->vf1();
    }
    reinterpret_cast<nn::nex::InetAddress*>(p2->field_18)->~InetAddress();
    Unk_15b9390(reinterpret_cast<u64>(p2));
    Unk_160cd50_Localc8_0* p5 = l1.field_0;
    u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), -1);
    if (v1 == 0 && p5->field_c == 0) {
        p5->field_c = 1;
        p5->vf1();
    }
    reinterpret_cast<nn::nex::InetAddress*>(l1.field_8)->~InetAddress();
}

// 0x7101610660
Unk_2451a60::~Unk_2451a60() {
    Unk_1610660_Self_1f0* p1 = field_1f0;
    if (p1 != nullptr) {
        p1->vf1();
        field_1f0 = nullptr;
    }
}
