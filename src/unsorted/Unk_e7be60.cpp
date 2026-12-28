// Scope: common
#include <types.h>
#include <deque>
#include <functional>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// A container allocator of 0x40 bytes that doesn't check what it gets.
template <class T>
class alignas(16) Unk_e7be60_Allocator {
public:
    using value_type = T;

    explicit Unk_e7be60_Allocator(Unk_239a418_Allocator* allocator) : field_0(allocator) {}
    template <class U>
    Unk_e7be60_Allocator(const Unk_e7be60_Allocator<U>& other) : field_0(other.field_0) {}

    T* allocate(size_t n) { return static_cast<T*>(field_0->vf2(n * sizeof(T), alignof(T))); }
    void deallocate(T* p, size_t n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }

    Unk_239a418_Allocator* field_0;
    alignas(16) std::function<void()> field_10;
};
using Unk_e7be60_Deque =
    std::deque<Unk_239a418_Ref<Unk_239a418>, Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>;
// 0x7100e7be60
// 0x7100e7d5b0
// 0x7100e7d6e0
// 0x7100e7db40
// 0x7100e7dd30
// 0x7100e7df20
// 0x7100e7e120
template void Unk_e7be60_Deque::push_back(value_type&&);
template void std::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                                Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>::clear();
// 0x7100e7d4a0
template std::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                           Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>::~__deque_base();

struct Unk_104dbb0;
extern const Unk_104dbb0* Unk_24ba598;
bool Unk_104dbb0_check(const Unk_104dbb0* self);
class Unk_236d3f8;
void* Unk_e7e320(void* self, u32 which);
void* Unk_e7e380(void* self);
void Unk_e7e3e0(void* self);
void Unk_e7f2e0(void* image, const Unk_236d3f8* messages);
void Unk_e7f400(void* image);

// An app's frame (vtable 0x71023f41e0), as far as it's used here.
class Unk_23f41d0 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    // The state that comes after one, or the first.
    virtual Unk_239a418_Ref<Unk_239a418> vf24(Unk_239a418* state);
    virtual void vf25();

    u8 _60[0x84 - 0x60];
    u32 field_84;
    u8 _88[0xd8 - 0x88];
    u8 field_d8[0x2c0 - 0xd8];
    u8 field_2c0;
    bool field_2c1;
    u8 _2c2[0x2d0 - 0x2c2];
    // The states that run: one after the other, beside the third's, and by vf24.
    Unk_e7be60_Deque field_2d0;
    Unk_e7be60_Deque field_3a0;
    Unk_e7be60_Deque field_470;
    s32 field_540;
    bool field_544;
    void* field_548;
};
PKMN_SIZE_ASSERT(Unk_23f41d0, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_548, 0x548);

// A state (Unk_23f43c8), as it's used here.
class Unk_e7b960_State : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual bool vf8();
    virtual void vf9();
};
inline Unk_e7b960_State* Unk_e7b960_Front(Unk_e7be60_Deque& states) {
    return static_cast<Unk_e7b960_State*>(states.front().m_ptr);
}

// 0x7100e7b960
bool Unk_23f41d0::vf8() {
    if (field_544 && Unk_104dbb0_check(Unk_24ba598))
        field_2c0 = true;
    field_2c1 = false;
    switch (field_540) {
        case 3: {
            Unk_239a418_Ref<Unk_239a418> next = vf24(nullptr);
            if (next.m_ptr != nullptr)
                static_cast<Unk_e7b960_State*>(next.m_ptr)->vf7();
            field_470.push_back(std::move(next));
            field_540 = 4;
        }
        case 4:
            break;
        default:
            return false;
    }
    if (!field_2d0.empty()) {
        Unk_e7b960_State* state = Unk_e7b960_Front(field_2d0);
        if (state->vf8()) {
            state->vf9();
            field_2d0.pop_front();
        }
        return false;
    }
    if (!field_3a0.empty()) {
        Unk_e7b960_State* state = Unk_e7b960_Front(field_3a0);
        if (state->vf8()) {
            state->vf9();
            field_3a0.pop_front();
        }
    }
    if (!field_470.empty()) {
        Unk_e7b960_State* state = Unk_e7b960_Front(field_470);
        vf22();
        field_2c1 = true;
        if (state->vf8()) {
            Unk_239a418_Ref<Unk_239a418> next = vf24(state);
            state->vf9();
            field_470.pop_front();
            if (next.m_ptr != nullptr) {
                static_cast<Unk_e7b960_State*>(next.m_ptr)->vf7();
                field_470.push_back(std::move(next));
            }
        }
    }
    const u32 idle = field_2d0.empty() && field_3a0.empty();
    const u32 over = field_470.empty() || field_2c0;
    if (idle && over) {
        while (!field_470.empty())
            field_470.pop_front();
        field_540 = 5;
        return true;
    }
    if (field_548 != nullptr) {
        void* shown = field_d8;
        void* messages = field_84 != 0 ? Unk_e7e320(shown, 0) : Unk_e7e380(shown);
        Unk_e7f2e0(field_548, static_cast<const Unk_236d3f8*>(messages));
        Unk_e7f400(field_548);
        Unk_e7e3e0(shown);
    }
    return false;
}
