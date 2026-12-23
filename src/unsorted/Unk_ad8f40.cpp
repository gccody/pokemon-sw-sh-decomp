// Scope: common
#include <functional>
#include <utility>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"

class Unk_23f4760;
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_ace460(void* self, const char* message);
void Unk_ace570(void* self, u32 slot, std::function<void(Unk_239a418_Ref<Unk_239a418>)> callback);
void Unk_ace620(void* self);
void Unk_ace880(void* self);
void Unk_14e1a00(void* pane, bool value);

struct Unk_f0cc60_Query {
    Unk_239a418** field_0;
    u64 field_8;
};
void Unk_f0cc60(Unk_239a418* root, Unk_f0cc60_Query* query, bool recursive);

// A type-erased callable: its functions and the storage they take.
class Unk_ad8f40_Callable {
public:
    using Invoke = void (*)(void* storage);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    struct Ops {
        Invoke field_0;
        Dispose field_8;
        Copy field_10;
        Copy field_18;
    };

    Unk_ad8f40_Callable() : field_0() {}
    ~Unk_ad8f40_Callable() { Reset(); }

    Unk_ad8f40_Callable& operator=(const Unk_ad8f40_Callable& other) {
        Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    // Holds a callable that captures one pointer.
    template <class A, class B, class C, class D>
    void Set(void* captured, A invoke, B dispose, C copy, D move) {
        field_0.field_0 = reinterpret_cast<Invoke>(invoke);
        field_0.field_8 = reinterpret_cast<Dispose>(dispose);
        field_0.field_10 = reinterpret_cast<Copy>(copy);
        field_0.field_18 = reinterpret_cast<Copy>(move);
        *reinterpret_cast<void**>(field_20) = captured;
    }

    Ops field_0;
    alignas(16) u8 field_20[0x60];

private:
    void Reset() {
        if (Dispose dispose = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            dispose(field_20);
        }
    }
};
static_assert(sizeof(Unk_ad8f40_Callable) == 0x80, "Unk_ad8f40_Callable");

// What Unk_e83e60 finds by a name's hash.
struct Unk_8e7f30_Entry {
    u8 _0[0x150];
    Unk_ad8f40_Callable field_150;
};
static_assert(__builtin_offsetof(Unk_8e7f30_Entry, field_150) == 0x150,
              "Unk_8e7f30_Entry::field_150");
Unk_8e7f30_Entry* Unk_e83e60(Unk_23f4760* self, const u64& key);

struct Unk_ad8f40_4c0 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
static_assert(__builtin_offsetof(Unk_ad8f40_4c0, field_58) == 0x58, "Unk_ad8f40_4c0::field_58");

struct Unk_ad8f40_Self {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    Unk_ad8f40_4c0* field_4c0;
    u8 _4c8[0x118];
    Unk_239a418_Ref<Unk_239a418> field_5e0;

    // The pane of that name's hash.
    Unk_239a418* Unk_FindPane(u64 hash) {
        Unk_239a418_Ref<Unk_239a418> root = field_4c0->field_58;
        Unk_239a418* pane = nullptr;
        Unk_f0cc60_Query query = {&pane, hash};
        Unk_f0cc60(root.m_ptr, &query, false);
        return pane;
    }
};
static_assert(__builtin_offsetof(Unk_ad8f40_Self, field_5e0) == 0x5e0,
              "Unk_ad8f40_Self::field_5e0");

// The callable's functions.
struct Unk_ad9730;
void Unk_ad9730_set(Unk_ad9730 const*) __attribute__((visibility("hidden")));
void Unk_ad9740_update() __attribute__((visibility("hidden")));
struct Unk_ad9750;
struct Unk_ad9750_arg1;
void Unk_ad9750_set(Unk_ad9750 const*, Unk_ad9750_arg1*) __attribute__((visibility("hidden")));
struct Unk_ad9760;
struct Unk_ad9760_arg1;
void Unk_ad9760_set(Unk_ad9760 const*, Unk_ad9760_arg1*) __attribute__((visibility("hidden")));

// 0x7100ad8f40
void Unk_ad8f40(Unk_ad8f40_Self* self, u32 mode) {
    std::function<void()> finish = [self] {
        Unk_ace880(self);
        Unk_239a418* pane = self->Unk_FindPane(0xecf72d521d07fad7);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_14e1a00(pane, 0);
        Unk_ad8f40_Callable callable;
        callable.Set(self, &Unk_ad9730_set, &Unk_ad9740_update, &Unk_ad9750_set, &Unk_ad9760_set);
        Unk_23f4760* member = reinterpret_cast<Unk_23f4760*>(self->field_100);
        Unk_e83e60(member, 0x4e037850425419da)->field_150 = callable;
        Unk_e83e60(member, 0x4e03795042541b8d)->field_150 = callable;
        Unk_e83e60(member, 0x4e03765042541674)->field_150 = callable;
        Unk_e83e60(member, 0x4e03775042541827)->field_150 = callable;
        Unk_e83e60(member, 0xfe9715e2bd5a79ab)->field_150 = callable;
    };
    switch (mode) {
        case 0:
            Unk_ace570(self, 3, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d7ef0c1ba5590;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 0, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d81f0c1ba5aa9;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d80f0c1ba58f6;
                Unk_67d450(target, &key, object.m_ptr);
            });
            break;
        case 1:
            Unk_ace570(self, 0, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d81f0c1ba5aa9;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d80f0c1ba58f6;
                Unk_67d450(target, &key, object.m_ptr);
            });
            break;
        default:
            return;
    }
    Unk_ace620(self);
    finish();
}
