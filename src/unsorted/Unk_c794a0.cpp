// Scope: common
// What an object calls back, kept by its name: a registry with an array of maps
// (keyed by a name's hash) that own a copy of each owner's callbacks. The copies'
// classes and the callbacks' are named after their vtables. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_2771620.h"

// A hashed name: its hash, its characters and their count.
struct Unk_e9ac70_Id {
    u64 field_0;
};
struct Unk_e9ac70_Name {
    Unk_e9ac70_Id field_0;
    const char* field_8;
    u64 field_10;

    // The name's hash, `id` for an empty one.
    const Unk_e9ac70_Id& Or(const Unk_e9ac70_Id& id) const { return field_10 == 0 ? id : field_0; }
};

// What the callbacks belong to: found by its name, or by its id without one.
struct Unk_e9ac70_Owner {
    u8 _0[0x60];
    Unk_e9ac70_Id field_60;
    Unk_e9ac70_Name field_68;
};

// A type-erased callable, 0x80 bytes (Unk_23d4470_Callable,
// src/unsorted/Unk_23d4470.h): its functions are copied as one, and only of one
// that holds something.
struct Unk_e9ac70_Callable {
    struct Functions {
        Functions() : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}

        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);  // copies the storage
        void (*field_18)(void* from, void* to);
    };

    Unk_e9ac70_Callable(const Unk_e9ac70_Callable& other) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_e9ac70_Callable, 0x80);

struct Unk_e9ac70_Ref {
    Unk_e9ac70_Ref(const Unk_e9ac70_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a458*>(m_ptr)->vf4();
    }

    Unk_239a418* m_ptr;
};

// What the maps own: the callbacks of one owner.
class Unk_e9ac70_Object {
public:
    virtual ~Unk_e9ac70_Object();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
};

// The mapped type of the map whose __rehash is 0x7100e9ac70.
struct Unk_e9ac70 : std::unique_ptr<Unk_e9ac70_Object, Unk_23f4660_Deleter> {
    using std::unique_ptr<Unk_e9ac70_Object, Unk_23f4660_Deleter>::unique_ptr;
};

struct Unk_e9ac70_Registry {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x38];
    Unk_2771620_Map<u64, Unk_e9ac70> field_48[1];  // the count isn't known
};
PKMN_OFFSET_ASSERT(Unk_e9ac70_Registry, field_48, 0x48);

// Keeps a copy of the callbacks in the index-th map, unless their owner has
// some there already.
template <class T, class Callbacks>
void Unk_e9ac70_Add(Unk_e9ac70_Registry* self, const Callbacks& callbacks, s32 index) {
    const Unk_e9ac70_Owner* owner =
        reinterpret_cast<const Unk_e9ac70_Owner*>(callbacks.field_8.m_ptr);
    const u64& key = owner->field_68.Or(owner->field_60).field_0;
    auto& map = self->field_48[index];
    if (map.find(key) != map.end())
        return;
    Unk_239a418_Allocator* allocator = self->field_8;
    void* p = allocator->vf2(sizeof(T), alignof(T));
    T* object;
    {
        Unk_2771620_Scope scope(allocator);
        object = ::new (p) T(callbacks);
    }
    map.emplace(key, Unk_e9ac70(object, Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)}));
}

