// Scope: common
// The steps of two views that start a net request (0x71010c6210) and wait for
// it: the same but for the request's two names. The step is an optional: none
// while the view does nothing. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_23ff1c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_23ff1c0> Unk_Lock<Unk_23ff1c0>(Unk_239a418_Handle*);

// A step, or none.
struct Unk_f86f10_Step {
    void Unk_Set(u32 step) {
        field_4 = step;
        field_0 = true;
    }

    u8 field_0;
    u32 field_4;
};

struct Unk_f86f10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();

    Unk_239a418_Allocator* field_8;
    u8 _10[0x90];
    Unk_239a418_Handle* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x1d0];
    u64 field_280;
    u8 _288[0x18];
    u64 field_2a0;
    Unk_f86f10_Step field_2a8;
    u8 _2b0[0x8];
    u32 field_2b8;
    u32 field_2bc;
};
PKMN_OFFSET_ASSERT(Unk_f86f10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f86f10_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_f86f10_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f86f10_Self, field_2bc, 0x2bc);

struct Unk_10c6210_Data {
    Unk_239a418_Allocator* field_0;
    const u64* field_8;
    const char* field_10;
    const char* field_18;
    bool field_20;
    bool field_21;

    Unk_10c6210_Data(Unk_239a418_Allocator* allocator,
                     const u64* id,
                     const char* kind,
                     const char* where)
        : field_0(allocator),
          field_8(id),
          field_10(kind),
          field_18(where),
          field_20(true),
          field_21(true) {}
};
bool Unk_10c6210(const Unk_10c6210_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);

// What the callables keep: the view, and its handle to see that it's there.
struct Unk_f86f10_Capture {
    Unk_f86f10_Self* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};

struct Unk_f86f10_Callable : Unk_6ce3d0_Callable {
    template <class I, class D, class C, class M, class F>
    Unk_f86f10_Callable(I invoke, D dispose, C copy, M move, const F& function)
        : Unk_6ce3d0_Callable(invoke, dispose, copy, move, function) {}
};

void Unk_f657c0(void*, u32);
bool Unk_f66330(void*);
void Unk_f6cc80(void*, u32, void*);
void Unk_f7cde0(u64, f32);
void Unk_f7d670(void*, u32);
void Unk_f7dbe0(void*, u32);
void Unk_f7de40(void*);
bool Unk_f7dec0(void*);

// The address of a temporary, for a callee that takes a void*.
template <class T>
inline T* Unk_f86f10_Address(T&& value) {
    return &value;
}

#define UNK_LOCAL __attribute__((visibility("hidden")))
// The callables' functions, in this file as well in the original.
struct Unk_f87720;
struct Unk_f87760;
struct Unk_f87760_arg1;
struct Unk_f87790;
struct Unk_f87790_arg1;
struct Unk_f877f0;
struct Unk_f87830;
struct Unk_f87830_arg1;
struct Unk_f87860;
struct Unk_f87860_arg1;
struct Unk_f878e0;
struct Unk_f878e0_arg1;
struct Unk_f878f0;
struct Unk_f878f0_arg1;
struct Unk_f885f0;
struct Unk_f88630;
struct Unk_f88630_arg1;
struct Unk_f88660;
struct Unk_f88660_arg1;
struct Unk_f886c0;
struct Unk_f88700;
struct Unk_f88700_arg1;
struct Unk_f88730;
struct Unk_f88730_arg1;
struct Unk_f887b0;
struct Unk_f887b0_arg1;
struct Unk_f887c0;
struct Unk_f887c0_arg1;
void Unk_f87600(void*, void*) UNK_LOCAL;
void Unk_f87720_call(Unk_f87720*) UNK_LOCAL;
void Unk_f87760_call(const Unk_f87760*, Unk_f87760_arg1*) UNK_LOCAL;
void Unk_f87790_call(const Unk_f87790*, Unk_f87790_arg1*) UNK_LOCAL;
void Unk_f877c0(void*) UNK_LOCAL;
void Unk_f877f0_call(Unk_f877f0*) UNK_LOCAL;
void Unk_f87830_call(const Unk_f87830*, Unk_f87830_arg1*) UNK_LOCAL;
void Unk_f87860_call(const Unk_f87860*, Unk_f87860_arg1*) UNK_LOCAL;
void Unk_f87890(void*) UNK_LOCAL;
void Unk_f878d0_update() UNK_LOCAL;
void Unk_f878e0_set(const Unk_f878e0*, Unk_f878e0_arg1*) UNK_LOCAL;
void Unk_f878f0_set(const Unk_f878f0*, Unk_f878f0_arg1*) UNK_LOCAL;
void Unk_f884d0(void*, void*) UNK_LOCAL;
void Unk_f885f0_call(Unk_f885f0*) UNK_LOCAL;
void Unk_f88630_call(const Unk_f88630*, Unk_f88630_arg1*) UNK_LOCAL;
void Unk_f88660_call(const Unk_f88660*, Unk_f88660_arg1*) UNK_LOCAL;
void Unk_f88690(void*) UNK_LOCAL;
void Unk_f886c0_call(Unk_f886c0*) UNK_LOCAL;
void Unk_f88700_call(const Unk_f88700*, Unk_f88700_arg1*) UNK_LOCAL;
void Unk_f88730_call(const Unk_f88730*, Unk_f88730_arg1*) UNK_LOCAL;
void Unk_f88760(void*) UNK_LOCAL;
void Unk_f887a0_update() UNK_LOCAL;
void Unk_f887b0_set(const Unk_f887b0*, Unk_f887b0_arg1*) UNK_LOCAL;
void Unk_f887c0_set(const Unk_f887c0*, Unk_f887c0_arg1*) UNK_LOCAL;

