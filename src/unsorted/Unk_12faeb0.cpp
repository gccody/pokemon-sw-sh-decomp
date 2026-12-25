// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            memset(this, 0, 0x20);
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            memset(this, 0, 0x20);
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    u8 storage[0x60];
};
struct Unk_12fdb60;
struct Unk_12fdb80;
struct Unk_12faeb0_Buffer {
    u64 _0[0x10];
};
struct Unk_12faeb0_Item;
struct Unk_12faeb0_Captures {
    bool* field_0;
    void* field_8;
    u16* field_10;
};
Unk_12faeb0_Buffer Unk_12fc1f0(void*);
bool Unk_12fc7b0(void*, void*, u32);
void Unk_12fda40(void*, void*) __attribute__((visibility("hidden")));
void Unk_12fdb50_update() __attribute__((visibility("hidden")));
void Unk_12fdb60_set(const Unk_12fdb60*, Unk_12fdb60*) __attribute__((visibility("hidden")));
void Unk_12fdb80_set(const Unk_12fdb80*, Unk_12fdb80*) __attribute__((visibility("hidden")));
void Unk_12fa690(void*);
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}

inline bool Unk_12faeb0_Check(void* self, Unk_12faeb0_Item* item, u32 key) {
    Unk_12faeb0_Buffer buffer = Unk_12fc1f0(self);
    Unk_12faeb0_Item* copy;
    Unk_Retain(copy, item);
    const bool result = Unk_12fc7b0(&copy, &buffer, key);
    if (item != nullptr)
        Unk_CountOf(item)->vf3();
    return result;
}
inline bool Unk_12faeb0_Object(void* self, Unk_12faeb0_Item* item, u16 key) {
    Unk_239a418_Ref<Unk_12faeb0_Item> held(item);
    return Unk_12faeb0_Check(self, held.m_ptr, key);
}
inline bool Unk_12faeb0_Update(void* self, u16* key) {
    bool result = false;
    {
        Unk_23d4470_Callable callable(&Unk_12fda40, &Unk_12fdb50_update, &Unk_12fdb60_set,
                                      &Unk_12fdb80_set, Unk_12faeb0_Captures{&result, self, key});
        Unk_12fa690(&callable);
    }
    return result;
}
// 0x71012faeb0
bool Unk_12faeb0(void* a0, u32 a1, void* a2) {
    Unk_12faeb0_Item* item = *static_cast<Unk_12faeb0_Item**>(a2);
    return item != nullptr ? Unk_12faeb0_Object(a0, item, *reinterpret_cast<u16*>(&a1))
                           : Unk_12faeb0_Update(a0, reinterpret_cast<u16*>(&a1));
}
