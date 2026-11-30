// Scope: common
//
// A gflib3 object that keeps scripts (vtable 0x7102435e88): an allocator, an
// array of references to its scripts (Unk_2436008, on Unk_2435f38: a
// boost::container::vector-like array, Unk_131fb20_Array) and a mount's prefix
// ("<name>:/"). Its constructor, destructor (its key function: the vtable, the
// D0 and the thunks are emitted here), the functions that make a script and
// add it, find one by its name (making it when it's missing and not under the
// mount), drop the ones of a name and visit them all. Unk_24ba5a8's +0xb8
// object holds one at +0x1c0 (src/unsorted/Unk_13e2790.cpp). Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <functional>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_131fb20_Array.h"
#include "unsorted/Unk_23f5d00.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5e20.h"

// What a script is on (vtable 0x7102435f38, abstract: slots 7 and 8 are
// pure; its D2 0x71013e4580, which the script's tail-calls): its state
// (+0x60, what slot 10 gives), its name's string (+0x68) and what it runs
// (+0x78). Slot 7 whether it's done. Only what this file's functions use of
// it is spelled out.
class Unk_2435f38 : public Unk_239a418 {
public:
    explicit Unk_2435f38(u32 state) : field_60(state), field_64(0), field_70(0) {}
    ~Unk_2435f38() override;
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf7() = 0;
    virtual u64 vf8() = 0;
    virtual void vf9();
    virtual u32 vf10();

    // Its name's hash (the empty string's when it has none).
    const u64& NameHash() const { return field_68.m_ptr ? field_68.m_ptr->field_58 : Unk_1b14200; }

    u32 field_60;
    u32 field_64;
    Unk_5e20_StringRef field_68;
    u32 field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
static_assert(sizeof(Unk_2435f38) == 0x80, "Unk_2435f38");
PKMN_OFFSET_ASSERT(Unk_2435f38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_78, 0x78);

// A script (vtable 0x7102436008, 0x190 bytes; its destructor 0x71013e5ee0 is
// its key function): a holder (+0x80) on its base.
class Unk_2436008 : public Unk_2435f38 {
public:
    explicit Unk_2436008(u32 state = 0) : Unk_2435f38(state) {}
    ~Unk_2436008() override;
    const Unk_239a418_Type* vf_type() override;
    bool vf7() override;
    u64 vf8() override;
    void vf9() override;
    u32 vf10() override;

    Unk_236d618 field_80;
};
static_assert(sizeof(Unk_2436008) == 0x190, "Unk_2436008");
PKMN_OFFSET_ASSERT(Unk_2436008, field_80, 0x80);

using Unk_2435e88_Ref = Unk_239a418_Ref<Unk_2435f38>;
using Unk_2435e88_Array = Unk_131fb20_Array<Unk_2435e88_Ref>;

// 0x71013e5d60, 0x71013e5be0: name the script (from the name's characters) and
// set it up; they give its name's hash.
const u64& Unk_13e5d60(Unk_2436008* script, const Unk_5cfaf0_Name& name);
const u64& Unk_13e5be0(Unk_2436008* script, const Unk_5cfaf0_Name& name);
// 0x71013e46d0, 0x71013e4800: what the owner does to each of its scripts.
void Unk_13e46d0(Unk_2435f38* script);
void Unk_13e4800(Unk_2435f38* script);
// 0x71013e3fe0: moves the array into `buffer` (`capacity` references), with
// `count` references taken from `values` inserted at `pos`.
void Unk_13e3fe0(Unk_2435e88_Array* array,
                 Unk_2435e88_Ref* buffer,
                 u64 capacity,
                 Unk_2435e88_Ref* pos,
                 u64 count,
                 Unk_2435e88_Ref* values);
// 0x71013e41f0: adds a reference at the end.
void Unk_13e41f0(Unk_2435e88_Array* array, Unk_2435e88_Ref value);

// An iterator over the array (one pointer, not trivially copyable): the
// lookups have the loop shape of a find_if over one, the first iteration
// peeled (as Unk_14aaec0_Iter, src/contents/trainer_license/state/
// Unk_14aae90.h).
struct Unk_2435e88_Iter {
    Unk_2435e88_Iter(Unk_2435e88_Ref* p) : ptr(p) {}
    Unk_2435e88_Iter(const Unk_2435e88_Iter& other) : ptr(other.ptr) {}
    Unk_2435e88_Iter& operator=(const Unk_2435e88_Iter& other) {
        ptr = other.ptr;
        return *this;
    }
    bool operator==(const Unk_2435e88_Iter& other) const { return ptr == other.ptr; }
    bool operator!=(const Unk_2435e88_Iter& other) const { return ptr != other.ptr; }
    Unk_2435e88_Ref& operator*() const { return *ptr; }
    Unk_2435e88_Ref* operator->() const { return ptr; }
    Unk_2435e88_Iter& operator++() {
        ++ptr;
        return *this;
    }

