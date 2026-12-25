// Scope: common
#include <list>
#include <memory>
#include <new>

#include <types.h>

void* Unk_15b6dc0(size_t size);
void Unk_15b6e10(void* p);

void* Unk_15bbf10(size_t size);
void Unk_15bbf60(void* p);

namespace nn {
namespace nex {

class RootObject {
public:
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void* operator new[](size_t size) noexcept { return Unk_15bbf10(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    static void operator delete(void*, void*) noexcept {}
    static void operator delete[](void* p) { Unk_15bbf60(p); }
    virtual ~RootObject() {}
};
PKMN_SIZE_ASSERT(RootObject, 0x8);

class Unk_15b6dc0_Object {
public:
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void* operator new[](size_t size) noexcept { return Unk_15bbf10(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    static void operator delete(void*, void*) noexcept {}
};

}  // namespace nex
}  // namespace nn
#include <utility>

void* Unk_15b9340(size_t size);
void Unk_15b9390(void* p);

namespace nn {
namespace nex {

template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(p); }

    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const MemAllocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const MemAllocator<U>&) const {
        return false;
    }
};

}  // namespace nex
}  // namespace nn
#include <vector>

namespace nn {
namespace nex {

template <class T>
class qVector : public std::vector<T, MemAllocator<T>> {
public:
    using std::vector<T, MemAllocator<T>>::vector;
};

}  // namespace nex
}  // namespace nn

#include <algorithm>
#include <atomic>
#include <cstring>

namespace nn {
namespace nex {

class SharedCounterBase : public RootObject {
public:
    virtual ~SharedCounterBase() {}
    virtual void vf2() = 0;

    std::atomic<s32> m_strong;
    std::atomic<s32> m_weak;
};
PKMN_OFFSET_ASSERT(SharedCounterBase, m_weak, 0xc);

template <class T>
class SharedPtrDefaultDeleter {
public:
    void operator()(T* p) const { delete p; }
};

template <class T, class U, class D>
class SharedCounter : public SharedCounterBase {
public:
    ~SharedCounter() override {}
    void vf2() override { m_deleter(m_ptr); }

    U* m_ptr;
    D m_deleter;
};

inline s32 Decrement(std::atomic<s32>& count) {
    s32 v = count.load();
    while (!count.compare_exchange_weak(v, v - 1)) {
    }
    return v - 1;
}

template <class T>
class SharedPtr : public RootObject {
public:
    ~SharedPtr() override {
        SharedCounterBase* counter = m_counter;
        if (counter != nullptr) {
            if (Decrement(counter->m_strong) == 0) {
                counter->vf2();
                if (Decrement(counter->m_weak) == 0) {
                    delete counter;
                }
            }
        }
    }

    SharedCounterBase* m_counter;
    T* m_ptr;
};

}  // namespace nex
}  // namespace nn

namespace nn {
namespace nex {

class RefCountedObject : public Unk_15b6dc0_Object {
public:
    RefCountedObject() {
        m_count = 1;
        m_deleting = false;
    }

    RefCountedObject(const RefCountedObject&) : RefCountedObject() {}
    virtual ~RefCountedObject() {}

    void AddRef() {
        s32 count = m_count.load();
        while (!m_count.compare_exchange_weak(count, count + 1)) {
        }
    }
    void Release() {
        if (Decrement(m_count) == 0 && !m_deleting) {
            m_deleting = true;
            delete this;
        }
    }

    union {
        std::atomic<s32> m_count;
    };
    bool m_deleting;
};
PKMN_OFFSET_ASSERT(RefCountedObject, m_deleting, 0xc);
PKMN_SIZE_ASSERT(RefCountedObject, 0x10);

class qBuffer : public RefCountedObject {
public:
    virtual ~qBuffer();

    u8* m_data;
    u8 _18[0x20];
};
PKMN_SIZE_ASSERT(qBuffer, 0x38);

}  // namespace nex
}  // namespace nn

bool Unk_15c8ad0(void* stream, u64 data, u64 size);

u64 Unk_15c7dc0_get();

void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);

namespace nn {
namespace nex {

class String;

class Buffer : public RefCountedObject {
public:
    Buffer() { Unk_15c7dd0(Unk_15c7dc0_get(), false); }
    Buffer(size_t capacity, u8 flags) { Unk_15c7dd0(capacity, flags); }

    ~Buffer() override;

    void Unk_15c7dd0(size_t capacity, u8 flags);

