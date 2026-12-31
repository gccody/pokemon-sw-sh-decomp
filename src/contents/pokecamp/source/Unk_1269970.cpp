// Scope: common
//
// The camp's state (src/unsorted/Unk_24283e8.h) starts its data anew and hands it to the session's
// screen (0x7101269970; the data's move assignment, which the compiler writes, is 0x7101269d00),
// and a step of the state gets its view (0x710126b5b0). Placeholder names: rename once the classes
// are known.
#include "contents/common/framework.h"
#include "unsorted/Unk_24283e8.h"
#include "unsorted/Unk_24284d0.h"

// The functions of a callable that calls a member function on an object.
struct Unk_126cb50_Bound;
struct Unk_126cb80;
struct Unk_126cba0;
void Unk_126cb50_call(Unk_126cb50_Bound* bound);
void Unk_126cb70_update();
void Unk_126cb80_set(const Unk_126cb80* self, Unk_126cb80* value);
void Unk_126cba0_set(const Unk_126cba0* self, Unk_126cba0* value);

// The camp.
class Unk_2427960 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_239a418> Unk_125b840(void* camp);
struct Unk_1179ec0;
bool Unk_1179ec0_getField58(const Unk_1179ec0* self);
void Unk_12446d0(void* screens, u64 data);
extern void* Unk_24ba5a8;

struct Unk_1269970_Bound {
    Unk_24283e8* field_0;
    void (Unk_24283e8::*field_8)();
};

// 0x7101269970
void Unk_24283e8::vf11() {
    field_430 = Unk_1269010_Data();
    field_430.field_100 = 0;
    Unk_c6e010_Callable& chosen = field_430.field_390;
    chosen.Unk_Dispose();
    ::new (static_cast<void*>(chosen.field_20)) Unk_1269970_Bound{this, &Unk_24283e8::vf13};
    chosen.field_0.field_0 = reinterpret_cast<void*>(&Unk_126cb50_call);
    chosen.field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_126cb70_update);
    chosen.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_126cb80_set);
    chosen.field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(&Unk_126cba0_set);
    field_430.field_4e0 = Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(
        Unk_125b840(Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68))).m_ptr));
    Unk_12446d0(Unk_24ba5a8, reinterpret_cast<u64>(&field_430));
}

// 0x710126b5b0
Unk_239a418_Ref<Unk_126b5b0_Object> Unk_24284d0::Unk_126b5b0() {
    return reinterpret_cast<const Unk_239a418_Ref<Unk_126b5b0_Object>&>(
        reinterpret_cast<const Unk_24283e8*>(field_68)->field_428);
}
