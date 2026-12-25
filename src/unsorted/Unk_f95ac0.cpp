// Scope: common
// A state ends the camera's callable, and tells the scene when what its owner
// watches has its flag set and its number at zero.
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// A callable passed by value (src/unsorted/Unk_ece010.cpp).
struct Unk_eaa580_Func {
    struct Header {
        u64 field_0;
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };

    Unk_eaa580_Func() : header() {}
    Unk_eaa580_Func(const Unk_eaa580_Func&);
    ~Unk_eaa580_Func() {
        if (header.field_8 != nullptr) {
            void (*destroy)(void*) = header.field_8;
            header = {};
            destroy(storage);
        }
    }

    Header header;
    u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_eaa580_Func, 0x80);

extern void* Unk_24ba608;
void Unk_ea37b0(void*);
void Unk_ece0a0();
void Unk_ece0c0(Unk_eaa580_Func);

// A number that may not be there.
struct Unk_f95ac0_Number {
    bool Unk_Is(u32 value) const { return m_has && m_value == value; }

    u8 m_has;
    u32 m_value;
};

class Unk_23ff530 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
    Unk_f95ac0_Number Unk_Number() const { return field_60; }

    Unk_f95ac0_Number field_60;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_60, 0x60);
extern template Unk_239a418_Ref<Unk_23ff530> Unk_Lock<Unk_23ff530>(Unk_239a418_Handle*);

class Unk_23ff000 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
};
PKMN_OFFSET_ASSERT(Unk_23ff000, field_60, 0x60);

// No object for no handle.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle);
}

struct Unk_f95ac0_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_f95ac0_Self, field_68, 0x68);

// 0x7100f95ac0
void Unk_f95ac0(void* a0) {
    Unk_f95ac0_Self* self = static_cast<Unk_f95ac0_Self*>(a0);
    Unk_ece0c0(Unk_eaa580_Func());
    Unk_23ff000* owner = Unk_DynamicCast<Unk_23ff000>(Unk_HandleObject(self->field_68));
    if (Unk_LockHandle<Unk_23ff530>(Unk_239a418_Ref<Unk_239a418_Handle>(owner->field_60).m_ptr)
            .m_ptr->Unk_Number()
            .Unk_Is(0)) {
        Unk_ea37b0(Unk_24ba608);
        Unk_ece0a0();
    }
}
