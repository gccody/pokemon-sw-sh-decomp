// Scope: common
// The class with vtable 0x71023a1be8: its constructor hands a callable with a
// weak reference to the object to Unk_24ba320, and the callable goes on until the
// object is gone. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <atomic>
#include <new>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"

struct Unk_691b40;
struct Unk_691bf0;
struct Unk_24ba320_Data;
extern Unk_24ba320_Data* Unk_24ba320;
// 0x7100691b40, 0x7100691b70, 0x7100691bf0, 0x7100691c10
u32 Unk_691b40_call(const Unk_691b40* self, void* value);
void Unk_691b70(void* self, void* callable);
void Unk_691bf0_call(const Unk_691bf0* self, u32 value, f32 amount);
void Unk_691c10(void* self, u64 value, f32 amount);
// 0x7100690f30
void Unk_690f30(void* self, void* other);
// 0x7100690e40
const Unk_239a418_Type* Unk_690e40();

struct Unk_6903b0_Refs {
    Unk_6903b0_Refs& operator=(Unk_6903b0_Refs&& other) {
        Unk_690f30(this, &other);
        return *this;
    }
    ~Unk_6903b0_Refs();  // 0x7100690740

    u64 field_0;
    u64 field_8[10];
};
PKMN_SIZE_ASSERT(Unk_6903b0_Refs, 0x58);
struct Unk_6903b0_Item {
    // Whether what it's for is still there.
    bool Unk_IsAlive() const {
        return field_0.Get() != nullptr &&
               field_0.Get()->field_54.load(std::memory_order_acquire) != 0;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    Unk_6903b0_Refs field_8;
};
PKMN_OFFSET_ASSERT(Unk_6903b0_Item, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_6903b0_Item, 0x60);

class Unk_23a1be8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_690e40(); }

    Unk_23a1be8();
    ~Unk_23a1be8() override;
    const Unk_239a418_Type* vf_type() override;

    u32 field_60;
    bool field_64 = false;
    f32 field_68 = 1.0f;
    std::vector<Unk_6903b0_Item, Unk_2771620_Allocator<Unk_6903b0_Item>> field_70;
    Unk_239a418_Ref<Unk_239a418> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_23a1be8, 0xa8);

struct Unk_690b10_Time {
    u64 field_0;
    s64 field_8;  // nanoseconds
};
PKMN_OFFSET_ASSERT(Unk_690b10_Time, field_8, 0x8);
class Unk_690b10_Clock {
public:
    virtual const Unk_690b10_Time* vf0(u32 kind);
};

// A type-erased callable: the functions that call, dispose of, copy and move
// what it stores.
struct Unk_690b10_Callable {
    template <class I, class D, class C, class M>
    Unk_690b10_Callable(Unk_239a418_Ref<Unk_239a418_Handle>&& handle,
                        I invoke,
                        D dispose,
                        C copy,
                        M move) {
        ::new (static_cast<void*>(field_20)) Unk_239a418_Ref<Unk_239a418_Handle>(std::move(handle));
        field_0 = reinterpret_cast<void*>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<void*>(copy);
        field_18 = reinterpret_cast<void*>(move);
    }
    ~Unk_690b10_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }
    void* field_0 = nullptr;
    void (*field_8)(void*) = nullptr;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
    alignas(16) u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_690b10_Callable, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_690b10_Callable, 0x80);

static inline void Unk_691b70_call(void* self, Unk_690b10_Callable&& callable) {
    Unk_691b70(self, &callable);
}
struct Unk_690e00;
struct Unk_6910e0;
struct Unk_6910e0_arg1;
struct Unk_691100;
struct Unk_691100_arg1;
__attribute__((visibility("hidden"))) void Unk_690e00_call(Unk_690e00* self);
__attribute__((visibility("hidden"))) void Unk_6910e0_call(const Unk_6910e0* self,
                                                           Unk_6910e0_arg1* value);
__attribute__((visibility("hidden"))) void Unk_691100_set(Unk_691100* self, Unk_691100_arg1* value);

__attribute__((visibility("hidden"))) bool Unk_690b10(
    const Unk_239a418_Ref<Unk_239a418_Handle>* handle,
    Unk_690b10_Clock*& clock);

// 0x710068edd0
Unk_23a1be8::Unk_23a1be8() {
    field_60 = Unk_691b40_call(reinterpret_cast<const Unk_691b40*>(Unk_24ba320), this);
    Unk_691b70_call(Unk_24ba320, Unk_690b10_Callable(vf2(), Unk_690b10, Unk_690e00_call,
                                                     Unk_6910e0_call, Unk_691100_set));
}

// 0x7100690b10: whether it isn't to be called again.
bool Unk_690b10(const Unk_239a418_Ref<Unk_239a418_Handle>* handle, Unk_690b10_Clock*& clock) {
    if (handle->Get() == nullptr)
        return true;
    Unk_239a418_Ref<Unk_23a1be8> self = Unk_Lock<Unk_23a1be8>(handle->Get());
    if (self.Get() == nullptr)
        return true;
    const Unk_690b10_Time* time = clock->vf0(1);
    f32 step = 0.0f;
    if (!self.Get()->field_64) {
        s32 frames = static_cast<f64>(time->field_8) / 16666666.0;
        step = self.Get()->field_68 * frames;
    }
    if (self.Get()->field_60 == 0x3f && !self.Get()->field_70.empty())
        Unk_691c10(Unk_24ba320, self.Get()->field_70.front().field_8.field_0, step);
    Unk_691bf0_call(reinterpret_cast<const Unk_691bf0*>(Unk_24ba320), self.Get()->field_60, step);
    self.Get()->field_70.erase(
        std::remove_if(self.Get()->field_70.begin(), self.Get()->field_70.end(),
                       [](const Unk_6903b0_Item& item) { return !item.Unk_IsAlive(); }),
        self.Get()->field_70.end());
    return false;
}
