// Scope: common
// The requests that the network object Unk_2417dc8 sends: each makes a step
// (Unk_10ff800.h), starts it with a call of a NEX protocol client's, and keeps
// it in its list when the call could be made. Placeholder names: rename them
// once the classes are known.
#include <algorithm>
#include <memory>
#include <new>
#include <vector>

#include <nn/os.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/net_request/Unk_10fb420.h"
#include "unsorted/net_request/Unk_10ff800.h"

// NEX's ProtocolCallContext.
struct Unk_10fb9f0_Call {
    virtual void vf0();
};

// A function held by value, with what it captured.
struct Unk_10fb9f0_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_10fb9f0_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    bool operator()(Unk_10fb9f0_Call* call) const {
        return reinterpret_cast<bool (*)(const void*, Unk_10fb9f0_Call*&&)>(field_0)(
            storage, static_cast<Unk_10fb9f0_Call*&&>(call));
    }
    ~Unk_10fb9f0_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};

struct Unk_10ff520;
bool Unk_10ff520_check(const Unk_10ff520* self);
struct Unk_15caa30;
void Unk_15caa30_set(Unk_15caa30* self, u32 value);
namespace nn {
namespace nex {
class CallContext {
public:
    void Unk_15ca0c0(void* argument, bool a2, bool last);
};
}  // namespace nex
}  // namespace nn
void* Unk_6a3f40(bool, u32 timeout);

// What a call does when it's over: a member function of the step's.
class Unk_10fb9f0_Callback {
public:
    typedef void (Unk_2418090::*Function)(const Unk_10ff4b0_Arg*);

    virtual ~Unk_10fb9f0_Callback();
    virtual void vf2();
    virtual void vf3();

    void* operator new(size_t size, const std::nothrow_t&) noexcept { return Unk_15b9340(size); }

    Unk_2418090* field_8;
    Function field_10;
    Unk_10fb9f0_Call* field_20;

protected:
    Unk_10fb9f0_Callback(Unk_2418090* step, Function function, Unk_10fb9f0_Call* call)
        : field_8(step), field_10(function), field_20(call) {}
};

class Unk_2417f08 : public Unk_10fb9f0_Callback {
public:
    Unk_2417f08(Unk_2418090* step, Function function, Unk_10fb9f0_Call* call)
        : Unk_10fb9f0_Callback(step, function, call) {}
    ~Unk_2417f08() override;
    void vf3() override;
};

class Unk_2417f38 : public Unk_10fb9f0_Callback {
public:
    Unk_2417f38(Unk_2418090* step, Function function, Unk_10fb9f0_Call* call)
        : Unk_10fb9f0_Callback(step, function, call) {}
    ~Unk_2417f38() override;
    void vf3() override;
};

class Unk_2417f68 : public Unk_10fb9f0_Callback {
public:
    Unk_2417f68(Unk_2418090* step, Function function, Unk_10fb9f0_Call* call)
        : Unk_10fb9f0_Callback(step, function, call) {}
    ~Unk_2417f68() override;
    void vf3() override;
};

class Unk_2417f98 : public Unk_10fb9f0_Callback {
public:
    Unk_2417f98(Unk_2418090* step, Function function, Unk_10fb9f0_Call* call)
        : Unk_10fb9f0_Callback(step, function, call) {}
    ~Unk_2417f98() override;
    void vf3() override;
};

class Unk_2417fc8 : public Unk_10fb9f0_Callback {
public:
    Unk_2417fc8(Unk_2418090* step, Function function, Unk_10fb9f0_Call* call)
        : Unk_10fb9f0_Callback(step, function, call) {}
    ~Unk_2417fc8() override;
    void vf3() override;
};

class Unk_2417ff8 : public Unk_10fb9f0_Callback {
public:
    Unk_2417ff8(Unk_2418090* step, Function function, Unk_10fb9f0_Call* call)
        : Unk_10fb9f0_Callback(step, function, call) {}
    ~Unk_2417ff8() override;
    void vf3() override;
};

