// Scope: common
// A step of the background trade's request (src/unsorted/net_request/Unk_1101540.cpp starts it): it
// makes the object with four listeners (src/unsorted/net_request/Unk_1028430.cpp), waits for one of
// them to hear back, and tells its owner whether that went well. The listeners' functions are
// 0x71011047c0 to 0x71011048d0. Placeholder names: rename once the classes are known.
#include <memory>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/net_request/Unk_10786c0.h"

struct Unk_1104810;
struct Unk_1104810_arg1;
struct Unk_1104820;
struct Unk_1104820_arg1;
struct Unk_11048c0;
struct Unk_11048c0_arg1;
struct Unk_11048d0;
struct Unk_11048d0_arg1;
#pragma GCC visibility push(hidden)
void* Unk_11047c0(void* storage, void* args);
void Unk_1104800_update();
void Unk_1104810_set(const Unk_1104810* from, Unk_1104810_arg1* to);
void Unk_1104820_set(const Unk_1104820* from, Unk_1104820_arg1* to);
void Unk_1104830(void* storage, void* args);
void Unk_11048b0_update();
void Unk_11048c0_set(const Unk_11048c0* from, Unk_11048c0_arg1* to);
void Unk_11048d0_set(const Unk_11048d0* from, Unk_11048d0_arg1* to);
#pragma GCC visibility pop

struct Unk_104e080;
void Unk_104e080_set(Unk_104e080* self);
void Unk_104e090(void* self);
void Unk_104dd10(void* self, u32 a1);
extern Unk_104e080* Unk_24ba598;

// The listeners: each has a function and a weak reference to what it listens to.
class Unk_102bf70 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_c6e010_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
static_assert(sizeof(Unk_102bf70) == 0xa0, "Unk_102bf70");
class Unk_102c130 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_c6e010_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
static_assert(sizeof(Unk_102c130) == 0xa0, "Unk_102c130");

// The object with the listeners.
class alignas(16) Unk_24186e8 {
public:
    explicit Unk_24186e8(Unk_239a418_Allocator* allocator);
    virtual ~Unk_24186e8();

    u8 _8[0x318];
};
static_assert(sizeof(Unk_24186e8) == 0x320, "Unk_24186e8");
struct Unk_1028e70;
void Unk_1028e70_call(Unk_1028e70* self, Unk_102bf70* listener, Unk_102c130* listener2);
void Unk_1029180(void* self, u64 listener, u64 listener2);
void Unk_1029520(void* self);
// Its destructor.
void Unk_1104240(void* self);

struct Unk_1103660_Deleter {
    void operator()(Unk_24186e8* p) const {
        Unk_1104240(p);
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// Makes a T from an allocator that's current while it's constructed.
template <class T, class... Args>
inline std::unique_ptr<T, Unk_1103660_Deleter> Unk_1103660_Make(Unk_239a418_Allocator* allocator,
                                                                Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_1103660_Deleter>(::new (p) T(std::forward<Args>(args)...),
                                                   {allocator, sizeof(T), alignof(T)});
}

class Unk_24183f0 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
};
template <>
Unk_239a418_Ref<Unk_24183f0> Unk_Lock<Unk_24183f0>(Unk_239a418_Handle* handle);

// A weak reference with the object it's of; what stands in once that's gone.
struct Unk_1103660_Weak {
    Unk_10786c0_Callable* Get() const {
        return m_handle.m_ptr != nullptr &&
                       m_handle.m_ptr->field_54.load(std::memory_order_acquire) != 0
                   ? m_ptr
                   : nullptr;
    }
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    Unk_10786c0_Callable* m_ptr;
};

class Unk_1103660_Self {
public:
    virtual void vf0();

    u8 _8[0xc];
    u32 field_14;
    Unk_1103660_Weak field_18;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    Unk_10786c0_Callable field_30;
    std::unique_ptr<Unk_24186e8, Unk_1103660_Deleter> field_38;
    alignas(16) Unk_102bf70 field_60;
    Unk_102c130 field_100;
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1103660_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1103660_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1103660_Self, field_1a0, 0x1a0);

// 0x7101103660 (Shield 0x7101103690)
u32 Unk_1103660(void* a0) {
    Unk_1103660_Self* self = static_cast<Unk_1103660_Self*>(a0);
    Unk_10786c0_Callable* owner = self->field_18.Get();
    if (owner == nullptr)
        owner = &self->field_30;
    if (self->field_38)
        Unk_1029520(self->field_38.get());
    switch (self->field_14) {
        case 0: {
            Unk_104e080_set(Unk_24ba598);
            self->field_60.field_10.Unk_Hold(Unk_c6e010_Words(&Unk_11047c0, &Unk_1104800_update,
                                                              &Unk_1104810_set, &Unk_1104820_set),
                                             self);
            self->field_100.field_10.Unk_Hold(Unk_c6e010_Words(&Unk_1104830, &Unk_11048b0_update,
                                                               &Unk_11048c0_set, &Unk_11048d0_set),
                                              self);
            Unk_239a418_Ref<Unk_24183f0> request = self->field_28.m_ptr != nullptr
                                                       ? Unk_Lock<Unk_24183f0>(self->field_28.m_ptr)
                                                       : Unk_239a418_Ref<Unk_24183f0>();
            self->field_38 =
                Unk_1103660_Make<Unk_24186e8>(request.m_ptr->field_60, request.m_ptr->field_60);
            Unk_1028e70_call(reinterpret_cast<Unk_1028e70*>(self->field_38.get()), &self->field_60,
                             &self->field_100);
            self->field_14 = 1;
            break;
        }
        case 2:
            Unk_1029180(self->field_38.get(), reinterpret_cast<u64>(&self->field_60),
                        reinterpret_cast<u64>(&self->field_100));
            self->field_14 = 3;
            break;
        case 3:
            self->field_38.reset();
            if (self->field_1a0)
                owner->vf0();
            else
                owner->vf1(Unk_10786c0_Optional<u32>());
            Unk_104dd10(Unk_24ba598, 2);
            Unk_104e090(Unk_24ba598);
            return 1;
        default:
            break;
    }
    return 0;
}
