// Scope: common
// Two steps of a battle spot state: 0x7100b0ba60 takes what the other side sent (what the manager
// Unk_27f0358 has: its data, a buffer with a value and an object) into the state's object, and
// 0x7100b0c710 checks the value against the object's two references. Placeholder names: rename once
// the classes are known.
#include <cstring>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

using Unk_b0ba60_Ref = Unk_239a418_Ref<Unk_239a418>;

// The app's other object (0x7100afb900).
class Unk_23c8808 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
static inline Unk_23c8808* Unk_b0ba60_ObjectOf(Unk_23f43c8* state) {
    return Unk_b2a070_As<Unk_23c8808>(Unk_b2a070_App(state)->Unk_afb900().Get());
}

// What the object has, and what sets it.
struct Unk_ab95a0;
struct Unk_ab9780;
struct Unk_ab97a0;
struct Unk_ab97e0;
Unk_b0ba60_Ref Unk_ab95a0_get(const Unk_ab95a0* self);
Unk_b0ba60_Ref Unk_ab9780_get(const Unk_ab9780* self);
void Unk_ab97a0_setField1e0(Unk_ab97a0* self, u8 value);
void Unk_ab97e0_setFielda38(Unk_ab97e0* self, u64 value);
void Unk_ab9630(void* self, void* ref);

// The value the two sides exchange, if there is one.
struct Unk_ab9f80_Value {
    u32 field_0;
    u8 _4[0x104];
    u64 field_108 = 0;
    u8 field_110 = 0;
    u8 _111[7];
};
using Unk_ab9f80_Optional = Unk_23ce230_Optional<Unk_ab9f80_Value>;
Unk_ab9f80_Optional Unk_ab9f80(void* self);
void Unk_ab9f00(u64 self, void* value);

// What the manager has received: two references and a buffer.
struct Unk_1052c20_Buffer : Unk_239a418 {
    u8 field_60[0x180];
    u64 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_1052c20_Buffer, field_1e0, 0x1e0);
struct Unk_1052c20_Data {
    Unk_b0ba60_Ref field_0;
    Unk_b0ba60_Ref field_8;
    u8 _10[0x10];
    Unk_239a418_Ref<Unk_1052c20_Buffer> field_20;
};
PKMN_OFFSET_ASSERT(Unk_1052c20_Data, field_20, 0x20);
struct Unk_1052c20_Result {
    ~Unk_1052c20_Result() {}

    Unk_1052c20_Data* m_ptr;
};
struct Unk_240b460;
extern Unk_240b460* Unk_27f0358;
Unk_1052c20_Result Unk_1052c20(Unk_240b460* self);

struct Unk_136b550;
u8 Unk_136b550_getField104(const Unk_136b550* self);

// The other side's id, if there is one.
struct Unk_b0cbc0_Return {
    u8 field_0;
    u64 field_8;
};
Unk_b0cbc0_Return Unk_b0cbc0();

static inline Unk_ab9f80_Optional Unk_b0ba60_Read(const Unk_1052c20_Buffer* buffer) {
    Unk_ab9f80_Value value;
    memcpy(&value, buffer->field_60, sizeof(value));
    return Unk_ab9f80_Optional(value);
}

// Returns the next step.
// 0x7100b0ba60
u32 Unk_b0ba60(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    if (Unk_27f0358 != nullptr) {
        Unk_1052c20_Result data = Unk_1052c20(Unk_27f0358);
        if (data.m_ptr == nullptr)
            return 10;
        if (Unk_23c8808* object = Unk_b0ba60_ObjectOf(self)) {
            Unk_239a418_Ref<Unk_1052c20_Buffer> buffer(data.m_ptr->field_20.Get());
            if (buffer.Get() != nullptr && buffer.Get()->field_1e0 == sizeof(Unk_ab9f80_Value)) {
                Unk_ab9f80_Optional value = Unk_b0ba60_Read(buffer.Get());
                buffer.Reset();
                Unk_ab9f00(reinterpret_cast<u64>(object), &value);
                Unk_b0cbc0_Return id = Unk_b0cbc0();
                if (id.field_0) {
                    {
                        Unk_b0ba60_Ref owner(data.m_ptr->field_0.Get());
                        Unk_ab9630(object, &owner);
                    }
                    Unk_ab97a0_setField1e0(
                        reinterpret_cast<Unk_ab97a0*>(object),
                        Unk_136b550_getField104(
                            reinterpret_cast<const Unk_136b550*>(data.m_ptr->field_8.Get())));
                    Unk_ab97e0_setFielda38(reinterpret_cast<Unk_ab97e0*>(object), id.field_8);
                    u32 step = object->vf8();
                    return step == 3 ? step : 8;
                }
            }
        }
    }
    return 19;
}

// What compares the two references, made with the app's allocator (+0x60).
struct Unk_afb5f0;
struct Unk_8e1430;
u64 Unk_afb5f0_getField60(const Unk_afb5f0* self);
u32 Unk_8e1430_call(const Unk_8e1430* self);
class Unk_23bc530 {
public:
    explicit Unk_23bc530(u64 allocator);
    virtual ~Unk_23bc530();

    u64 field_8;
    u64 field_10;
};
struct Unk_8ddec0_Out {
    u8 _0[0xc0];
};
void Unk_8dde50(Unk_23bc530* self, Unk_b0ba60_Ref ref);
bool Unk_8ddec0(Unk_23bc530* self, Unk_b0ba60_Ref ref, void* out);

// Returns the next step.
// 0x7100b0c710
u32 Unk_b0c710(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    if (Unk_23c8808* object = Unk_b0ba60_ObjectOf(self)) {
        Unk_ab9f80_Optional value = Unk_ab9f80(object);
        if (value.m_engaged) {
            Unk_b0ba60_Ref owner = Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(object));
            if (owner.Get() != nullptr) {
                Unk_b0ba60_Ref other = Unk_ab9780_get(reinterpret_cast<const Unk_ab9780*>(object));
                if (other.Get() != nullptr) {
                    Unk_8ddec0_Out out;
                    Unk_23bc530 checker(Unk_afb5f0_getField60(
                        reinterpret_cast<const Unk_afb5f0*>(Unk_b2a070_App(self))));
                    Unk_8dde50(&checker, Unk_b0ba60_Ref(owner.Get()));
                    bool ok = Unk_8ddec0(&checker, Unk_b0ba60_Ref(other.Get()), &out);
                    bool same = value.m_value.field_0 ==
                                Unk_8e1430_call(reinterpret_cast<const Unk_8e1430*>(owner.Get()));
                    return ok && same ? 9 : 10;
                }
            }
        }
    }
    return 19;
}
