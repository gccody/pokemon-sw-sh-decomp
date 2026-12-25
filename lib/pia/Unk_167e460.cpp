// Scope: common
// Pia: two functions of the LDN matchmake session (vtable 0x7102458ff8, slots 47 and 49).
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_169acc0;
struct Unk_169ad40;
struct Unk_172be70;
struct Unk_174de50;
void Unk_169acc0_call(Unk_169acc0* self, u32 index);
void Unk_169ad40_set(Unk_169ad40* self, u8 value);
u8 Unk_1689e10(void* self);  // the network's stations
u16 Unk_172be70_get(const Unk_172be70* self);

namespace nn {
namespace pia {

// A station's address (InetAddress's base).
struct Unk_1652c70 {
    Unk_1652c70(const Unk_1652c70& other);
    ~Unk_1652c70();
    Unk_165e060 Unk_1652de0(u32* host) const;

    u64 _0[4];
};

namespace local {
struct Unk_1695fb0_Result {
    u32 field_0;
    u32 field_4;
    u8 field_8;
};

struct LocalProtocol {
    Unk_1695fb0_Result* Unk_1695fb0(const void* station);

    u8 _0[0x308];
    struct Unk_167e460_Network* field_308;
};
}  // namespace local
}  // namespace pia
}  // namespace nn

// An IPv4 address (and its port).
struct Unk_167e460_Address {
    Unk_167e460_Address() : field_0(0) {}

    alignas(8) u32 field_0;
};
struct Unk_167e460_Node {
    Unk_167e460_Address field_0;
    u8 _8[0x38];
};
struct nn::pia::local::Unk_167e460_Network {
    // The node with the address, -1 if there's none.
    s32 Unk_Find(nn::pia::Unk_1652c70 address) const {
        Unk_167e460_Address host;
        address.Unk_1652de0(&host.field_0);
        for (s32 i = 0; i < 8; ++i) {
            if (host.field_0 == field_a8[i].field_0.field_0) {
                return i;
            }
        }
        return -1;
    }

    u8 _0[0xa8];
    Unk_167e460_Node field_a8[8];
};

struct Unk_167e460_Station {
    u8 _0[0x18];
    nn::pia::Unk_1652c70 field_18;
    u8 _38[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_167e460_Station, field_40, 0x40);
struct Unk_167e460_Link {
    Unk_167e460_Link* field_0;
    Unk_167e460_Link* field_8;
    Unk_167e460_Station* field_10;
};
struct Unk_174de50_Result {
    u8 _0[0x18];
    Unk_167e460_Link field_18;
};
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50* self);
extern Unk_172be70* Unk_27fc0a8;
extern Unk_174de50* Unk_27fc2d8;

// A session's station (LdnMatchmakeSession's own).
struct Unk_167e630_Object {
    struct Unk_Period {
        u64 field_0;
        u32 field_8;
    };

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(const Unk_Period* period);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(u32 index, void* station);
    virtual void vf18();
    virtual nn::pia::Unk_165e060 vf19(u32 index);
    virtual void vf20(bool isSet);
};
struct Unk_167e630_Pool {
    u64 field_0;
    u16 field_8;  // in use
    u16 field_a;  // the capacity
    Unk_167e630_Object** field_10;

    Unk_167e630_Object* Unk_Take() {
        if (field_a == 0 || field_8 >= field_a) {
            return nullptr;
        }
        Unk_167e630_Object* object = field_10[field_8];
        object->vf10();
        ++field_8;
        return object;
    }
};

struct Unk_167e460_Owner {
    u8 _0[0x18];
    nn::pia::local::LocalProtocol* field_18;
};
struct Unk_167e460_Self {
    u8 _0[0x18];
    Unk_167e460_Owner* field_18;
    u8 _20[0x530];
    Unk_167e630_Pool* field_550;
};
PKMN_OFFSET_ASSERT(Unk_167e460_Self, field_550, 0x550);

// 0x710167e460: whether a station isn't in the network any more.
bool Unk_167e460(void* a0) {
    Unk_167e460_Self* self = static_cast<Unk_167e460_Self*>(a0);
    if (Unk_1689e10(self->field_18) != Unk_172be70_get(Unk_27fc0a8)) {
        return true;
    }
    const nn::pia::local::Unk_167e460_Network* network = self->field_18->field_18->field_308;
    for (Unk_167e460_Link* link = Unk_174de50_get(Unk_27fc2d8)->field_18.field_8;
         link != &Unk_174de50_get(Unk_27fc2d8)->field_18; link = link->field_8) {
        Unk_167e460_Station* station = link->field_10;
        if (station->field_40 == nullptr) {
            continue;
        }
        if (network->Unk_Find(station->field_18) < 0) {
            return true;
        }
    }
    return false;
}

// 0x710167e630: a station's object, from the pool.
nn::pia::Unk_165e060 Unk_167e630(void* a0, u32 index, void* station) {
    Unk_167e460_Self* self = static_cast<Unk_167e460_Self*>(a0);
    Unk_167e630_Object* object = self->field_550->Unk_Take();
    if (object != nullptr) {
        object->vf17(index, station);
        Unk_169acc0_call(reinterpret_cast<Unk_169acc0*>(object), index);
        nn::pia::Unk_165e060 result = object->vf19(index);
        if (result.m_Value != 0) {
            return nn::pia::Unk_165e060(result);
        }
        nn::pia::local::Unk_1695fb0_Result* found = self->field_18->field_18->Unk_1695fb0(station);
        if (found != nullptr) {
            object->vf20(found->field_4 != 0);
            Unk_169ad40_set(reinterpret_cast<Unk_169ad40*>(object), found->field_8);
        }
        {
            Unk_167e630_Object::Unk_Period period;
            period.field_8 = 0;
            period.field_0 = 16;
            object->vf11(&period);
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0xc10>();
}
