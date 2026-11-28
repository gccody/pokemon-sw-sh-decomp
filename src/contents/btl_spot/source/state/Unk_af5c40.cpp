// Scope: common
//
// Another battle spot state's mode setup, the same as 0x7100af16f0's
// (src/contents/btl_spot/source/state/Unk_af16f0.cpp): for a mode (0-3) it
// gives Unk_23c9470's slots a std::function each, from a lambda that captures
// the state. Each lambda takes the reference it's called with and passes it
// on, with a hash per slot, to the object at the state's +0x5e0.
//
// The lambdas' classes are the std::function model classes of
// src/unsorted/clone/Unk_ad7090.cpp (vtables 0x71023ccf28 to 0x71023cd360, in
// the order they're made here), and their calls (slot 6) are written below as
// free functions over the callable. The lambdas' own copies compile to the
// same code but aren't checked.
// Placeholder names: rename once the classes are known.
#include <functional>
#include <utility>

#include "gflib3/Unk_239a418.h"

void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);

// Unk_23c9470's: set a slot's callable, then two more steps.
void Unk_ace570(void* self, u32 slot, std::function<void(Unk_239a418_Ref<Unk_239a418>)> callback);
void Unk_ace620(void* self);
void Unk_ace880(void* self);

// The state, as far as these functions read it.
struct Unk_af5c40_State {
    u8 _0[0x5e0];
    Unk_239a418_Ref<Unk_239a418> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_af5c40_State, field_5e0, 0x5e0);

// A lambda's callable: its vtable and the state it captured.
struct Unk_af5c40_Lambda {
    void* vtable;
    Unk_af5c40_State* field_8;
};
PKMN_OFFSET_ASSERT(Unk_af5c40_Lambda, field_8, 0x8);

// 0x7100af61b0 (Unk_23ccf18's slot 6: mode 0, slot 0)
void Unk_af61b0(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d86f0c1ba6328;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af62a0 (Unk_23ccf60's slot 6: mode 0, slot 2)
void Unk_af62a0(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79a18f0c1b77267;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6390 (Unk_23ccfa8's slot 6: mode 0, slot 7)
void Unk_af6390(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d84f0c1ba5fc2;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6480 (Unk_23ccff0's slot 6: mode 0, slot 3)
void Unk_af6480(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79a19f0c1b7741a;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6570 (Unk_23cd038's slot 6: mode 0, slot 1)
void Unk_af6570(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6660 (Unk_23cd080's slot 6: mode 1, slot 0)
void Unk_af6660(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d86f0c1ba6328;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6750 (Unk_23cd0c8's slot 6: mode 1, slot 2)
void Unk_af6750(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79a18f0c1b77267;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6840 (Unk_23cd110's slot 6: mode 1, slot 7)
void Unk_af6840(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d84f0c1ba5fc2;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6930 (Unk_23cd158's slot 6: mode 1, slot 1)
void Unk_af6930(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6a20 (Unk_23cd1a0's slot 6: mode 2, slot 2)
void Unk_af6a20(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79a18f0c1b77267;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6b10 (Unk_23cd1e8's slot 6: mode 2, slot 7)
void Unk_af6b10(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d84f0c1ba5fc2;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6c00 (Unk_23cd230's slot 6: mode 2, slot 3)
void Unk_af6c00(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79a19f0c1b7741a;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6cf0 (Unk_23cd278's slot 6: mode 2, slot 1)
void Unk_af6cf0(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6de0 (Unk_23cd2c0's slot 6: mode 3, slot 2)
void Unk_af6de0(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79a18f0c1b77267;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6ed0 (Unk_23cd308's slot 6: mode 3, slot 7)
void Unk_af6ed0(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d84f0c1ba5fc2;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af6fc0 (Unk_23cd350's slot 6: mode 3, slot 1)
void Unk_af6fc0(Unk_af5c40_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af5c40
void Unk_af5c40(Unk_af5c40_State* self, u32 mode) {
    switch (mode) {
        case 0:
            Unk_ace570(self, 0, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d86f0c1ba6328;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 2, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a18f0c1b77267;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 7, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d84f0c1ba5fc2;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 3, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a19f0c1b7741a;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d80f0c1ba58f6;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace620(self);
            Unk_ace880(self);
            break;
        case 1:
            Unk_ace570(self, 0, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d86f0c1ba6328;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 2, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a18f0c1b77267;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 7, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d84f0c1ba5fc2;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d80f0c1ba58f6;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace620(self);
            Unk_ace880(self);
            break;
        case 2:
            Unk_ace570(self, 2, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a18f0c1b77267;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 7, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d84f0c1ba5fc2;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 3, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a19f0c1b7741a;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d80f0c1ba58f6;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace620(self);
            Unk_ace880(self);
            break;
        case 3:
            Unk_ace570(self, 2, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a18f0c1b77267;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 7, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d84f0c1ba5fc2;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d80f0c1ba58f6;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace620(self);
            Unk_ace880(self);
            break;
    }
}