inline Unk_239a418_Ref<Unk_23ff1c0> Unk_f86f10_Lock(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_23ff1c0>(handle) : Unk_239a418_Ref<Unk_23ff1c0>();
}

inline Unk_f86f10_Step Unk_f86f10_Copy(const Unk_f86f10_Step& step) {
    return step;
}

// 0x7100f86f10
void Unk_f86f10(void* a0) {
    Unk_f86f10_Self* self = static_cast<Unk_f86f10_Self*>(a0);
    const Unk_f86f10_Step step = Unk_f86f10_Copy(self->field_2a8);
    if (!step.field_0)
        return;
    switch (step.field_4) {
        case 2:
            Unk_f7cde0(self->field_280, 0.0f);
            Unk_f657c0(Unk_f86f10_Lock(self->field_a0).m_ptr, 3);
            self->field_2a8.Unk_Set(3);
            break;
        case 3:
            if (!Unk_f66330(Unk_f86f10_Lock(self->field_a0).m_ptr))
                self->field_2a8.Unk_Set(4);
            break;
        case 4: {
            Unk_10c6210_Data data(self->field_8, &self->field_2a0, "normal", "zone");
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c6210(
                    data,
                    Unk_f86f10_Callable(&Unk_f87600, &Unk_f87720_call, &Unk_f87760_call,
                                        &Unk_f87790_call, Unk_f86f10_Capture{self, handle}),
                    Unk_f86f10_Callable(&Unk_f877c0, &Unk_f877f0_call, &Unk_f87830_call,
                                        &Unk_f87860_call, Unk_f86f10_Capture{self, handle}))) {
                self->field_2b8 = 3;
                self->field_2bc = 3;
                Unk_f7de40(self);
                Unk_f6cc80(
                    self->field_b0, 4,
                    Unk_f86f10_Address(Unk_f86f10_Callable(
                        &Unk_f87890, &Unk_f878d0_update, &Unk_f878e0_set, &Unk_f878f0_set, self)));
                self->field_2a8.Unk_Set(5);
            } else {
                Unk_f7dbe0(self, 1);
            }
            break;
        }
        case 6: {
            if (!Unk_f7dec0(self))
                return;
            const u32 first = self->field_2b8;
            const u32 second = self->field_2bc;
            if (first == 1)
                Unk_f7d670(self, 6);
            else if (second == 1)
                Unk_f7d670(self, 6);
            else if (first == 0 || second == 0)
                Unk_f7dbe0(self, 8);
            else if (first == 3 || second == 3)
                Unk_f7d670(self, 8);
            else if (first == 2 || second == 2)
                Unk_f7d670(self, 7);
            break;
        }
    }
}

// 0x7100f87de0
void Unk_f87de0(void* a0) {
    Unk_f86f10_Self* self = static_cast<Unk_f86f10_Self*>(a0);
    const Unk_f86f10_Step step = Unk_f86f10_Copy(self->field_2a8);
    if (!step.field_0)
        return;
    switch (step.field_4) {
        case 2:
            Unk_f7cde0(self->field_280, 0.0f);
            Unk_f657c0(Unk_f86f10_Lock(self->field_a0).m_ptr, 3);
            self->field_2a8.Unk_Set(3);
            break;
        case 3:
            if (!Unk_f66330(Unk_f86f10_Lock(self->field_a0).m_ptr))
                self->field_2a8.Unk_Set(4);
            break;
        case 4: {
            Unk_10c6210_Data data(self->field_8, &self->field_2a0, "rank", "tournament");
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c6210(
                    data,
                    Unk_f86f10_Callable(&Unk_f884d0, &Unk_f885f0_call, &Unk_f88630_call,
                                        &Unk_f88660_call, Unk_f86f10_Capture{self, handle}),
                    Unk_f86f10_Callable(&Unk_f88690, &Unk_f886c0_call, &Unk_f88700_call,
                                        &Unk_f88730_call, Unk_f86f10_Capture{self, handle}))) {
                self->field_2b8 = 3;
                self->field_2bc = 3;
                Unk_f7de40(self);
                Unk_f6cc80(
                    self->field_b0, 4,
                    Unk_f86f10_Address(Unk_f86f10_Callable(
                        &Unk_f88760, &Unk_f887a0_update, &Unk_f887b0_set, &Unk_f887c0_set, self)));
                self->field_2a8.Unk_Set(5);
            } else {
                Unk_f7dbe0(self, 1);
            }
            break;
        }
        case 6: {
            if (!Unk_f7dec0(self))
                return;
            const u32 first = self->field_2b8;
            const u32 second = self->field_2bc;
            if (first == 1)
                Unk_f7d670(self, 6);
            else if (second == 1)
                Unk_f7d670(self, 6);
            else if (first == 0 || second == 0)
                Unk_f7dbe0(self, 10);
            else if (first == 3 || second == 3)
                Unk_f7d670(self, 8);
            else if (first == 2 || second == 2)
                Unk_f7d670(self, 7);
            break;
        }
    }
}
