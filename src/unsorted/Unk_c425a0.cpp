// Scope: common
//
// The step of a state (vtable 0x71023db3c0). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

class Unk_c1b030 : public Unk_239a418 {};
struct Unk_c1bcb0;
struct Unk_bc64e0;
struct Unk_c3fd90;
struct Unk_c3fda0;

// The app's data; its type getter is out of line (0x7100c42080).
class Unk_23db1b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_c425a0_508 {
    u8 _0[0x320];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_c425a0_508, field_320, 0x320);

struct Unk_c425a0_Object {
    u8 _0[0x508];
    Unk_c425a0_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_c425a0_Object, field_508, 0x508);

// What 0x7100c3fd90 gives.
struct Unk_c3fd90_Data {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x19 - 0x14];
    u8 field_19;
    u8 _1a[0x1c - 0x1a];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_1c, 0x1c);

bool Unk_c1b2c0(Unk_c1b030* object);
void Unk_c1bcb0_call(Unk_c1bcb0* self);
bool Unk_c1bce0(u64 object);
bool Unk_c1bd10(Unk_c1b030* object);
Unk_239a418_Ref<Unk_c1b030> Unk_c40290(void* data);
void Unk_c40fc0(void* data);
Unk_c3fd90_Data* Unk_c3fd90_getField60(const Unk_c3fd90* self);
void Unk_c3fda0_setField6c(Unk_c3fda0* self, u32 value);
bool Unk_bc64e0_call(const Unk_bc64e0* self, u64 hash);
void Unk_bc64a0(void* self, u64 hash);
void Unk_767f90(void* self, u32 a, u32 b);
void Unk_136e8b0(u32 value);
bool Unk_12fac60(void* name, void* object);
u32 Unk_13000b0(u64 pool, Unk_239a418_Ref<Unk_239a418> pokemon, u32 kind, u32 place);

inline void Unk_c425a0_Call(void* name, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12fac60(name, &object);
}

class Unk_23db3b0 : public Unk_23f43c8 {
public:
    u32 vf8() override;

    u32 field_78 = 0;
};
PKMN_SIZE_ASSERT(Unk_23db3b0, 0x80);
PKMN_OFFSET_ASSERT(Unk_23db3b0, field_78, 0x78);

// 0x7100c425a0
u32 Unk_23db3b0::vf8() {
    Unk_23db1b8* data = Unk_DynamicCast<Unk_23db1b8>(Unk_HandleObject(field_68));
    Unk_239a418_Ref<Unk_c1b030> object = Unk_c40290(data);
    u32 result = 0;
    switch (field_78) {
        case 0:
            if (Unk_c1b2c0(object.m_ptr)) {
                Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(object.m_ptr));
                field_78 = 1;
            }
            break;
        case 1:
            if (Unk_c1bce0(reinterpret_cast<u64>(object.m_ptr)) ||
                Unk_bc64e0_call(reinterpret_cast<const Unk_bc64e0*>(
                                    reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508),
                                0x3f4f0216364feea1))
                field_78 = 2;
            break;
        case 2:
            if (reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508->field_320 == 1) {
                Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data))->field_1c = 1;
                field_78 = 3;
                break;
            }
            Unk_c40fc0(data);
            {
                Unk_c3fd90_Data* pokemon =
                    Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data));
                Unk_767f90(pokemon->field_0.m_ptr, pokemon->field_8, pokemon->field_c);
                Unk_136e8b0(0x14);
                Unk_136e8b0(0x20);
                {
                    Unk_5cfaf0_Name name("EVOLVE_POKEMON");
                    Unk_c425a0_Call(&name, pokemon->field_0.m_ptr);
                }
                const u32 ok = Unk_13000b0(reinterpret_cast<u64>(field_8), pokemon->field_0.m_ptr,
                                           pokemon->field_10, 0);
                if (ok == 0 || pokemon->field_19 != 0) {
                    Unk_bc64a0(reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508,
                               0x3f4f0216364feea1);
                    pokemon->field_1c = 3;
                    field_78 = 3;
                } else {
                    Unk_c3fda0_setField6c(reinterpret_cast<Unk_c3fda0*>(data), 2);
                    result = 1;
                }
            }
            break;
        case 3:
            if (Unk_c1bce0(reinterpret_cast<u64>(object.m_ptr)))
                field_78 = 4;
            break;
        case 4:
            if (Unk_c1bd10(object.m_ptr)) {
                Unk_c3fda0_setField6c(reinterpret_cast<Unk_c3fda0*>(data), 3);
                result = 1;
            }
            break;
    }
    return result;
}