// Starts a step: false when it's running already or its call can't be made.
// `Request` is what the function captured, and names the callback's class.
template <class Request>
inline bool Unk_10fb9f0_Start(Unk_2418090* step,
                              const Unk_239a418_Ref<Unk_239a418>& object,
                              const Unk_10fb9f0_Callable& function) {
    typedef typename Request::Callback Callback;
    if (!Unk_10ff520_check(reinterpret_cast<const Unk_10ff520*>(step))) {
        Unk_10fb9f0_Call* call = static_cast<Unk_10fb9f0_Call*>(Unk_6a3f40(true, 60000));
        step->vf2(reinterpret_cast<u64>(call), object);
        if (function(call)) {
            Callback* callback = new (std::nothrow) Callback(step, &Unk_2418090::Unk_10ff4b0, call);
            if (callback != nullptr) {
                Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(call), 2);
                reinterpret_cast<nn::nex::CallContext*>(call)->Unk_15ca0c0(callback, false, true);
            }
            return true;
        }
        call->vf0();
        Unk_15b9390(call);
        step->vf3();
    }
    return false;
}

template <class T>
struct Unk_10fb9f0_Deleter {
    Unk_10fb9f0_Deleter() = default;
    Unk_10fb9f0_Deleter(Unk_239a418_Allocator* a, u64 b, u64 c)
        : field_0(a), field_8(b), field_10(c) {}
    template <class U>
    Unk_10fb9f0_Deleter(const Unk_10fb9f0_Deleter<U>& o)
        : field_0(o.field_0), field_8(o.field_8), field_10(o.field_10) {}
    void operator()(T* p) const {
        p->~T();
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
typedef std::unique_ptr<Unk_2418090, Unk_10fb9f0_Deleter<Unk_2418090>> Unk_10fb9f0_Step;

struct Unk_10fb9f0_Lock {
    explicit Unk_10fb9f0_Lock(nn::os::MutexType* mutex) : field_0(mutex) {
        nn::os::LockMutex(mutex);
    }
    ~Unk_10fb9f0_Lock() { nn::os::UnlockMutex(field_0); }

    nn::os::MutexType* field_0;
};

struct Unk_10fb9f0_Self {
    bool Unk_IsFull() {
        Unk_10fb9f0_Lock lock(&field_a8);
        return field_78.size() >= field_78.capacity();
    }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x40];
    u32 field_50;
    u8 _54[0x24];
    std::vector<Unk_10fb9f0_Step, Unk_2771620_Allocator<Unk_10fb9f0_Step>> field_78;
    nn::os::MutexType field_a8;
    u8 _c8[0x20];
    Unk_239a418_Ref<Unk_239a418> field_e8;
};
PKMN_OFFSET_ASSERT(Unk_10fb9f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10fb9f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10fb9f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10fb9f0_Self, field_e8, 0xe8);

void Unk_10fb8d0(void* self, void* step);
inline void Unk_10fb8d0_Keep(Unk_10fb9f0_Self* self, Unk_10fb9f0_Step&& step) {
    Unk_10fb8d0(self, &step);
}

template <class T, class... Args>
std::unique_ptr<T, Unk_10fb9f0_Deleter<T>> Unk_10fb9f0_Make(Unk_239a418_Allocator* allocator,
                                                            Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_10fb9f0_Deleter<T>>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_10fb9f0_Deleter<T>{allocator, sizeof(T), alignof(T)});
}

// The list that holds the steps, as the vector's own insert sees it.
typedef std::vector<u64> Unk_10fb9f0_List;

