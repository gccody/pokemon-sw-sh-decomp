// Scope: common
// A field object with three lists from its table: its constructor.
// Placeholder names: rename once the classes are known.
#include <string.h>
#include <memory>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// The table the object is made from: three lists.
struct Unk_d34b00_Table : flatbuffers::Table {
    const void* field_4() const { return GetPointer<const void*>(4); }
    const void* field_6() const { return GetPointer<const void*>(6); }
    const void* field_8() const { return GetPointer<const void*>(8); }
};

struct Unk_ccb8c0_Field78;
struct Unk_Table;
struct Unk_23df930_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    u8 _8[0x40];
};
struct Unk_23df930_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23df930_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23df930 : Unk_23df930_0, Unk_23df930_48, Unk_23df930_50 {
    void vf0();
    Unk_23df930(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& owner,
                const Unk_Table* table);
    u8 _58[0x338];
};

class Unk_d34b00_Updated {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// The object's own scene object: what it's updated by, and flags.
class Unk_d34b00_Object : public Unk_239a418 {
public:
    u8 _60[0x18];
    Unk_d34b00_Updated field_78;
    u8 _80[0xb8];
    u64 field_138_0 : 2;
    u64 : 2;
    u64 field_138_4 : 1;
    u64 : 59;
};
PKMN_OFFSET_ASSERT(Unk_d34b00_Object, field_78, 0x78);

// Holds the object for a scope, its count added to and dropped inline.
class Unk_d34b00_Held {
public:
    explicit Unk_d34b00_Held(Unk_d34b00_Object* object) : m_ptr(object) {
        if (object != nullptr) {
            Unk_239a418_Handle* handle = object->m_handle.m_ptr;
            if (handle->field_58 == nullptr)
                handle->field_58 = handle->field_60->vf0();
            ++handle->field_54;
        }
    }
    ~Unk_d34b00_Held() {
        if (m_ptr != nullptr) {
            Unk_239a418_Handle* handle = m_ptr->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                m_ptr->vf3();
            }
        }
    }

    Unk_d34b00_Object* m_ptr;
};

struct Unk_23e9640_Base : Unk_23df930 {
    void vf0();
    Unk_23e9640_Base(void* allocator, void* owner, void* table)
        : Unk_23df930(static_cast<Unk_239a418_Allocator*>(allocator),
                      *static_cast<Unk_ccb8c0_Field78*>(owner),
                      static_cast<const Unk_Table*>(
                          static_cast<const Unk_d34b00_Table*>(table)->field_4())) {}

    Unk_d34b00_Object* field_390;
    u8 _398[0x48];
    u32 field_3e0 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23e9640_Base, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23e9640_Base, field_3e0, 0x3e0);

struct Unk_d34b00_List {
    Unk_d34b00_List() { memset(field_0, 0, 0x34); }

    u8 field_0[0x40];
};
struct Unk_d34b00_View {
    Unk_d34b00_View() { memset(field_0, 0, 0x54); }

    u8 field_0[0x60];
    u16 field_60 = 0;
    u8 _62[0x2e];
    u64 field_90 = 0;
};
struct Unk_d34b00_Views {
    Unk_d34b00_Views() { memset(field_8, 0, 0x54); }

    u32 field_0 = 3;
    u8 _4[0x4];
    u8 field_8[0x60];
    Unk_d34b00_List field_68;
    Unk_d34b00_List field_a8;
};

// The allocator, its free taking the pointer as one: the original works out
// where the deleter is after the pointer's conversion.
class Unk_d34b00_Allocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u64 alignment);
    virtual void vf3(void* p, u64 size, u64 alignment);
};
struct Unk_d34b00_Deleter {
    void operator()(void* p) const { field_0->vf3(p, field_8, field_10); }

    Unk_d34b00_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
template <class T>
inline std::unique_ptr<T, Unk_d34b00_Deleter> Unk_d34b00_Make(Unk_d34b00_Allocator* allocator) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    T* object;
    {
        Unk_2771620_Scope scope(reinterpret_cast<Unk_239a418_Allocator*>(allocator));
        object = ::new (p) T();
    }
    return std::unique_ptr<T, Unk_d34b00_Deleter>(
        object, Unk_d34b00_Deleter{allocator, sizeof(T), alignof(T)});
}

// What Unk_d37610 sets up, and what from.
struct alignas(16) Unk_d37610_Self {
    u64 field_0[20];
    f32 field_a0;
    f32 field_a4 = 1.0f;
    f32 field_a8 = 0.0f;
    f32 field_ac;
    u64 field_b0[4];
};
PKMN_SIZE_ASSERT(Unk_d37610_Self, 0xd0);
struct Unk_d37610_Arg {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
void Unk_d34f60(void* list, void* table);
void Unk_d37610(void* self, void* arg);
extern const Unk_d37610_Arg Unk_1f24fc4 __attribute__((visibility("hidden")));

// vtable 0x71023e9640.
struct Unk_23e9640 : Unk_23e9640_Base {
    ~Unk_23e9640();
    Unk_23e9640(void* allocator, void* owner, void* table);

    u8 _3e4[0xc];
    Unk_d34b00_List field_3f0;
    Unk_d34b00_List field_430;
    Unk_d34b00_List field_470;
    Unk_d34b00_View field_4b0;
    Unk_d34b00_Views field_548;
    std::unique_ptr<Unk_d37610_Self, Unk_d34b00_Deleter> field_630;
    bool field_650 = false;
    u64 field_658 = 0;
    u64 field_660 = 0;
    u64 field_668 = 0;
    u64 field_670 = 0;
    u64 field_678 = 0;
    u64 field_680 = 0;
    u64 field_688 = 0;
    u64 field_690 = 0;
    u64 field_698 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_698, 0x698);

// 0x7100d34b00
Unk_23e9640::Unk_23e9640(void* allocator, void* owner, void* table)
    : Unk_23e9640_Base(allocator, owner, table) {
    {
        Unk_d34b00_Held object(field_390);
        object.m_ptr->field_138_0 = 0;
        object.m_ptr->field_138_4 = true;
        Unk_d34b00_Updated* updated = &object.m_ptr->field_78;
        updated->vf2();
        updated->vf3();
    }
    const Unk_d34b00_Table* lists = static_cast<const Unk_d34b00_Table*>(table);
    Unk_d34f60(&field_3f0, const_cast<void*>(lists->field_4()));
    Unk_d34f60(&field_430, const_cast<void*>(lists->field_6()));
    Unk_d34f60(&field_470, const_cast<void*>(lists->field_8()));
    // The hash of no name.
    field_658 = 0xcbf29ce484222645;
    field_660 = 0xcbf29ce484222645;
    field_668 = 0xcbf29ce484222645;
    field_670 = 0xcbf29ce484222645;
    field_678 = 0xcbf29ce484222645;
    field_680 = 0xcbf29ce484222645;
    field_688 = 0xcbf29ce484222645;
    field_690 = 0xcbf29ce484222645;
    field_698 = 0xcbf29ce484222645;

    Unk_d37610_Arg arg = Unk_1f24fc4;
    field_630 = Unk_d34b00_Make<Unk_d37610_Self>(static_cast<Unk_d34b00_Allocator*>(allocator));
    Unk_d37610(field_630.get(), &arg);
}
