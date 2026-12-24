#pragma once
// gflnet3's framework object: a class template on gflib3's reference-counted
// object, instantiated by ten of the game's network sequences (battle_logic,
// comp_organize, net_contents, pokecamp: tools/vtables.py shows the ten vtable
// groups, 0x71023b8138 first). Its instances' code is the same but for their
// vtables, their type getters, the callables' functions and the message type
// it keeps at +0x88 (its deleter, 0x710089a1c0 for the first instance), so the
// parameter is a placeholder struct per instance giving that type.
//
// It keeps a sequence number (+0x84) and a state (+0x80, 0x10 the last one,
// kept once reached), a sync data object (+0xd0), the session (+0x2a0) and
// the framework channel (+0x2b8, Unk_23b8590.h), whose listener it is (+0x68):
// a request for the current sequence number becomes a task (a callable
// allocated from its heap) that it runs at once and queues (+0x310) when it
// can't finish yet. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <memory>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65da00.h"
#include "gflib3/Unk_Growth.h"
#include "gflib3/Unk_New.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "gflnet3/src/p2p/framework/Unk_23b8590.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

u8 Unk_6ae9d0(u64 peer);  // the client of a peer
void Unk_6d7ac0(u64 session, u64 peer, bool arg2);

// What the sync data object at +0xd0 keeps at +0xf0.
class Unk_23a4690_f0 {
public:
    bool Unk_6cf8f0(u16 seqNo);
};

// gflnet3's sync data object (vtable 0x71023a46a0), 0x1d0 bytes.
class alignas(0x10) Unk_23a4690 {
public:
    Unk_23a4690(Unk_239a418_Allocator* allocator, u8 arg);
    ~Unk_23a4690();
    bool Unk_6d12e0();
    void Unk_6d1620(u64 peer);
    // Whether it can go on to `seqNo` (RequestForcedProceed's target).
    bool CanProceed(u16 seqNo) { return Unk_6d12e0() && field_f0 && field_f0->Unk_6cf8f0(seqNo); }

    u8 _0[0xac];
    u16 field_ac;  // the sequence number it has
    u8 _ae[0x42];
    Unk_23a4690_f0* field_f0;
    u8 _f8[0xd8];
};
PKMN_SIZE_ASSERT(Unk_23a4690, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_f0, 0xf0);

// Unk_6d1360_call's view of it (src/unsorted/leaf/Unk_6d1360.cpp).
struct Unk_6d1360;
void Unk_6d1360_call(const Unk_6d1360* self);

// The peers the session keeps at +0x100 (what Unk_6d7aa0_getFieldc0Ptr gives,
// +0x40): an array of them. Its iterator is a class with a copy constructor of
// its own: a search copies it through memory, and its first test is peeled.
struct Unk_23a4be8_c0_Iterator {
    typedef std::forward_iterator_tag iterator_category;
    typedef u64 value_type;
    typedef s64 difference_type;
    typedef const u64* pointer;
    typedef const u64& reference;

    explicit Unk_23a4be8_c0_Iterator(const u64* peer) : field_0(peer) {}
    Unk_23a4be8_c0_Iterator(const Unk_23a4be8_c0_Iterator& other) : field_0(other.field_0) {}
    const u64& operator*() const { return *field_0; }
    Unk_23a4be8_c0_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    bool operator==(const Unk_23a4be8_c0_Iterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_23a4be8_c0_Iterator& other) const { return field_0 != other.field_0; }

    const u64* field_0;
};

struct Unk_23a4be8_c0 {
    Unk_23a4be8_c0_Iterator begin() const { return Unk_23a4be8_c0_Iterator(field_40); }
    Unk_23a4be8_c0_Iterator end() const { return Unk_23a4be8_c0_Iterator(field_40 + field_48); }

    // Whether it holds a peer, and the one it holds.
    bool Unk_Find(const u64& peer, u64* found) const {
        Unk_23a4be8_c0_Iterator it = std::find(begin(), end(), peer);
        if (end() == it)
            return false;
        if (found != nullptr)
            *found = *it;
        return true;
    }

    u8 _0[0x40];
    u64* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a4be8_c0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a4be8_c0, field_48, 0x48);

struct Unk_6d7aa0;
Unk_23a4be8_c0* Unk_6d7aa0_getFieldc0Ptr(Unk_6d7aa0* self);

