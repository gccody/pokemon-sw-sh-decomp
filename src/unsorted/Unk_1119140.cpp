// Scope: common
// Runs a callable at once, or, while the object behind a static weak reference (Unk_2418be8) is
// there and hasn't started, puts a copy on its list. Placeholder names: rename once the classes
// are known.
#include <vector>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "unsorted/Unk_1119500_Lock.h"
#include "unsorted/Unk_2771620.h"

// The type the camp's objects derive from (0x7101118c00's type getter).
class Unk_27e9d10 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// A callable, 0x80 bytes (src/unsorted/Unk_1119870.cpp).
class alignas(16) Unk_ea2670 {
public:
    struct Table {
        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    Unk_ea2670(const Unk_ea2670& other) : field_0{} {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_ea2670() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            destroy(field_20);
        }
    }
    void operator()() { field_0.field_0(field_20); }

    Table field_0;
    u8 field_20[0x60];
};
extern template void std::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>::
    __push_back_slow_path<const Unk_ea2670&>(const Unk_ea2670&);

class Unk_2418be8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    u8 _60[0x20];
    bool field_80;  // it has started
    std::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>> field_88;
    Unk_1119500_Lock field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2418be8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_b8, 0xb8);
extern template Unk_239a418_Ref<Unk_2418be8> Unk_113e530<Unk_2418be8>();

struct Unk_1119140_Guard {
    explicit Unk_1119140_Guard(Unk_1119500_Lock* lock) : field_0(lock) { field_0->Lock(); }
    ~Unk_1119140_Guard() { field_0->Unlock(); }

    Unk_1119500_Lock* field_0;
};

// Whether a callable needn't wait (0x71011190e0 is a copy that isn't inlined).
inline bool Unk_1119140_IsStarted() {
    Unk_239a418_Ref<Unk_2418be8> object = Unk_113e530<Unk_2418be8>();
    if (object.m_ptr == nullptr)
        return true;
    return object.m_ptr->field_80;
}

// 0x7101119140
void Unk_1119140(void* a0) {
    const Unk_ea2670& callable = *static_cast<const Unk_ea2670*>(a0);
    if (Unk_1119140_IsStarted()) {
        Unk_ea2670 copy(callable);
        copy();
        return;
    }
    Unk_239a418_Ref<Unk_2418be8> object = Unk_113e530<Unk_2418be8>();
    if (object.m_ptr != nullptr) {
        Unk_1119140_Guard guard(&object.m_ptr->field_b8);
        object.m_ptr->field_88.push_back(callable);
    }
}
