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

    Unk_ad8f40_Callable() = default;
    template <class T, class A, class B, class C, class D>
    Unk_ad8f40_Callable(T* captured, A invoke, B dispose, C copy, D move) {
        Set(captured, invoke, dispose, copy, move);
    }
    ~Unk_ad8f40_Callable() { Reset(); }

    Unk_ad8f40_Callable& operator=(const Unk_ad8f40_Callable& other) {
        Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    // Lets go of what it holds, then holds a callable that captures one pointer.
    template <class T, class A, class B, class C, class D>
    void Set(T* captured, A invoke, B dispose, C copy, D move) {
        Reset();
        *reinterpret_cast<T**>(&field_20) = captured;
        field_0.field_0 = reinterpret_cast<Invoke>(invoke);
        field_0.field_8 = reinterpret_cast<Dispose>(dispose);
        field_0.field_10 = reinterpret_cast<Copy>(copy);
        field_0.field_18 = reinterpret_cast<Copy>(move);
    }

    Ops field_0 = {};
    alignas(16) u8 field_20[0x60];

private:
    void Reset() {
        if (Dispose dispose = field_0.field_8) {
            field_0 = Ops();
            dispose(field_20);
        }
    }
};
PKMN_SIZE_ASSERT(Unk_ad8f40_Callable, 0x80);

// What Unk_e83e60 finds by a name's hash.
struct Unk_8e7f30_Entry {
    u8 _0[0x150];
    Unk_ad8f40_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_8e7f30_Entry, field_150, 0x150);
Unk_8e7f30_Entry* Unk_e83e60(Unk_23f4760* self, const u64& key);

struct Unk_ad8f40_4c0 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_ad8f40_4c0, field_58, 0x58);

struct Unk_ad8f40_Self {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    Unk_ad8f40_4c0* field_4c0;
    u8 _4c8[0x118];
    Unk_239a418_Ref<Unk_239a418> field_5e0;

    // The pane of that name's hash.
    template <class T = Unk_239a418>
    T* Unk_FindPane(u64 hash) {
        Unk_239a418_Ref<Unk_239a418> root = field_4c0->field_58;
        T* pane = nullptr;
        Unk_f0cc60_Query query = {reinterpret_cast<Unk_239a418**>(&pane), hash};
        Unk_f0cc60(root.m_ptr, &query, false);
        return pane;
    }
};
PKMN_OFFSET_ASSERT(Unk_ad8f40_Self, field_5e0, 0x5e0);

struct Unk_aef5b0_Pane {
    u8 _0[0x130];
    Unk_ad8f40_Callable field_130;
};
PKMN_OFFSET_ASSERT(Unk_aef5b0_Pane, field_130, 0x130);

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
        Unk_ad8f40_Self* view = self;
        Unk_ace880(view);
        Unk_239a418* pane = view->Unk_FindPane(0xecf72d521d07fad7);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_14e1a00(pane, 0);
        Unk_ad8f40_Callable callable(view, &Unk_ad9730_set, &Unk_ad9740_update, &Unk_ad9750_set,
                                     &Unk_ad9760_set);
        for (u64 key : {0x4e037850425419daull, 0x4e03795042541b8dull, 0x4e03765042541674ull,
                        0x4e03775042541827ull, 0xfe9715e2bd5a79abull})
            Unk_e83e60(reinterpret_cast<Unk_23f4760*>(view->field_100), key)->field_150 = callable;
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

// The callables' functions of the next three.
struct Unk_ad7360;
void Unk_ad7360_set(Unk_ad7360 const*) __attribute__((visibility("hidden")));
void Unk_ad7370_update() __attribute__((visibility("hidden")));
struct Unk_ad7380;
struct Unk_ad7380_arg1;
void Unk_ad7380_set(Unk_ad7380 const*, Unk_ad7380_arg1*) __attribute__((visibility("hidden")));
struct Unk_ad7390;
struct Unk_ad7390_arg1;
void Unk_ad7390_set(Unk_ad7390 const*, Unk_ad7390_arg1*) __attribute__((visibility("hidden")));
struct Unk_ae90e0;
void Unk_ae90e0_set(Unk_ae90e0 const*) __attribute__((visibility("hidden")));
void Unk_ae90f0_update() __attribute__((visibility("hidden")));
struct Unk_ae9100;
struct Unk_ae9100_arg1;
void Unk_ae9100_set(Unk_ae9100 const*, Unk_ae9100_arg1*) __attribute__((visibility("hidden")));
struct Unk_ae9110;
struct Unk_ae9110_arg1;
void Unk_ae9110_set(Unk_ae9110 const*, Unk_ae9110_arg1*) __attribute__((visibility("hidden")));
struct Unk_af00f0;
void Unk_af00f0_set(Unk_af00f0 const*) __attribute__((visibility("hidden")));
void Unk_af0100_update() __attribute__((visibility("hidden")));
struct Unk_af0110;
struct Unk_af0110_arg1;
void Unk_af0110_set(Unk_af0110 const*, Unk_af0110_arg1*) __attribute__((visibility("hidden")));
struct Unk_af0120;
struct Unk_af0120_arg1;
void Unk_af0120_set(Unk_af0120 const*, Unk_af0120_arg1*) __attribute__((visibility("hidden")));
struct Unk_af0130;
void Unk_af0130_call(Unk_af0130 const*) __attribute__((visibility("hidden")));
void Unk_af0150_update() __attribute__((visibility("hidden")));
struct Unk_af0160;
struct Unk_af0160_arg1;
void Unk_af0160_set(Unk_af0160 const*, Unk_af0160_arg1*) __attribute__((visibility("hidden")));
struct Unk_af0170;
struct Unk_af0170_arg1;
void Unk_af0170_set(Unk_af0170 const*, Unk_af0170_arg1*) __attribute__((visibility("hidden")));

