// Scope: common
#include <functional>
#include <new>
#include "gflib3/Unk_239a418.h"

struct Unk_b4c060;
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b99000_Program {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b99000_Program, field_78, 0x78);
extern Unk_b99000_Program* Unk_24ba5a8;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_b33870(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> owner, void* f);

// The callable's part that is called (vtable 0x71023d2670): it adds an object
// to `items`, as long as there's room for it (0x7100b9a360).
class __attribute__((visibility("hidden"))) Unk_23d2660 {
public:
    Unk_23d2660(s32* count, void** items) : field_8(count), field_10(items) {}
    virtual ~Unk_23d2660();
    virtual Unk_23d2660* vf2();
    virtual void vf3(Unk_23d2660* p);
    virtual void vf4();
    virtual void vf5();
    s32* field_8;
    void** field_10;
};

// A std::function of it.
struct Unk_b99000_Function {
    Unk_b99000_Function(s32* count, void** items) : m_function(nullptr) {
        m_function = new (m_storage) Unk_23d2660(count, items);
    }
    ~Unk_b99000_Function() {
        // (Compared as std::function's destructor does.)
        if (static_cast<void*>(m_function) == static_cast<void*>(m_storage))
            m_function->vf4();
        else if (m_function != nullptr)
            m_function->vf5();
    }
    alignas(16) u8 m_storage[0x20];

    Unk_23d2660* m_function;
};
static inline void* Unk_b99000_Address(const Unk_b99000_Function& f) {
    return const_cast<Unk_b99000_Function*>(&f);
}

// Calls the function with each of the parts (32 at most) of an owner.
// 0x7100b99000
void Unk_b99000(void* a0, void* a1) {
    void* items[32];
    s32 count = 0;
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b33870(system.m_ptr, *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a0),
               Unk_b99000_Address(Unk_b99000_Function(&count, items)));
    const std::function<void(void*)>& call = *static_cast<const std::function<void(void*)>*>(a1);
    for (s32 i = 0; i < count; ++i)
        if (items[i] != nullptr)
            call(items[i]);
}