// gflnet3's session (vtable 0x71023a4bf8), 0x290 bytes.
class alignas(0x10) Unk_23a4be8 : public Unk_239a418 {
public:
    explicit Unk_23a4be8(Unk_239a418_Allocator* allocator);
    ~Unk_23a4be8() override;

    void Unk_6d7760(u64 peer);
    void Unk_6d7d80();
    bool Unk_6d7e60();
    bool Unk_6d80a0();

    u8 _60[0x230];
};
PKMN_SIZE_ASSERT(Unk_23a4be8, 0x290);

// The global Unk_6bee70 is told the cancel count of (0x7102778c08).
class Unk_2778c08_Type {
public:
    void Unk_6bee70(u8 count);
};
extern Unk_2778c08_Type* Unk_2778c08;

// What the object tells of its sequence (+0x2c0).
class Unk_23b8128_Listener {
public:
    virtual void vf0(u16 seqNo);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const u64& peer);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u16 seqNo);
};

// The interface at +0x60, named after the primary vtable's slots that
// override it.
class Unk_23b8128_60 {
public:
    virtual void vf8();
    virtual void vf9(const u64& peer);
};

// The interface at +0x70: its first slot, an empty function (0x7100899e50),
// is the same in every instance.
// claims Unk_23b8260
class Unk_23b8260 {
public:
    virtual void vf0();
    virtual void vf1();
};