struct Unk_23dd4d8 {
    Unk_23dd4d8(const Unk_23dd4d8& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_23dd4b8 : Unk_23dd4d8 {
    Unk_23dd4b8(const Unk_23dd4b8& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23dd760 : public Unk_e9ac70_Object {
public:
    explicit Unk_23dd760(const Unk_23dd4b8& callbacks) : field_10(callbacks) {}
    ~Unk_23dd760() override;
    void vf2() override;
    void vf3() override;

    Unk_23dd4b8 field_10;
};

// 0x7100c794a0
template void Unk_e9ac70_Add<Unk_23dd760>(Unk_e9ac70_Registry* self,
                                          const Unk_23dd4b8& callbacks,
                                          s32 index);

struct Unk_23dd740 {
    Unk_23dd740(const Unk_23dd740& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_23dd720 : Unk_23dd740 {
    Unk_23dd720(const Unk_23dd720& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23dd790 : public Unk_e9ac70_Object {
public:
    explicit Unk_23dd790(const Unk_23dd720& callbacks) : field_10(callbacks) {}
    ~Unk_23dd790() override;
    void vf2() override;
    void vf3() override;

    Unk_23dd720 field_10;
};

// 0x7100c7ab90
template void Unk_e9ac70_Add<Unk_23dd790>(Unk_e9ac70_Registry* self,
                                          const Unk_23dd720& callbacks,
                                          s32 index);

struct Unk_236d3d8 {
    Unk_236d3d8(const Unk_236d3d8& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_23c1480 : Unk_236d3d8 {
    Unk_23c1480(const Unk_23c1480& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23e1318 : public Unk_e9ac70_Object {
public:
    explicit Unk_23e1318(const Unk_23c1480& callbacks) : field_10(callbacks) {}
    ~Unk_23e1318() override;
    void vf2() override;
    void vf3() override;

    Unk_23c1480 field_10;
};

// 0x7100cbec10
template void Unk_e9ac70_Add<Unk_23e1318>(Unk_e9ac70_Registry* self,
                                          const Unk_23c1480& callbacks,
                                          s32 index);

struct Unk_236d1b8 {
    Unk_236d1b8(const Unk_236d1b8& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_236d2e8 : Unk_236d1b8 {
    Unk_236d2e8(const Unk_236d2e8& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23e1348 : public Unk_e9ac70_Object {
public:
    explicit Unk_23e1348(const Unk_236d2e8& callbacks) : field_10(callbacks) {}
    ~Unk_23e1348() override;
    void vf2() override;
    void vf3() override;

    Unk_236d2e8 field_10;
};

// 0x7100cbf460
template void Unk_e9ac70_Add<Unk_23e1348>(Unk_e9ac70_Registry* self,
                                          const Unk_236d2e8& callbacks,
                                          s32 index);

struct Unk_236d1d8 {
    Unk_236d1d8(const Unk_236d1d8& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_236d308 : Unk_236d1d8 {
    Unk_236d308(const Unk_236d308& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23e1378 : public Unk_e9ac70_Object {
public:
    explicit Unk_23e1378(const Unk_236d308& callbacks) : field_10(callbacks) {}
    ~Unk_23e1378() override;
    void vf2() override;
    void vf3() override;

    Unk_236d308 field_10;
};

// 0x7100cbfc70
template void Unk_e9ac70_Add<Unk_23e1378>(Unk_e9ac70_Registry* self,
                                          const Unk_236d308& callbacks,
                                          s32 index);

struct Unk_236d618 : Unk_236d3d8 {
    Unk_236d618(const Unk_236d618& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23e36c8 : public Unk_e9ac70_Object {
public:
    explicit Unk_23e36c8(const Unk_236d618& callbacks) : field_10(callbacks) {}
    ~Unk_23e36c8() override;
    void vf2() override;
    void vf3() override;

    Unk_236d618 field_10;
};

// 0x7100cc8c30
template void Unk_e9ac70_Add<Unk_23e36c8>(Unk_e9ac70_Registry* self,
                                          const Unk_236d618& callbacks,
                                          s32 index);

struct Unk_239ee70 {
    Unk_239ee70(const Unk_239ee70& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_239ee50 : Unk_239ee70 {
    Unk_239ee50(const Unk_239ee50& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23e3de8 : public Unk_e9ac70_Object {
public:
    explicit Unk_23e3de8(const Unk_239ee50& callbacks) : field_10(callbacks) {}
    ~Unk_23e3de8() override;
    void vf2() override;
    void vf3() override;

    Unk_239ee50 field_10;
};

// 0x7100ce5390
template void Unk_e9ac70_Add<Unk_23e3de8>(Unk_e9ac70_Registry* self,
                                          const Unk_239ee50& callbacks,
                                          s32 index);

struct Unk_23c1460 {
    Unk_23c1460(const Unk_23c1460& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_23c1440 : Unk_23c1460 {
    Unk_23c1440(const Unk_23c1440& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23f4d20 : public Unk_e9ac70_Object {
public:
    explicit Unk_23f4d20(const Unk_23c1440& callbacks) : field_10(callbacks) {}
    ~Unk_23f4d20() override;
    void vf2() override;
    void vf3() override;

    Unk_23c1440 field_10;
};

// 0x7100e99a00
template void Unk_e9ac70_Add<Unk_23f4d20>(Unk_e9ac70_Registry* self,
                                          const Unk_23c1440& callbacks,
                                          s32 index);

struct Unk_23c1f90 {
    Unk_23c1f90(const Unk_23c1f90& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_e9ac70_Ref field_8;
    Unk_e9ac70_Callable field_10;
    Unk_e9ac70_Callable field_90;
};
struct Unk_23983c0 : Unk_23c1f90 {
    Unk_23983c0(const Unk_23983c0& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23f4d50 : public Unk_e9ac70_Object {
public:
    explicit Unk_23f4d50(const Unk_23983c0& callbacks) : field_10(callbacks) {}
    ~Unk_23f4d50() override;
    void vf2() override;
    void vf3() override;

    Unk_23983c0 field_10;
};

// 0x7100e99f30
template void Unk_e9ac70_Add<Unk_23f4d50>(Unk_e9ac70_Registry* self,
                                          const Unk_23983c0& callbacks,
                                          s32 index);

struct Unk_23c2620 : Unk_236d3d8 {
    Unk_23c2620(const Unk_23c2620& other) = default;
    void vf0() override;
    void vf1() override;
};
class Unk_23f4d80 : public Unk_e9ac70_Object {
public:
    explicit Unk_23f4d80(const Unk_23c2620& callbacks) : field_10(callbacks) {}
    ~Unk_23f4d80() override;
    void vf2() override;
    void vf3() override;

    Unk_23c2620 field_10;
};

// 0x7100e9a460
template void Unk_e9ac70_Add<Unk_23f4d80>(Unk_e9ac70_Registry* self,
                                          const Unk_23c2620& callbacks,
                                          s32 index);