// 0x7100ad6860
void Unk_ad6860(void* self_, u32 mode) {
    Unk_ad8f40_Self* self = static_cast<Unk_ad8f40_Self*>(self_);
    switch (mode) {
        case 0: {
            Unk_ace460(self, "msg_ui_btlspot_help_00");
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
            Unk_ace620(self);
            Unk_ace880(self);
            Unk_239a418* pane = self->Unk_FindPane(0xecf72d521d07fad7);
            if (pane == nullptr)
                nn::diag::detail::AbortImpl("", "", "", 0);
            Unk_14e1a00(pane, 0);
            Unk_ad8f40_Callable callable;
            callable.Set(self, &Unk_ad7360_set, &Unk_ad7370_update, &Unk_ad7380_set,
                         &Unk_ad7390_set);
            for (u64 key : {0x4e037850425419daull, 0x4e03795042541b8dull, 0x4e03765042541674ull,
                            0x4e03775042541827ull, 0x4e0374504254130eull})
                Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), key)->field_150 =
                    callable;
            break;
        }
    }
}

// 0x7100ae8690
void Unk_ae8690(void* self_, u32 mode, u32 index) {
    Unk_ad8f40_Self* self = static_cast<Unk_ad8f40_Self*>(self_);
    switch (mode) {
        case 0: {
            Unk_ace460(self, "msg_ui_btlspot_help_00");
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
            Unk_ace620(self);
            Unk_ace880(self);
            Unk_239a418* pane = self->Unk_FindPane(0xecf72d521d07fad7);
            if (pane == nullptr)
                nn::diag::detail::AbortImpl("", "", "", 0);
            Unk_14e1a00(pane, 0);
            Unk_ad8f40_Callable callable(self, &Unk_ae90e0_set, &Unk_ae90f0_update, &Unk_ae9100_set,
                                         &Unk_ae9110_set);
            switch (index) {
                case 0:
                case 1:
                    for (u64 key : {0x5197be536522acf1ull, 0x5c4cd5536bc7bf06ull,
                                    0x406dd8535b75cfdfull, 0x4b228f53621a3ed4ull})
                        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), key)
                            ->field_150 = callable;
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                    for (u64 key :
                         {0x5197bf536522aea4ull, 0x5c4cd8536bc7c41full, 0x406dd5535b75cac6ull})
                        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), key)
                            ->field_150 = callable;
                    break;
                case 6:
                case 7:
                    for (u64 key : {0x5197c0536522b057ull, 0x5c4cd7536bc7c26cull})
                        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), key)
                            ->field_150 = callable;
                    break;
            }
            break;
        }
    }
}

// 0x7100aef5b0
void Unk_aef5b0(void* self_, u32 mode) {
    Unk_ad8f40_Self* self = static_cast<Unk_ad8f40_Self*>(self_);
    switch (mode) {
        case 0: {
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
            Unk_ace620(self);
            Unk_ace880(self);
            Unk_239a418* pane = self->Unk_FindPane(0xecf72d521d07fad7);
            if (pane == nullptr)
                nn::diag::detail::AbortImpl("", "", "", 0);
            Unk_14e1a00(pane, 0);
            {
                Unk_ad8f40_Callable callable;
                callable.Set(self, &Unk_af00f0_set, &Unk_af0100_update, &Unk_af0110_set,
                             &Unk_af0120_set);
                for (u64 key : {0x4e037850425419daull, 0x4e03795042541b8dull})
                    Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), key)->field_150 =
                        callable;
            }
            Unk_aef5b0_Pane* other = self->Unk_FindPane<Unk_aef5b0_Pane>(0xecf734521d0806bc);
            if (other == nullptr)
                nn::diag::detail::AbortImpl("", "", "", 0);
            Unk_ad8f40_Callable callable;
            callable.Set(self, &Unk_af0130_call, &Unk_af0150_update, &Unk_af0160_set,
                         &Unk_af0170_set);
            other->field_130 = callable;
            break;
        }
    }
}