// What the captured functions are: called, destroyed, copied and moved.
void Unk_10fe210(void*, void*) __attribute__((visibility("hidden")));
void Unk_10fe260_update() __attribute__((visibility("hidden")));
struct Unk_10fe270;
void Unk_10fe270_set(const Unk_10fe270*, void*) __attribute__((visibility("hidden")));
struct Unk_10fe290;
void Unk_10fe290_set(const Unk_10fe290*, void*) __attribute__((visibility("hidden")));
void Unk_10fe2b0(void*, void*) __attribute__((visibility("hidden")));
void Unk_10fe2f0_update() __attribute__((visibility("hidden")));
struct Unk_10fe300;
void Unk_10fe300_set(const Unk_10fe300*, void*) __attribute__((visibility("hidden")));
struct Unk_10fe310;
void Unk_10fe310_set(const Unk_10fe310*, void*) __attribute__((visibility("hidden")));
void Unk_10fe360(void*, void*) __attribute__((visibility("hidden")));
void Unk_10fe3d0_update() __attribute__((visibility("hidden")));
struct Unk_10fe3e0;
void Unk_10fe3e0_set(const Unk_10fe3e0*, void*) __attribute__((visibility("hidden")));
struct Unk_10fe400;
void Unk_10fe400_set(const Unk_10fe400*, void*) __attribute__((visibility("hidden")));
void Unk_10fe460(void*, void*) __attribute__((visibility("hidden")));
void Unk_10fe470_update() __attribute__((visibility("hidden")));
struct Unk_10fe480;
void Unk_10fe480_set(const Unk_10fe480*, void*) __attribute__((visibility("hidden")));
struct Unk_10fe490;
void Unk_10fe490_set(const Unk_10fe490*, void*) __attribute__((visibility("hidden")));
void Unk_10fe4e0(void*, void*) __attribute__((visibility("hidden")));
void Unk_10fe530_update() __attribute__((visibility("hidden")));
struct Unk_10fe540;
void Unk_10fe540_set(const Unk_10fe540*, void*) __attribute__((visibility("hidden")));
struct Unk_10fe560;
void Unk_10fe560_set(const Unk_10fe560*, void*) __attribute__((visibility("hidden")));
void Unk_10fe5c0(void*, void*) __attribute__((visibility("hidden")));
void Unk_10fe610_update() __attribute__((visibility("hidden")));
struct Unk_10fe620;
void Unk_10fe620_set(const Unk_10fe620*, void*) __attribute__((visibility("hidden")));
struct Unk_10fe640;
void Unk_10fe640_set(const Unk_10fe640*, void*) __attribute__((visibility("hidden")));

// What a session is told about where a player is: NEX's "LocationData" (as lib/nex/Unk_164e150.h
// declares it: src/ doesn't have NEX's include path).
namespace nn {
namespace nex {
class qBuffer {
public:
    ~qBuffer();
    u8 _0[0x38];
};
}  // namespace nex
}  // namespace nn
void Unk_15cf190(nn::nex::qBuffer* self, u64, u64);
void Unk_15cf460(nn::nex::qBuffer* self);
void Unk_15cf570(nn::nex::qBuffer* self, const void* data, u64 size);

void Unk_15b6e10(void* p);

class Unk_162fa40 {
public:
    // nn::nex::RootObject's.
    static void operator delete(void* p) { Unk_15b6e10(p); }

    Unk_162fa40();
    virtual ~Unk_162fa40();
    u8 m_baseVersion;
};
class Unk_24566d8 : public Unk_162fa40 {
public:
    Unk_24566d8() : m_version(0) { Unk_15cf190(&field_28, 0, 0); }
    ~Unk_24566d8() override { field_28.~qBuffer(); }

    u8 m_version;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    union {
        nn::nex::qBuffer field_28;
    };
};
PKMN_OFFSET_ASSERT(Unk_24566d8, field_28, 0x28);
static_assert(sizeof(Unk_24566d8) == 0x60, "Unk_24566d8");

