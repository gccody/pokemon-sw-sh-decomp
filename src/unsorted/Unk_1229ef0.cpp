// Scope: common
//
// The camp's frame tells its object of nine records, each through a callable.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

struct Unk_122cd20;
struct Unk_122cd20_arg1;
struct Unk_122cd30;
struct Unk_122cd30_arg1;
struct Unk_11278f0;
struct Unk_11278f0_arg1;
struct Unk_1127900;
struct Unk_1127900_arg1;

// A callable of 0x80 bytes that holds one pointer.
class Unk_1229ef0_Callable {
public:
    template <class T, class A, class B, class C, class D>
    Unk_1229ef0_Callable(T* held, A invoke, B dispose, C copy, D move) {
        *reinterpret_cast<T**>(field_20) = held;
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_1229ef0_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            dispose(field_20);
        }
    }

    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_1229ef0_Callable, 0x80);

struct Unk_1229ef0_Record {
    u64 field_0[4];
};
struct Unk_1229ef0_Records {
    Unk_1229ef0_Record field_0[9];
};

// The camp's object.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x90 - 0x60];
    u8 field_90[0x358 - 0x90];
    Unk_239a418_Ref<Unk_239a418> field_358;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);

struct Unk_1229ef0_Self {
    Unk_241cb78* Unk_Object() const {
        if (field_68.m_ptr == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(
            reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr)->field_60));
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1229ef0_Self, field_68, 0x68);

Unk_1229ef0_Records Unk_117ae60(void*);
void Unk_1157ef0(void*, void*);
void Unk_122cca0(void*, void*) __attribute__((visibility("hidden")));
void Unk_122cd10_update() __attribute__((visibility("hidden")));
void Unk_122cd20_set(const Unk_122cd20*, Unk_122cd20_arg1*) __attribute__((visibility("hidden")));
void Unk_122cd30_set(const Unk_122cd30*, Unk_122cd30_arg1*) __attribute__((visibility("hidden")));
void Unk_11276f0(void*, void*);
void Unk_1127880_update();
void Unk_11278f0_set(const Unk_11278f0*, Unk_11278f0_arg1*);
void Unk_1127900_set(const Unk_1127900*, Unk_1127900_arg1*);

inline void Unk_Tell(Unk_239a418* target, Unk_1229ef0_Callable& tell) {
    Unk_1229ef0_Callable call(&tell, &Unk_11276f0, &Unk_1127880_update, &Unk_11278f0_set,
                              &Unk_1127900_set);
    Unk_1157ef0(target, &call);
}

// 0x7101229ef0
void Unk_1229ef0(void* a0) {
    Unk_1229ef0_Self* self = static_cast<Unk_1229ef0_Self*>(a0);
    Unk_1229ef0_Records records = Unk_117ae60(self->Unk_Object()->field_90);
    for (Unk_1229ef0_Record& record : records.field_0) {
        Unk_239a418_Ref<Unk_239a418> target = self->Unk_Object()->field_358;
        Unk_1229ef0_Callable tell(&record, &Unk_122cca0, &Unk_122cd10_update, &Unk_122cd20_set,
                                  &Unk_122cd30_set);
        Unk_Tell(target.m_ptr, tell);
    }
}
