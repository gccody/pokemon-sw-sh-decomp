// Scope: common
// A model's materials by name, and what a script can set of its animation: four functions, kept by
// name with what they do. Placeholder names: rename once the classes are known.
#include <new>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_5b4dc0;
u8* Unk_5b4dc0_getField68Ptr(Unk_5b4dc0* self);

struct Unk_599d40_Self {
    u8 _0[0x1d0];
    std::vector<Unk_239a418_Ref<Unk_239a418>> field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_599d40_Self, field_1d0, 0x1d0);

// Whether there's one with a name, and its index.
struct Unk_599d40_Result {
    bool field_0;
    u32 field_4;
};

// 0x7100599d40
// NON_MATCHING: the original shifts the index into the result before the two ways out of the loop
// meet with the empty vector's zeros (lsl and orr); here it's put in after (bfi).
Unk_599d40_Result Unk_599d40(void* a0, const u64* key) {
    Unk_599d40_Self* self = static_cast<Unk_599d40_Self*>(a0);
    u32 last = 0;
    for (u32 i = 0; i < self->field_1d0.size(); ++i) {
        Unk_239a418_Ref<Unk_239a418> object = self->field_1d0[i];
        if (*reinterpret_cast<const u64*>(
                Unk_5b4dc0_getField68Ptr(reinterpret_cast<Unk_5b4dc0*>(object.Get()))) == *key)
            return {true, i};
        last = i;
    }
    return {false, last};
}

// A script's arguments, by name.
u64 Unk_5a0150(void* arguments, void* name);
u32 Unk_5a0250(void* arguments, u64 index);
f32 Unk_5a02d0(void* arguments, u64 index);
bool Unk_5a0340(void* arguments, u64 index);
Unk_5cfaf0_Name Unk_5a03d0(void* arguments, u64 index);

struct Unk_599e10_Arguments {
    u64 Find(const Unk_5cfaf0_Name& name) {
        return Unk_5a0150(this, const_cast<Unk_5cfaf0_Name*>(&name));
    }
};

// The parameters of an animation's state machine: of each type, where one is and what sets it.
struct Unk_599e10_Parameters {
    struct Index {
        bool field_0;
        s32 field_4;
    };

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Index vf8(const Unk_5cfaf0_Name& name);
    virtual void vf9();
    virtual void vf10(const Index& index, s32 value);
    virtual void vf11();
    virtual void vf12();
    virtual Index vf13(const Unk_5cfaf0_Name& name);
    virtual void vf14();
    virtual void vf15(const Index& index, f32 value);
    virtual void vf16();
    virtual void vf17();
    virtual Index vf18(const Unk_5cfaf0_Name& name);
    virtual void vf19();
    virtual void vf20(const Index& index, bool value);
    virtual void vf21();
    virtual void vf22();
    virtual Index vf23(const Unk_5cfaf0_Name& name);
    virtual void vf24();
    virtual void vf25(const Index& index, bool value);
};

// A function object kept in place: how it's called, destroyed, copied and moved.
class Unk_599e10_Function {
public:
    Unk_599e10_Function() : field_0() {}
    template <class F>
    explicit Unk_599e10_Function(const F& function) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0.field_0 = &DoInvoke<F>;
        field_0.field_8 = &DoDispose<F>;
        field_0.field_10 = &DoCopy<F>;
        field_0.field_18 = &DoMove<F>;
    }
    ~Unk_599e10_Function() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Functions();
            dispose(field_20);
        }
    }

private:
    struct Functions {
        void (*field_0)(void*, Unk_599e10_Arguments&);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    template <class F>
    static void DoInvoke(void* storage, Unk_599e10_Arguments& arguments) {
        (*static_cast<F*>(storage))(arguments);
    }
    template <class F>
    static void DoDispose(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void DoCopy(const void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }
    template <class F>
    static void DoMove(void* from, void* to) {
        ::new (to) F(static_cast<F&&>(*static_cast<F*>(from)));
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_599e10_Function, 0x80);

void Unk_59a260(void* self, void* name, void* function, void* other);

struct Unk_599e10_Self {
    // Registers a function under a name.
    template <class F>
    void Add(const Unk_5cfaf0_Name& name, const F& f) {
        Unk_599e10_Function function(f);
        Unk_599e10_Function other;
        Unk_59a260(this, const_cast<Unk_5cfaf0_Name*>(&name), &function, &other);
    }

    void Unk_599e10();

    u8 _0[0x270];
    Unk_599e10_Parameters* field_270;
};
PKMN_OFFSET_ASSERT(Unk_599e10_Self, field_270, 0x270);

// 0x7100599e10
void Unk_599e10_Self::Unk_599e10() {
    // 0x710059cc40
    Add(Unk_5cfad0_Literal("System/SetIntParameter").Unk_5cfad0(),
        [this](Unk_599e10_Arguments& arguments) {
            u64 at = arguments.Find(Unk_5cfad0_Literal("Parameter").Unk_5cfad0());
            Unk_5cfaf0_Name name = Unk_5a03d0(&arguments, at);
            Unk_599e10_Parameters::Index index = field_270->vf8(name);
            if (index.field_0) {
                at = arguments.Find(Unk_5cfad0_Literal("Value").Unk_5cfad0());
                s32 value = Unk_5a0250(&arguments, at);
                field_270->vf10(index, value);
            }
        });
    // 0x710059cdd0
    Add(Unk_5cfad0_Literal("System/SetFloatParameter").Unk_5cfad0(),
        [this](Unk_599e10_Arguments& arguments) {
            u64 at = arguments.Find(Unk_5cfad0_Literal("Parameter").Unk_5cfad0());
            Unk_5cfaf0_Name name = Unk_5a03d0(&arguments, at);
            Unk_599e10_Parameters::Index index = field_270->vf13(name);
            if (index.field_0) {
                at = arguments.Find(Unk_5cfad0_Literal("Value").Unk_5cfad0());
                f32 value = Unk_5a02d0(&arguments, at);
                field_270->vf15(index, value);
            }
        });
    // 0x710059cf50
    Add(Unk_5cfad0_Literal("System/SetBoolParameter").Unk_5cfad0(),
        [this](Unk_599e10_Arguments& arguments) {
            u64 at = arguments.Find(Unk_5cfad0_Literal("Parameter").Unk_5cfad0());
            Unk_5cfaf0_Name name = Unk_5a03d0(&arguments, at);
            Unk_599e10_Parameters::Index index = field_270->vf18(name);
            if (index.field_0) {
                at = arguments.Find(Unk_5cfad0_Literal("Value").Unk_5cfad0());
                bool value = Unk_5a0340(&arguments, at);
                field_270->vf20(index, value);
            }
        });
    // 0x710059d0e0
    Add(Unk_5cfad0_Literal("System/SetTriggerParameter").Unk_5cfad0(),
        [this](Unk_599e10_Arguments& arguments) {
            u64 at = arguments.Find(Unk_5cfad0_Literal("Parameter").Unk_5cfad0());
            Unk_5cfaf0_Name name = Unk_5a03d0(&arguments, at);
            Unk_599e10_Parameters::Index index = field_270->vf23(name);
            if (index.field_0)
                field_270->vf25(index, true);
        });
}