    Unk_2435e88_Ref* ptr;
};

namespace {

// Makes a T on `allocator`, as Unk_New::Create does (src/gflib3/Unk_New.h),
// local to the TU and with the allocation tested as a void*: the
// constructor's call isn't split (its base's constructor is out of line).
template <class T, class... Args>
inline T* Unk_Create(Unk_239a418_Allocator* allocator, Args&&... args) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(T), alignof(T));
    if (p == nullptr)
        allocator->vf23();
    T* object = ::new (p) T(std::forward<Args>(args)...);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(T);
    object->field_20 = alignof(T);
    return object;
}

}  // namespace

// What Unk_24ba5a8 holds at +0xb8 (src/unsorted/Unk_13e2790.cpp).
struct Unk_24ba5a8_Type {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_239a418> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_b8, 0xb8);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

// An allocator with the largest count it allocates and a callable (as
// Unk_131fb20_Array's head).
struct Unk_2435e88_Allocator {
    explicit Unk_2435e88_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(0x1fffffffffffffff) {}

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};
static_assert(sizeof(Unk_2435e88_Allocator) == 0x40, "Unk_2435e88_Allocator");

// claims Unk_2435e88
class Unk_2435e88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_2435e88(Unk_239a418_Allocator* allocator, u32 capacity, const char* mount);
    ~Unk_2435e88() override;
    // 0x71013e3ed0, thunks 0x71013e3fc0 (+0x48) and 0x71013e3fd0 (+0x50):
    // inline, emitted with the vtable.
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_2435e88_Ref Unk_13e35e0(const Unk_5cfaf0_Name& name);
    Unk_2435e88_Ref Unk_13e3690(const Unk_5cfaf0_Name& name);
    void Unk_13e39a0(const Unk_5cfaf0_Name& name);
    void Unk_13e3b40(const Unk_5cfaf0_Name& name);
    bool Unk_13e3cc0(const Unk_5cfaf0_Name& name);
    void Unk_13e3db0();
    void Unk_13e3e40();

    // The script of that name: none if there's none.
    Unk_2435e88_Ref Find(const Unk_5cfaf0_Name& name) {
        Unk_2435e88_Iter it = std::find_if(begin(), end(), [&name](const Unk_2435e88_Ref& script) {
            return script.m_ptr->NameHash() == name.field_0;
        });
        if (it == end())
            return Unk_2435e88_Ref();
        return *it;
    }

    Unk_2435e88_Iter begin() const { return Unk_2435e88_Iter(field_b0.m_data); }
    Unk_2435e88_Iter end() const { return Unk_2435e88_Iter(field_b0.m_data + field_b0.m_size); }

    // Drops the scripts from `first` to `last` (as boost::container::vector's
    // erase: what follows moves down, the last ones go).
    void Erase(Unk_2435e88_Iter first, Unk_2435e88_Iter last) {
        if (first != last) {
            Unk_2435e88_Ref* old_end = field_b0.m_data + field_b0.m_size;
            Unk_2435e88_Ref* new_end = std::move(last.ptr, old_end, first.ptr);
            DestroyLast(old_end - new_end);
        }
    }

    // Destroys the last `n` scripts.
    void DestroyLast(u64 n) {
        Unk_2435e88_Ref* last = field_b0.m_data + field_b0.m_size;
        DestroyN(last - n, n);
        field_b0.m_size -= n;
    }

    static void DestroyN(Unk_2435e88_Ref* p, u64 n) {
        while (n) {
            --n;
            p->~Unk_239a418_Ref();
            ++p;
        }
    }

    Unk_239a418_Allocator* field_60;
    u32 field_68;
    Unk_2435e88_Allocator field_70;
    Unk_2435e88_Array field_b0;
    char field_110[0x20];
};
static_assert(sizeof(Unk_2435e88) == 0x130, "Unk_2435e88");
PKMN_OFFSET_ASSERT(Unk_2435e88, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2435e88, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2435e88, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2435e88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2435e88, field_110, 0x110);

// 0x71013e3050
Unk_2435e88::Unk_2435e88(Unk_239a418_Allocator* allocator, u32 capacity, const char* mount)
    : field_60(allocator),
      field_68(capacity),
      field_70(allocator),
      field_b0{{allocator}, 0x1fffffffffffffff, nullptr, nullptr, 0, 0} {
    if (capacity > field_b0.m_capacity) {
        Unk_2435e88_Ref* buffer = static_cast<Unk_2435e88_Ref*>(
            allocator->vf2(capacity * sizeof(Unk_2435e88_Ref), alignof(Unk_2435e88_Ref)));
        Unk_13e3fe0(&field_b0, buffer, capacity, field_b0.m_data + field_b0.m_size, 0, nullptr);
    }
    snprintf(field_110, sizeof(field_110), "%s:/", mount);
}

// 0x71013e3130, its D0 0x71013e3280, thunks 0x71013e3260/0x71013e3290
// (+0x48) and 0x71013e3270/0x71013e32a0 (+0x50)
Unk_2435e88::~Unk_2435e88() {
    field_b0.clear();
}