struct Unk_10fcbe0_Place {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
bool Unk_10633b0(void* packet);

class Unk_164e020 : public Unk_24566d8 {
public:
    Unk_164e020() {
        field_10 = 0;
        field_18 = 0;
        field_1c = 0;
        field_20 = 0;
        field_24 = 0;
        Unk_15cf460(&field_28);
    }
    Unk_164e020(const Unk_10fcbe0_Place& place, const void* data, u64 size);
    ~Unk_164e020() override {}
};

// 0x71010fb9f0
bool Unk_10fb9f0(void* a0, void* a1) {
    Unk_10fb9f0_Self* self = static_cast<Unk_10fb9f0_Self*>(a0);
    const Unk_10fb9f0_List& list = *static_cast<Unk_10fb9f0_List*>(a1);
    Unk_10fb9f0_Lock lock(&self->field_a8);
    if (self->field_50 == 0 && !self->Unk_IsFull() && list.begin() != list.end()) {
        nn::nex::qVector<u64> ids;
        ids.insert(ids.end(), list.begin(), list.end());
        auto step = Unk_10fb9f0_Make<Unk_2418138>(self->field_8);
        struct Request {
            typedef Unk_2417f38 Callback;
            Unk_10fb9f0_Self* self;
            void* ids;
            void* step;
        };
        bool started;
        {
            Unk_10fb9f0_Callable function(&Unk_10fe210, &Unk_10fe260_update, &Unk_10fe270_set,
                                          &Unk_10fe290_set, Request{self, &ids, &step});
            started = Unk_10fb9f0_Start<Request>(step.get(), self->field_e8, function);
        }
        if (started) {
            Unk_10fb8d0_Keep(self, std::move(step));
            return true;
        }
    }
    return false;
}

// 0x71010fc1f0
bool Unk_10fc1f0(void* a0) {
    Unk_10fb9f0_Self* self = static_cast<Unk_10fb9f0_Self*>(a0);
    Unk_10fb9f0_Lock lock(&self->field_a8);
    if (self->field_50 == 0 && !self->Unk_IsFull()) {
        auto step = Unk_10fb9f0_Make<Unk_2418138>(self->field_8);
        struct Request {
            typedef Unk_2417f38 Callback;
            Unk_10fb9f0_Self* self;
            void* step;
        };
        bool started;
        {
            Unk_10fb9f0_Callable function(&Unk_10fe2b0, &Unk_10fe2f0_update, &Unk_10fe300_set,
                                          &Unk_10fe310_set, Request{self, &step});
            started = Unk_10fb9f0_Start<Request>(step.get(), self->field_e8, function);
        }
        if (started) {
            Unk_10fb8d0_Keep(self, std::move(step));
            return true;
        }
    }
    return false;
}

// 0x71010fc510
bool Unk_10fc510(u64 a0, u32 a1, u32 a2) {
    Unk_10fb9f0_Self* self = reinterpret_cast<Unk_10fb9f0_Self*>(a0);
    Unk_10fb9f0_Lock lock(&self->field_a8);
    if (self->field_50 == 0 && !self->Unk_IsFull()) {
        auto step = Unk_10fb9f0_Make<Unk_2418170>(self->field_8);
        struct Request {
            typedef Unk_2417f68 Callback;
            Unk_10fb9f0_Self* self;
            u32* field_8;
            u32* field_10;
            void* step;
        };
        bool started;
        {
            Unk_10fb9f0_Callable function(&Unk_10fe360, &Unk_10fe3d0_update, &Unk_10fe3e0_set,
                                          &Unk_10fe400_set, Request{self, &a1, &a2, &step});
            started = Unk_10fb9f0_Start<Request>(step.get(), self->field_e8, function);
        }
        if (started) {
            Unk_10fb8d0_Keep(self, std::move(step));
            return true;
        }
    }
    return false;
}

// 0x71010fc8b0
bool Unk_10fc8b0(void* a0, const Unk_10fcbe0_Place& place, const void* a2, u64 a3) {
    Unk_10fb9f0_Self* self = static_cast<Unk_10fb9f0_Self*>(a0);
    Unk_10fb9f0_Lock lock(&self->field_a8);
    if (self->field_50 == 0 && !self->Unk_IsFull()) {
        Unk_164e020 data(place, a2, a3);
        auto step = Unk_10fb9f0_Make<Unk_24181a8>(self->field_8);
        struct Request {
            typedef Unk_2417f98 Callback;
            Unk_10fb9f0_Self* self;
            void* data;
        };
        bool started;
        {
            Unk_10fb9f0_Callable function(&Unk_10fe460, &Unk_10fe470_update, &Unk_10fe480_set,
                                          &Unk_10fe490_set, Request{self, &data});
            started = Unk_10fb9f0_Start<Request>(step.get(), self->field_e8, function);
        }
        if (started) {
            Unk_10fb8d0_Keep(self, std::move(step));
            return true;
        }
    }
    return false;
}

// 0x71010fcbe0
Unk_164e020::Unk_164e020(const Unk_10fcbe0_Place& place, const void* data, u64 size)
    : Unk_164e020() {
    field_18 = place.field_0;
    field_1c = place.field_4;
    field_20 = place.field_8;
    field_24 = place.field_c;
    Unk_2417eb8 packet = Unk_10fde10(data, size);
    if (Unk_10633b0(&packet)) {
        nn::nex::qVector<u8> bytes;
        bytes.reserve(sizeof(packet.field_8));
        const u8* data_begin = packet.field_8;
        bytes.insert(bytes.begin(), data_begin, data_begin + sizeof(packet.field_8));
        Unk_15cf460(&field_28);
        Unk_15cf570(&field_28, bytes.data(), bytes.size());
    }
}

// 0x71010fce00
bool Unk_10fce00(void* a0, const Unk_10fcbe0_Place& place, const void* a2, u64 a3, u32 a4) {
    Unk_10fb9f0_Self* self = static_cast<Unk_10fb9f0_Self*>(a0);
    Unk_10fb9f0_Lock lock(&self->field_a8);
    if (self->field_50 == 0 && !self->Unk_IsFull()) {
        Unk_164e020 data(place, a2, a3);
        auto step = Unk_10fb9f0_Make<Unk_24181e0>(self->field_8);
        struct Request {
            typedef Unk_2417fc8 Callback;
            Unk_10fb9f0_Self* self;
            void* data;
            u32* field_10;
            void* step;
        };
        bool started;
        {
            Unk_10fb9f0_Callable function(&Unk_10fe4e0, &Unk_10fe530_update, &Unk_10fe540_set,
                                          &Unk_10fe560_set, Request{self, &data, &a4, &step});
            started = Unk_10fb9f0_Start<Request>(step.get(), self->field_e8, function);
        }
        if (started) {
            Unk_10fb8d0_Keep(self, std::move(step));
            return true;
        }
    }
    return false;
}

// 0x71010fd210
bool Unk_10fd210(void* a0, const Unk_10fb9f0_List& list) {
    Unk_10fb9f0_Self* self = static_cast<Unk_10fb9f0_Self*>(a0);
    Unk_10fb9f0_Lock lock(&self->field_a8);
    if (self->field_50 == 0 && !self->Unk_IsFull()) {
        nn::nex::qVector<u64> ids;
        ids.insert(ids.end(), list.begin(), list.end());
        auto step = Unk_10fb9f0_Make<Unk_2418100>(self->field_8, ids);
        struct Request {
            typedef Unk_2417ff8 Callback;
            Unk_10fb9f0_Self* self;
            void* ids;
            void* step;
        };
        bool started;
        {
            Unk_10fb9f0_Callable function(&Unk_10fe5c0, &Unk_10fe610_update, &Unk_10fe620_set,
                                          &Unk_10fe640_set, Request{self, &ids, &step});
            started = Unk_10fb9f0_Start<Request>(step.get(), self->field_e8, function);
        }
        if (started) {
            Unk_10fb8d0_Keep(self, std::move(step));
            return true;
        }
    }
    return false;
}

// 0x71010fd680
void Unk_10fd680(void* a0) {
    Unk_10fb9f0_Self* self = static_cast<Unk_10fb9f0_Self*>(a0);
    Unk_10fb9f0_Lock lock(&self->field_a8);
    self->field_78.erase(
        std::remove_if(self->field_78.begin(), self->field_78.end(),
                       [](const Unk_10fb9f0_Step& step) {
                           return step == nullptr ||
                                  !Unk_10ff520_check(
                                      reinterpret_cast<const Unk_10ff520*>(step.get()));
                       }),
        self->field_78.end());
}