    u8* Unk_15c7e10(size_t size);

    u8* GetData() const { return m_data + m_offset; }

    void Read(size_t pos, void* dst, size_t size) const {
        if (pos + size > m_size) {
            Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Buffer.cpp", 232,
                        0xe0000019, 0);
        } else {
            memcpy(dst, GetData() + pos, size);
        }
    }

    void Clear() {
        m_size = 0;
        m_offset = 0;
        field_30 &= 4;
        field_31 = 0;
        field_32 = 0;
    }

    void Unk_15c84a0(u8 seed);

    bool Unk_15c85d0(u8 seed) const;

    String Unk_15c8730() const;

    union {
        u8* m_data;
    };
    size_t m_size;
    size_t m_capacity;
    union {
        size_t m_offset;
    };
    u8 field_30;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Buffer, m_data, 0x10);
PKMN_OFFSET_ASSERT(Buffer, m_offset, 0x28);
PKMN_OFFSET_ASSERT(Buffer, field_31, 0x31);
PKMN_SIZE_ASSERT(Buffer, 0x38);

class ByteStream : public RootObject {
public:
    ByteStream();

    explicit ByteStream(Buffer* buffer);

    ~ByteStream() override;

    bool Write(const void* data, size_t size) { return Unk_15c8ad0(this, (u64)data, size); }
    template <class T>
    bool Write(const T& v) {
        return Write(&v, sizeof(T));
    }

    void Unk_15c8a70();

    bool Unk_15c8aa0(size_t pos);

    bool Unk_15c8af0(void* dst, size_t size);

    bool m_error;
    Buffer* m_buffer;
    size_t m_pos;
    u8 _20[0x49];
    bool m_noHeader;
};
PKMN_OFFSET_ASSERT(ByteStream, m_buffer, 0x10);
PKMN_OFFSET_ASSERT(ByteStream, m_noHeader, 0x69);

}  // namespace nex
}  // namespace nn

namespace nn {
namespace nex {

template <class T>
inline bool ReadField(ByteStream* s, T& v) {
    Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < sizeof(T)) {
        s->m_error = true;
        v = 0;
        return false;
    }
    v = *reinterpret_cast<const T*>(b->m_data + b->m_offset + s->m_pos);
    s->m_pos += sizeof(T);
    return true;
}

inline bool ReadLength(ByteStream* s, u32& length) {
    Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < 4) {
        s->m_error = true;
        return false;
    }
    const u8* p = b->m_data + b->m_offset + s->m_pos;
    length = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
    s->m_pos += 4;
    return true;
}

inline void EndStructure(ByteStream* s, size_t start, u32 length) {
    size_t pos = s->m_pos;
    size_t end = start + length;
    if (pos > end || s->m_buffer->m_size < end) {
        s->m_error = true;
        return;
    }
    s->m_pos = end;
}

}  // namespace nex
}  // namespace nn

template <class T, class F>
inline bool WriteContainer(nn::nex::ByteStream* s, const T& v, F write) {
    u32 count = static_cast<u32>(v.size());
    s->Write(count);
    for (const auto& e : v) {
        write(s, e);
    }
    return true;
}

template <class T>
inline bool WriteContainer(nn::nex::ByteStream* s, const T& v) {
    u32 count = static_cast<u32>(v.size());
    s->Write(count);
    for (const auto& e : v) {
        s->Write(e);
    }
    return true;
}

#define NEX_INSTANCE_TABLE_H                                                          \
    "c:/projects/env/NintendoSDK/NintendoSDK/../NintendoSDK-Pia/../NintendoSDK-NEX//" \
    "Include\\OnlineCore/src/Core/InstanceTable.h"

void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);

u32* Unk_6a5230(void* key);

namespace nn {
namespace nex {

class CriticalSection : public RootObject {
public:
    CriticalSection(const CriticalSection& other);

    CriticalSection& operator=(const CriticalSection& other);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

}  // namespace nex
}  // namespace nn

struct Unk_Core {
    u8 _0[0x78];
    nn::nex::CriticalSection m_cs;
};
struct Unk_CoreHolder {
    u8 _0[0x10];
    Unk_Core* m_core;
};
struct Unk_Instance {
    u8 _0[0x10];
    Unk_CoreHolder* m_holder;
};
struct Unk_InstanceEntry {
    u8 _0[0x20];
    Unk_Instance* m_instance;
};

struct Unk_27f3770_t {
    u8 _0[0x28];
    Unk_Instance* m_default;
    u8 _30[0x70];
    nn::nex::qVector<Unk_InstanceEntry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_t, m_threads, 0xa0);
extern Unk_27f3770_t Unk_27f3770;
extern bool Unk_27f3838;
extern void* Unk_27f3830;

inline Unk_Instance* GetInstance() {
    Unk_Instance** slot = &Unk_27f3770.m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->m_instance;
        }
    }
    return *slot;
}