// 0x71013e32b0: makes a script in that state and adds it, holding the scenes
// object meanwhile.
u64 Unk_13e32b0(u64 self, void* allocator, u32 state, void* name) {
    Unk_2435e88* owner = reinterpret_cast<Unk_2435e88*>(self);
    Unk_2436008* created =
        Unk_Create<Unk_2436008>(static_cast<Unk_239a418_Allocator*>(allocator), state);
    Unk_2435e88_Ref script(created);
    Unk_239a418_Ref<Unk_239a418> scenes = Unk_24ba5a8->field_b8;
    u64 hash = Unk_13e5d60(created, *static_cast<const Unk_5cfaf0_Name*>(name));
    Unk_13e41f0(&owner->field_b0, std::move(script));
    return hash;
}

// 0x71013e3450: makes a script in that state and adds it.
u64 Unk_13e3450(u64 self, void* allocator, u32 state, void* name) {
    Unk_2435e88* owner = reinterpret_cast<Unk_2435e88*>(self);
    Unk_2436008* created =
        Unk_Create<Unk_2436008>(static_cast<Unk_239a418_Allocator*>(allocator), state);
    Unk_2435e88_Ref script(created);
    u64 hash = Unk_13e5be0(created, *static_cast<const Unk_5cfaf0_Name*>(name));
    Unk_13e41f0(&owner->field_b0, std::move(script));
    return hash;
}

// 0x71013e35e0
Unk_2435e88_Ref Unk_2435e88::Unk_13e35e0(const Unk_5cfaf0_Name& name) {
    return Find(name);
}

// 0x71013e3690
Unk_2435e88_Ref Unk_2435e88::Unk_13e3690(const Unk_5cfaf0_Name& name) {
    Unk_2435e88_Iter it = std::find_if(begin(), end(), [&name](const Unk_2435e88_Ref& script) {
        return script.m_ptr->NameHash() == name.field_0;
    });
    if (it == end())
        return Unk_2435e88_Ref();
    return Unk_2435e88_Ref(it->Get());
}

// 0x71013e3740: the script of that name, made (and added) when there's none,
// unless the name is under the mount.
Unk_239a418_Ref<Unk_2435f38> Unk_13e3740(Unk_239a418* object, const Unk_5cfaf0_Name& name) {
    Unk_2435e88* owner = static_cast<Unk_2435e88*>(object);
    if (Unk_2435e88_Ref found = owner->Find(name); found.m_ptr != nullptr)
        return found;
    if (strncmp(name.field_8, owner->field_110, strlen(owner->field_110)) == 0)
        return Unk_2435e88_Ref();
    Unk_2436008* created = Unk_Create<Unk_2436008>(owner->field_60);
    Unk_2435e88_Ref script(created);
    Unk_13e5d60(created, name);
    Unk_13e41f0(&owner->field_b0, Unk_2435e88_Ref(created));
    return script;
}

// NON_MATCHING: register allocation: the array's data and size swap registers (x8/x9),
// so the two paths that update the size aren't kept apart.
// 0x71013e39a0: drops the scripts of that name, but those in states 1, 2 and 4.
void Unk_2435e88::Unk_13e39a0(const Unk_5cfaf0_Name& name) {
    u64 hash = name.field_0;
    Erase(std::remove_if(begin(), end(),
                         [hash](const Unk_2435e88_Ref& script) {
                             if (script.m_ptr->NameHash() != hash)
                                 return false;
                             switch (script.m_ptr->field_60) {
                                 case 1:
                                 case 2:
                                 case 4:
                                     return false;
                                 default:
                                     return true;
                             }
                         }),
          end());
}

// NON_MATCHING: register allocation: the array's data and size swap registers (x8/x9),
// so the two paths that update the size aren't kept apart.
// 0x71013e3b40: drops the scripts of that name.
void Unk_2435e88::Unk_13e3b40(const Unk_5cfaf0_Name& name) {
    u64 hash = name.field_0;
    Erase(std::remove_if(
              begin(), end(),
              [hash](const Unk_2435e88_Ref& script) { return script.m_ptr->NameHash() == hash; }),
          end());
}

// 0x71013e3cc0: whether the script of that name is done (or there's none).
bool Unk_2435e88::Unk_13e3cc0(const Unk_5cfaf0_Name& name) {
    Unk_2435e88_Ref script = Find(name);
    if (!script.m_ptr)
        return true;
    return script.m_ptr->vf7();
}

// 0x71013e3db0
void Unk_2435e88::Unk_13e3db0() {
    for (Unk_2435e88_Iter it = begin(), last = end(); it != last; ++it) {
        Unk_2435e88_Ref script(it->Get());
        Unk_13e46d0(script.Get());
    }
}

// 0x71013e3e40
void Unk_2435e88::Unk_13e3e40() {
    for (Unk_2435e88_Iter it = begin(), last = end(); it != last; ++it) {
        Unk_2435e88_Ref script(it->Get());
        Unk_13e4800(script.Get());
    }
}
