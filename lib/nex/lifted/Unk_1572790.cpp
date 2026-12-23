// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_158c660;
struct Unk_158ec60;
struct Unk_158f560;
struct Unk_16305b0;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { template <typename> struct qVector; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
struct Unk_1572790_Local50_0;
template <> struct std::__1::vector<Unk_158c660, nn::nex::MemAllocator<Unk_158c660>> {
    template <class T0> void __push_back_slow_path(T0&&);
    Unk_1572790_Local50_0* field_0;
    Unk_1572790_Local50_0* field_8;
    u64 field_10;
};
struct Unk_1572790_Local50_0 {
    virtual void vf0();
};
struct Unk_1572790_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1572790_Self, field_28, 0x28);
struct Unk_1579240_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1579240_Self, field_28, 0x28);
struct Unk_15794f0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15794f0_Self, field_8, 0x8);
struct Unk_1579940_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1579940_Self, field_28, 0x28);
struct Unk_157add0_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157add0_Self, field_28, 0x28);
struct Unk_157ae00_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157ae00_Self, field_8, 0x8);
struct Unk_157cd00_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157cd00_Self, field_28, 0x28);
struct Unk_158a790_S0 {
    u64 _0[0x3];
};
struct Unk_158a7e0_S0 {
    u64 _0[0x3];
};
struct Unk_158a830_S0 {
    u64 _0[0x3];
};
bool Unk_1576640(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<u64>&, const nn::nex::qVector<Unk_158c660>&, const bool&, void*);
void Unk_15b9390(u64);
void Unk_1572cf0(void*, void*, u64, u64, u64, u64, u32, u64, u64, u64, bool);
bool Unk_1579280(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_158f560&, const Unk_158ec60&, const bool&, void*);
bool Unk_1579610(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<Unk_158f560>&, const nn::nex::qVector<Unk_158ec60>&, const bool&, const bool&, void*, void*);
bool Unk_157aad0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<u64>&, const bool&, void*);
bool Unk_157cd30(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u8&);
void Unk_16305b0_set(Unk_16305b0*, u64, u64);
void Unk_1630290(Unk_16305b0*, const nn::nex::String&, u64);
void Unk_16303a0(Unk_16305b0*, const nn::nex::String&, const nn::nex::String&);
void Unk_16304c0(Unk_16305b0*, const nn::nex::String&, u64);

// 0x7101572790
bool Unk_1572790(void* a0, void* a1, void* a2, void* a3, bool a4, void* a5) {
    Unk_1572790_Self* self = static_cast<Unk_1572790_Self*>(a0);
    bool l0;
    l0 = (a4 & 1) != 0;
    std::__1::vector<Unk_158c660, nn::nex::MemAllocator<Unk_158c660>> l1;
    l1.field_0 = nullptr;
    l1.field_10 = 0;
    l1.field_8 = nullptr;
    (&l1)->__push_back_slow_path<const Unk_158c660&>(*static_cast<Unk_158c660*>(a3));
    bool r0 = Unk_1576640(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<u64>*>(a2), *reinterpret_cast<nn::nex::qVector<Unk_158c660>*>(&l1), *&l0, a5);
    Unk_1572790_Local50_0* p0 = l1.field_0;
    if (p0 != nullptr) {
        Unk_1572790_Local50_0* p1 = l1.field_8;
        if (p1 != p0) {
            Unk_1572790_Local50_0* p2 = p1;
            do {
                Unk_1572790_Local50_0* p3 = reinterpret_cast<Unk_1572790_Local50_0*>(reinterpret_cast<u8*>(p2) - 0x130);
                p3->vf0();
                p2 = p3;
            } while (p0 != p2);
        }
        l1.field_8 = p0;
        Unk_15b9390(reinterpret_cast<u64>(l1.field_0));
        return r0;
    }
    return r0;
}

// 0x71015730b0
void Unk_15730b0(u64 a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5, u32 a6, u64 a7, u64 a8, u64 a9, bool a10) {
    Unk_1572cf0(reinterpret_cast<void*>(a0 - 0xb8), a1, a2, a3, a4, a5, a6, a7, a8, a9, static_cast<u8>(a10 & 1));
}

// 0x7101579240
bool Unk_1579240(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_1579240_Self* self = static_cast<Unk_1579240_Self*>(a0);
    return Unk_1579280(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_158f560*>(a2), *static_cast<Unk_158ec60*>(a3), static_cast<bool>(a4 != nullptr), a4);
}

// 0x71015794f0
bool Unk_15794f0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_15794f0_Self* self = static_cast<Unk_15794f0_Self*>(a0);
    return Unk_1579280(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_8), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_158f560*>(a2), *static_cast<Unk_158ec60*>(a3), static_cast<bool>(a4 != nullptr), a4);
}

// 0x7101579940
bool Unk_1579940(void* a0, void* a1, void* a2, void* a3, bool a4, void* a5, void* a6) {
    Unk_1579940_Self* self = static_cast<Unk_1579940_Self*>(a0);
    return Unk_1579610(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<Unk_158f560>*>(a2), *static_cast<nn::nex::qVector<Unk_158ec60>*>(a3), static_cast<bool>((a4 & 1) != 0), static_cast<bool>(a5 != nullptr), a5, a6);
}

// 0x710157add0
bool Unk_157add0(void* a0, void* a1, void* a2, bool a3, void* a4) {
    Unk_157add0_Self* self = static_cast<Unk_157add0_Self*>(a0);
    return Unk_157aad0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<u64>*>(a2), static_cast<bool>((a3 & 1) != 0), a4);
}

// 0x710157ae00
bool Unk_157ae00(void* a0, void* a1, void* a2, bool a3, void* a4) {
    Unk_157ae00_Self* self = static_cast<Unk_157ae00_Self*>(a0);
    return Unk_157aad0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_8), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<u64>*>(a2), static_cast<bool>((a3 & 1) != 0), a4);
}

// 0x710157cd00
bool Unk_157cd00(void* a0, void* a1, u8 a2) {
    Unk_157cd00_Self* self = static_cast<Unk_157cd00_Self*>(a0);
    u8 l0;
    l0 = a2;
    return Unk_157cd30(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0);
}

// 0x710158a790
Unk_158a790_S0 Unk_158a790(void* a0, u64 a1) {
    Unk_158a790_S0 result;
    Unk_16305b0_set(reinterpret_cast<Unk_16305b0*>(&result), 0, 0xdead9ed5);
    Unk_1630290(reinterpret_cast<Unk_16305b0*>(&result), *static_cast<nn::nex::String*>(a0), a1);
    return result;
}

// 0x710158a7e0
Unk_158a7e0_S0 Unk_158a7e0(void* a0, void* a1) {
    Unk_158a7e0_S0 result;
    Unk_16305b0_set(reinterpret_cast<Unk_16305b0*>(&result), 0, 0xdead9ed5);
    Unk_16303a0(reinterpret_cast<Unk_16305b0*>(&result), *static_cast<nn::nex::String*>(a0), *static_cast<nn::nex::String*>(a1));
    return result;
}

// 0x710158a830
Unk_158a830_S0 Unk_158a830(void* a0, u64 a1) {
    Unk_158a830_S0 result;
    Unk_16305b0_set(reinterpret_cast<Unk_16305b0*>(&result), 0, 0xdead9ed5);
    Unk_16304c0(reinterpret_cast<Unk_16305b0*>(&result), *static_cast<nn::nex::String*>(a0), a1);
    return result;
}