class Unk_ScopedCoreLock {
public:
    Unk_ScopedCoreLock() {
        Unk_Instance* instance = GetInstance();
        Unk_Core* core = nullptr;
        if (instance != nullptr && instance->m_holder != nullptr) {
            core = instance->m_holder->m_core;
        }
        m_cs = &core->m_cs;
        m_cs->vf2();
    }
    ~Unk_ScopedCoreLock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};

class Unk_ScopedLock {
public:
    explicit Unk_ScopedLock(nn::nex::CriticalSection& cs) : m_cs(&cs) { m_cs->vf2(); }
    ~Unk_ScopedLock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};
#include <types.h>
struct Unk_2418070 {
    Unk_2418070(const Unk_2418070&);
};
struct Unk_10fea20_Self_30 {
    Unk_10fea20_Self_30* field_0;
    Unk_10fea20_Self_30* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fea20_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fea20_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fea20_Self_30, field_10, 0x10);
struct Unk_10fea20_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x20];
    Unk_10fea20_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_10fea20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fea20_Self, field_30, 0x30);
struct Unk_10fea20_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_10fea20_Arg1, field_18, 0x18);
struct Unk_2418050 {
    virtual void vf0();
    virtual void vf1();
    Unk_2418050() {}
};

// 0x71010fea20
void Unk_10fea20(void* a0, void* a1) {
    Unk_10fea20_Self* self = static_cast<Unk_10fea20_Self*>(a0);
    Unk_10fea20_Arg1* p1_ = static_cast<Unk_10fea20_Arg1*>(a1);
    Unk_ScopedCoreLock lock;
    if (p1_->field_18 + 0xfffe4a80 > 0x3e7) {
        return;
    }
    Unk_10fea20_Self_30* p0 = self->field_30;
    if (p0->field_10 >= self->field_8) {
        return;
    }
    Unk_10fea20_Self_30* r0 = static_cast<Unk_10fea20_Self_30*>(Unk_15b9340(0x88));
    r0->field_0 = nullptr;
    Unk_2418070* p1 = reinterpret_cast<Unk_2418070*>(&r0->field_10);
    new (p1) Unk_2418070(*reinterpret_cast<const Unk_2418070*>(p1_));
    new (reinterpret_cast<u8*>(r0) + 0x10) Unk_2418050;
    r0->field_8 = p0;
    Unk_10fea20_Self_30* p2 = p0->field_0;
    r0->field_0 = p2;
    p2->field_8 = r0;
    p0->field_0 = r0;
    ++p0->field_10;
}

// What frees the lists: gives them back to the allocator, with the size and
// alignment they were allocated with.
struct Unk_10feb60_Deleter {
    template <class T>
    void operator()(T* object) const;

    void* field_0;
    u64 field_8;
    u64 field_10;
};
// The messages' base: only its destructor is used here.
class Unk_10feb60_Message {
public:
    virtual ~Unk_10feb60_Message();

    u64 field_8[14];
};
typedef std::list<Unk_10feb60_Message, nn::nex::MemAllocator<Unk_10feb60_Message>> Unk_10feb60_List;
struct Unk_10feb60_Self {
    u8 _0[0x10];
    // The messages that are being handled, and the ones that arrive.
    std::unique_ptr<Unk_10feb60_List, Unk_10feb60_Deleter> field_10;
    std::unique_ptr<Unk_10feb60_List, Unk_10feb60_Deleter> field_30;
};
PKMN_OFFSET_ASSERT(Unk_10feb60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10feb60_Self, field_30, 0x30);

// 0x71010feb60: drops the messages that were handled and takes the new ones.
Unk_10feb60_List* Unk_10feb60(void* a0) {
    Unk_10feb60_Self* self = static_cast<Unk_10feb60_Self*>(a0);
    Unk_ScopedCoreLock lock;
    self->field_10->clear();
    std::swap(self->field_10, self->field_30);
    return self->field_10.get();
}
