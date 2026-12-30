// Scope: common
// Start a request on a field object and have the script wait for it.
#include <functional>
#include <new>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1406b40.h"
#include "unsorted/Unk_c0caf0_System.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 address);

struct Unk_24ba560_Type {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_SIZE_ASSERT(Unk_24ba560_Type, 0x70);
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_68, 0x68);
extern Unk_24ba560_Type* Unk_24ba560;

struct Unk_13bd600_Owner {
    u8 _0[0x60];
    u8 field_60[0x320];
    Unk_239a418_Ref<Unk_239a418> field_380;
};
PKMN_SIZE_ASSERT(Unk_13bd600_Owner, 0x388);
PKMN_OFFSET_ASSERT(Unk_13bd600_Owner, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13bd600_Owner, field_380, 0x380);

// The callable copied by 0x71013ca5c0 captures the script owner and the first name.
class __attribute__((visibility("hidden"))) Unk_2435570 {
public:
    Unk_2435570(Unk_13bd600_Owner* owner, u64 name) : field_8(owner), field_10(name) {}
    virtual ~Unk_2435570();
    virtual Unk_2435570* vf2();
    virtual void vf3(Unk_2435570* p);
    virtual void vf4();
    virtual void vf5();

    Unk_13bd600_Owner* field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2435570, 0x18);
PKMN_OFFSET_ASSERT(Unk_2435570, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2435570, field_10, 0x10);

// As in Unk_13b0380, the callable fits inside libc++'s std::function.
struct alignas(16) Unk_13bd7b0_Callback {
    u8 field_0[0x20];
    Unk_2435570* field_20;
    Unk_13bd7b0_Callback(Unk_13bd600_Owner* owner, u64 name)
        : field_20(::new(field_0) Unk_2435570(owner, name)) {}
    ~Unk_13bd7b0_Callback() {
        reinterpret_cast<std::function<void(Unk_239a418_Ref<Unk_239a418>)>*>(this)->~function();
    }
    operator const std::function<void(Unk_239a418_Ref<Unk_239a418>)>&() const {
        return *reinterpret_cast<const std::function<void(Unk_239a418_Ref<Unk_239a418>)>*>(this);
    }
};
PKMN_SIZE_ASSERT(Unk_13bd7b0_Callback, 0x30);
PKMN_OFFSET_ASSERT(Unk_13bd7b0_Callback, field_20, 0x20);

// The handle and strings are copied before allocation. The constructor takes
// another reference and the two hashed names while the heap is current.
static inline void Start(Unk_13bd600_Owner* owner,
                         u64 name,
                         Unk_239a418_Allocator* heap,
                         Unk_2437c90_Values values,
                         Unk_239a418_Ref<Unk_239a418_Handle> handle,
                         Unk_d0c0_String from,
                         Unk_d0c0_String to) {
    Unk_2437c90* task;
    {
        Unk_2771620_Scope scope(heap);
        void* p = heap->vf2(sizeof(Unk_2437c90), alignof(Unk_2437c90));
        if (!p)
            heap->vf23();
        task = ::new (p)
            Unk_2437c90(reinterpret_cast<u64>(heap), values,
                        Unk_239a418_Ref2<Unk_239a418>(reinterpret_cast<Unk_239a418*>(handle.m_ptr)),
                        from.Unk_5cfaf0(), to.Unk_5cfaf0(), Unk_13bd7b0_Callback(owner, name));
        Unk_New::Unk_Record<Unk_2437c90>(p, heap);
    }
    owner->field_380 = Unk_239a418_Ref<Unk_239a418>(task);
    Unk_66efd0_update(reinterpret_cast<Unk_66efd0*>(owner->field_60), 0xc);
}

// 0x71013bd7b0 (Shield 0x71013bd7e0)
s64 Unk_13bd7b0_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    auto* script = reinterpret_cast<Unk_66efd0*>(self);
    u64 name = Unk_13b12d0(script, args[1].i);
    u64 first = Unk_13b12d0(script, args[2].i);
    u64 second = Unk_13b12d0(script, args[3].i);
    s64 id = args[4].i;
    auto from = Unk_13b1210(script, args[5].i);
    auto to = Unk_13b1210(script, args[6].i);
    auto system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_2437c90_Values values{Unk_24ba560->field_68,
                              {first, second, Unk_1f23098, Unk_1f23098},
                              *Unk_b334c0(system.m_ptr, 0x18)};
    auto object = Unk_13f1360_FindRef(id);
    if (!object.m_ptr)
        return 0;
    Start(self->field_84, name, values.field_0, values, object.m_ptr->vf2(), from, to);
    return 1;
}