// A task: a callable allocated from the object's heap, 0x80 bytes, as
// Unk_23d4470_Callable (src/unsorted/Unk_23d4470.h): an invoker (+0x0) that
// takes the storage (+0x20) and says whether the task is done, what disposes
// of the storage (+0x8), what copies it (+0x10) and what moves it (+0x18).
class Unk_23b8128_Task {
public:
    using Invoke = bool (*)(void* storage);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    template <class F>
    explicit Unk_23b8128_Task(const F& f) {
        ::new (field_20) F(f);
        field_0 = &DoInvoke<F>;
        field_8 = &DoDispose<F>;
        field_10 = &DoCopy<F>;
        field_18 = &DoMove<F>;
    }
    ~Unk_23b8128_Task() {
        if (Dispose dispose = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    bool operator()() { return field_0(field_20); }

    template <class F>
    static bool DoInvoke(void* storage) {
        return (*static_cast<F*>(storage))();
    }
    template <class F>
    static void DoDispose(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void DoCopy(const void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }
    template <class F>
    static void DoMove(const void* from, void* to) {
        ::new (to) F(std::move(*static_cast<F*>(const_cast<void*>(from))));
    }

    Invoke field_0;
    Dispose field_8;
    Copy field_10;
    Copy field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_23b8128_Task) == 0x80, "Unk_23b8128_Task");

using Unk_23b8128_TaskPtr = std::unique_ptr<Unk_23b8128_Task, Unk_23f4660_Deleter>;

// An array of elements on Unk_bb0bd0_Allocator, 0x60 bytes, as
// Unk_bb0bd0_Array (src/contents/comp_organize/source/state/Unk_bb0bd0.h) but
// of elements it moves (each with the allocator current) and destroys.
template <class T>
class Unk_899e80_Array {
public:
    Unk_899e80_Array(Unk_239a418_Allocator* allocator, u64 n)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {
        reserve(n);
    }
    ~Unk_899e80_Array() {
        T* p = m_data;
        u64 n = m_size;
        while (n--) {
            p->~T();
            ++p;
        }
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    T* begin() { return m_data; }
    T* end() { return m_data + m_size; }

    void reserve(u64 n) {
        if (n > m_capacity) {
            T* p = m_allocator.allocate(n);
            Unk_899e80(p, n, end(), 0, static_cast<T*>(nullptr));
        }
    }

    // 0x710089a310
    void push_back(T&& value) {
        T* data = m_data;
        u64 size = m_size;
        if (size < m_capacity) {
            m_allocator.construct(data + size, std::move(value));
            ++m_size;
            return;
        }
        u64 max = m_allocator.field_8;
        u64 n = size + 1;
        if (max - m_capacity < n - m_capacity)
            abort();
        u64 g = Unk_GrowCapacity(m_capacity);
        g = g > max ? max : g;
        u64 grow = n > g ? n : g;
        if (max < grow)
            abort();
        T* pos = data + size;
        T* p = m_allocator.allocate(grow);
        Unk_89a460(p, grow, pos, 1, std::move(value));
    }

    // Moves `n` elements from `values` to `out`: what comes after them.
    template <class It>
    It Unk_Move(It values, T* out, u64 n) {
        while (n--) {
            m_allocator.construct(out, std::move(*values));
            ++values;
            ++out;
        }
        return values;
    }

    // Moves [first, last) to `to`: the end of what it made.
    T* Unk_Move(T* first, T* last, T* to) {
        for (T* p = first; p != last; ++p, ++to)
            m_allocator.construct(to, std::move(*p));
        return to;
    }

    // Moves the elements to `p` (room for `capacity`), with `n` from `values`
    // inserted at `pos`, and frees the old storage (reserve's, with none).
    template <class It>
    void Unk_899e80(T* p, u64 capacity, T* pos, u64 n, It values) {
        T* old = m_data;
        T* out = p;
        if (old) {
            for (T* it = old; it != pos; ++it, ++out)
                m_allocator.construct(out, std::move(*it));
        }
        values = Unk_Move(values, out, n);
        out += n;
        if (old) {
            T* last = old + m_size;
            for (T* it = pos; it != last; ++it, ++out)
                m_allocator.construct(out, std::move(*it));
            T* q = old;
            u64 count = m_size;
            while (count--) {
                q->~T();
                ++q;
            }
            // the size is read before the allocator and the storage after it
            u64 size = m_capacity * sizeof(T);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
        }
        m_data = p;
        m_size = out - p;
        m_capacity = capacity;
    }

    // The same with `value` moved in at `pos`, the new elements' room `n`
    // (push_back's, 1).
    void Unk_89a460(T* p, u64 capacity, T* pos, u64 n, T&& value) {
        T* old = m_data;
        T* out = p;
        if (old)
            out = Unk_Move(m_data, pos, out);
        m_allocator.construct(out, std::move(value));
        out += n;
        if (old) {
            out = Unk_Move(pos, old + m_size, out);
            T* q = old;
            u64 count = m_size;
            while (count--) {
                q->~T();
                ++q;
            }
            // the size is read before the allocator and the storage after it
            u64 size = m_capacity * sizeof(T);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
        }
        m_data = p;
        m_size = out - p;
        m_capacity = capacity;
    }

    Unk_bb0bd0_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};
static_assert(sizeof(Unk_899e80_Array<u64>) == 0x60, "Unk_899e80_Array");

// The message kept at +0xa8: the same type in every instance (its deleter is
// 0x710089a0f0).
class Unk_89a0f0_Data {
public:
    virtual ~Unk_89a0f0_Data();
};

template <class T>
class Unk_23b8128 : public Unk_239a418,
                    public Unk_23b8128_60,
                    public Unk_23b8590_Listener,
                    public Unk_23b8260 {
public:
    using Unk_239a418::vf2;
    using Unk_239a418::vf3;
    using Unk_23b8260::vf0;
    using Data = typename T::Data;
    using Task = Unk_23b8128_Task;
    using TaskPtr = Unk_23b8128_TaskPtr;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg)
        : field_78(allocator),
          field_80(0),
          field_84(-1000),
          field_86(0),
          field_d0(allocator, arg),
          field_2a0(Unk_New().Create<Unk_23a4be8>(field_78, field_78)),
          field_2c0(nullptr),
          field_2d0(allocator),
          field_310(allocator, 0x40),
          field_370(0),
          field_372(arg),
          field_374(true) {}
    ~Unk_23b8128() override {}

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // Hands the call on to the listener.
    void vf1() override {
        if (field_2c0)
            field_2c0->vf2();
    }

    void vf8() override {
        if (field_374 && field_2a0.Get()->Unk_6d80a0()) {
            SetState(0xd);
            Unk_6d1360_call(reinterpret_cast<const Unk_6d1360*>(&field_d0));
        }
    }

    void vf9(const u64& peer) override {
        if (field_374) {
            if (field_2c0)
                field_2c0->vf4();
        } else {
            field_d0.Unk_6d1620(peer);
            field_2a0.Get()->Unk_6d7760(peer);
            if (field_2c0)
                field_2c0->vf3(peer);
        }
        SetState(0xb);
    }

    void vf3(const gflnet::p2p::framework::pb::RequestForcedProceed& requestForcedProceed,
             u64 peer) override {
        u8 client = Unk_6ae9d0(peer);
        if (requestForcedProceed.currentseqno() != field_84)
            return;
        u16 target = requestForcedProceed.targetseqno();
        TaskPtr task = MakeTask([this, target, client] {
            static_cast<void>(client);
            return field_d0.CanProceed(target);
        });
        if (task && !(*task)())
            field_310.push_back(std::move(task));
    }

    void vf1(const gflnet::p2p::framework::pb::RequestCancel& requestCancel, u64 peer) override {
        u8 client = Unk_6ae9d0(peer);
        if (field_2a0.Get()->Unk_6d7e60() || requestCancel.currentseqno() != field_84)
            return;
        TaskPtr task = MakeTask([this, peer, client] {
            static_cast<void>(client);
            gflnet::p2p::framework::pb::CancelAccepted cancelAccepted;
            cancelAccepted.set_currentseqno(field_84);
            cancelAccepted.set_isforced(false);
            if (!field_2b8.Get()->Unk_89a730(cancelAccepted, peer))
                return false;
            Unk_6d7ac0(reinterpret_cast<u64>(field_2a0.Get()), peer, 0);
            return true;
        });
        if (task && !(*task)())
            field_310.push_back(std::move(task));
    }

    void vf2(const gflnet::p2p::framework::pb::RequestCancelAll& requestCancelAll,
             u64 peer) override {
        u8 client = Unk_6ae9d0(peer);
        if (field_2a0.Get()->Unk_6d7e60() || requestCancelAll.currentseqno() != field_84)
            return;
        const Unk_23a4be8_c0* peers =
            Unk_6d7aa0_getFieldc0Ptr(reinterpret_cast<Unk_6d7aa0*>(field_2a0.Get()));
        for (u64 other : *peers) {
            TaskPtr task = MakeTask([this, client, other] {
                static_cast<void>(client);
                gflnet::p2p::framework::pb::CancelAccepted cancelAccepted;
                cancelAccepted.set_currentseqno(field_84);
                cancelAccepted.set_isforced(true);
                const Unk_23a4be8_c0* peers =
                    Unk_6d7aa0_getFieldc0Ptr(reinterpret_cast<Unk_6d7aa0*>(field_2a0.Get()));
                if (!peers->Unk_Find(other, nullptr))
                    return true;
                if (!field_2b8.Get()->Unk_89a730(cancelAccepted, other))
                    return false;
                field_2a0.Get()->Unk_6d7d80();
                return true;
            });
            if (task && !(*task)())
                field_310.push_back(std::move(task));
        }
    }

    void vf0(const gflnet::p2p::framework::pb::CancelAccepted& cancelAccepted, u64 peer) override {
        Unk_6ae9d0(peer);
        if (cancelAccepted.currentseqno() != field_84)
            return;
        if (cancelAccepted.isforced()) {
            field_370 = (field_370 + 1) % 0xff;
            if (Unk_2778c08)
                Unk_2778c08->Unk_6bee70(field_370);
        }
        SetState(2);
        if (field_2c0)
            field_2c0->vf6();
    }

    // The state, unless it reached the last one (which only 0 leaves).
    void SetState(u32 state) {
        if (field_80 != 0x10)
            field_80 = state;
        else if (state == 0)
            field_80 = 0;
    }

    // A task of `f`, from the object's heap: run it, and queue it while it
    // isn't done.
    template <class F>
    TaskPtr MakeTask(const F& f) {
        Unk_239a418_Allocator* heap = field_78;
        void* p = heap->vf2(sizeof(Task), alignof(Task));
        Unk_2771620_Scope scope(heap);
        return TaskPtr(::new (p) Task(f), Unk_23f4660_Deleter{heap, sizeof(Task), alignof(Task)});
    }

    Unk_239a418_Allocator* field_78;
    u32 field_80;  // the state
    s16 field_84;  // the sequence number
    u16 field_86;
    std::unique_ptr<Unk_6b8ad0_Message<Data>, Unk_23f4660_Deleter> field_88;
    std::unique_ptr<Unk_6b8ad0_Message<Unk_89a0f0_Data>, Unk_23f4660_Deleter> field_a8;
    Unk_23a4690 field_d0;
    Unk_239a418_Ref<Unk_23a4be8> field_2a0;  // the session
    Unk_239a418_Ref<Unk_23a3578> field_2a8;
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    Unk_239a418_Ref<Unk_23b8590> field_2b8;  // the framework channel
    Unk_23b8128_Listener* field_2c0;
    Unk_bb0bd0_Allocator<TaskPtr> field_2d0;
    Unk_899e80_Array<TaskPtr> field_310;  // the tasks to run again
    u8 field_370;                         // the forced cancels, modulo 255
    u16 field_372;
    bool field_374;
};
