// Scope: common
// What plays a model's motions (Unk_23982a8): what it makes from a file of them, its layers by
// name, and what a script can set of it: four functions, kept by name with what they do.
// Placeholder names: rename once the classes are known.
#include <new>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23982a8.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_5bee90;
struct Unk_5beea0;
struct Unk_5beeb0;
struct Unk_5b4dc0;
struct Unk_5c0aa0;
u64 Unk_5bee90_getField1b0(const Unk_5bee90* self);
u32 Unk_5beea0_getField200(const Unk_5beea0* self);
Unk_5c0aa0* Unk_5beeb0_call(const Unk_5beeb0* self);
u8* Unk_5b4dc0_getField68Ptr(Unk_5b4dc0* self);
u8* Unk_5c0aa0_getField50Ptr(Unk_5c0aa0* self);
u64 Unk_599a80(u64 self);
void Unk_5bc710(void* self, u64 a1);
void Unk_5c33a0(void* self, void* allocator, void* node, void* arg);

// A model's motions, in its file: its layers, what turns its joints, its chains, the motions to
// begin with, by the layer's name, and its parameters.
struct Unk_598de0_Motion : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const void* field_6() const { return GetPointer<const void*>(6); }
};
struct Unk_598de0_Motions : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_598de0_Motion>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_598de0_Motion>>*>(4);
    }
};
struct Unk_598de0_Layers : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5b4150_Table>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5b4150_Table>>*>(4);
    }
    const Unk_5b4150_Table* field_6() const { return GetPointer<const Unk_5b4150_Table*>(6); }
};
struct Unk_598de0_Table : flatbuffers::Table {
    const Unk_598de0_Layers* field_4() const { return GetPointer<const Unk_598de0_Layers*>(4); }
    const Unk_5acc90_Table* field_6() const { return GetPointer<const Unk_5acc90_Table*>(6); }
    const Unk_5c1cc0_Data* field_a() const { return GetPointer<const Unk_5c1cc0_Data*>(0xa); }
    const Unk_598de0_Motions* field_c() const { return GetPointer<const Unk_598de0_Motions*>(0xc); }
    const Unk_5b4150_Table* field_e() const { return GetPointer<const Unk_5b4150_Table*>(0xe); }
};
const Unk_598de0_Table* Unk_5bee70(void* file);

// A callable's functions.
struct Unk_Words {
    u64 _0[4];
};
struct Unk_598de0_File {
    u8 _0[0x170];
    bool field_170;
};
// Makes one callable a copy of another.
inline void Unk_Assign(Unk_23d4470_Callable& to, const Unk_23d4470_Callable& from) {
    if (void (*dispose)(void*) = to.field_8) {
        to.Clear();
        dispose(to.field_20);
    }
    if (from.field_10 != 0) {
        reinterpret_cast<void (*)(const void*, void*)>(from.field_10)(from.field_20, to.field_20);
        reinterpret_cast<Unk_Words&>(to) = reinterpret_cast<const Unk_Words&>(from);
    }
}
// What a file says, or nothing when it isn't loaded.
inline bool Unk_IsLoaded(const Unk_23c1f90& file) {
    return file.field_8.m_ptr != nullptr &&
           reinterpret_cast<const Unk_598de0_File*>(file.field_8.m_ptr)->field_170;
}
inline const Unk_598de0_Table* Unk_TableOf(const Unk_23c1f90& file) {
    return Unk_IsLoaded(file) ? Unk_5bee70(file.field_8.m_ptr) : nullptr;
}
inline u32 Unk_CountOf(const Unk_23c1f90& file) {
    return Unk_IsLoaded(file)
               ? Unk_5beea0_getField200(reinterpret_cast<const Unk_5beea0*>(file.field_8.m_ptr))
               : 0;
}
inline u64 Unk_1b0Of(const Unk_23c1f90& file) {
    return Unk_IsLoaded(file)
               ? Unk_5bee90_getField1b0(reinterpret_cast<const Unk_5bee90*>(file.field_8.m_ptr))
               : 0;
}
inline Unk_5c0aa0* Unk_208Of(const Unk_23c1f90& file) {
    return Unk_IsLoaded(file)
               ? Unk_5beeb0_call(reinterpret_cast<const Unk_5beeb0*>(file.field_8.m_ptr))
               : nullptr;
}

// The model, as far as this uses it.
struct Unk_598de0_Model {
    u8 _0[0x350];
    void* field_350;
};
// What a motion object is made from.
struct Unk_5b57a0_Arg {
    Unk_5b57a0_Arg(Unk_239a418_Allocator* a, void* b, u64 c, Unk_27715a0* d, const void* e)
        : field_0(a), field_8(b), field_10(c), field_18(d), field_20(e), field_28(nullptr) {}
    Unk_239a418_Allocator* field_0;
    void* field_8;
    u64 field_10;
    Unk_27715a0* field_18;
    const void* field_20;
    void* field_28;
};
// Starts a motion on a layer.
inline void Unk_Start(const Unk_239a418_Ref2<Unk_59c030>& layer,
                      Unk_23982a8_300* callables,
                      const std::unique_ptr<Unk_5e0bd0_Part, Unk_23f4660_Deleter>& names,
                      Unk_239a418_Allocator* allocator,
                      void* players,
                      u64 x,
                      Unk_27715a0* values,
                      const void* data) {
    Unk_2398c40* motion = reinterpret_cast<Unk_2398c40*>(layer.m_ptr);
    const Unk_5b57a0_Arg arg(allocator, players, x, values, data);
    motion->Unk_5b4dd0(allocator, arg, callables, names.get());
}
// Hands a reference over to one of a base's.
template <class T, class U>
inline void Unk_Move(Unk_239a418_Ref<T>& to, Unk_239a418_Ref<U>&& from) {
    to.Clear();
    to.m_ptr = from.Release();
}
struct Unk_599d40_Self {
    u8 _0[0x1d0];
    std::vector<Unk_239a418_Ref<Unk_239a418>> field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_599d40_Self, field_1d0, 0x1d0);

// Whether there's a layer with a name, and its index.
struct Unk_599d40_Result {
    bool field_0;
    u32 field_4;
};
inline u64 Unk_NameOf(const Unk_239a418_Ref<Unk_239a418>& layer) {
    return *reinterpret_cast<const u64*>(
        Unk_5b4dc0_getField68Ptr(reinterpret_cast<Unk_5b4dc0*>(layer.Get())));
}

// 0x7100599d40
// NON_MATCHING: the registers of the index and of whether there's one, zero for an empty vector,
// are cleared in the other order.
Unk_599d40_Result Unk_599d40(void* a0, const u64* key) {
    Unk_599d40_Self* self = static_cast<Unk_599d40_Self*>(a0);
    if (self->field_1d0.size() == 0)
        return {false, 0};
    u32 last = 0;
    for (u32 i = 0; i < self->field_1d0.size(); ++i) {
        Unk_239a418_Ref<Unk_239a418> object = self->field_1d0[i];
        if (Unk_NameOf(object) == *key)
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

// Unk_23982a8 (src/unsorted/Unk_23982a8.h), as what follows sees it. Through the class itself, on
// its base, 0x7100598de0 finds its layers with other registers.
struct Unk_598de0_Self {
    u8 _0[0x78];
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_23c1f90 field_80;
    std::unique_ptr<Unk_5bc2e0, Unk_23f4660_Deleter> field_190;
    std::unique_ptr<Unk_23982a8_1b0, Unk_23f4660_Deleter> field_1b0;
    std::vector<Unk_239a418_Ref2<Unk_59c030>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_59c030>>>
        field_1d0;
    std::vector<Unk_23982a8_200, Unk_2771620_Allocator<Unk_23982a8_200>> field_200;
    std::unique_ptr<Unk_5acc90, Unk_23f4660_Deleter> field_230;
    std::unique_ptr<Unk_5c1cc0, Unk_23f4660_Deleter> field_250;
    Unk_239a418_Ref<Unk_27715a0> field_270;
    Unk_23d4470_Callable field_280;
    Unk_23982a8_300 field_300;
    u8 _400[0x40];
    std::unique_ptr<Unk_5e0bd0_Part, Unk_23f4660_Deleter> field_440;
    std::unique_ptr<Unk_59bcb0_Part, Unk_23f4660_Deleter> field_460;
};
PKMN_OFFSET_ASSERT(Unk_598de0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_598de0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_598de0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_598de0_Self, field_460, 0x460);

// 0x7100598de0: takes a file of motions, and makes what plays them.
void Unk_598de0(u64 a0, u64 a1, u64 a2, u8 flag) {
    Unk_598de0_Self* self = reinterpret_cast<Unk_598de0_Self*>(a0);
    Unk_239a418_Allocator* allocator = reinterpret_cast<Unk_239a418_Allocator*>(a1);
    const Unk_23c1f90& file = *reinterpret_cast<const Unk_23c1f90*>(a2);
    if (self->field_80.field_8.m_ptr != nullptr)
        Unk_599a80(a0);
    self->field_80.field_8 = file.field_8;
    Unk_Assign(self->field_80.field_10, file.field_10);
    Unk_Assign(self->field_80.field_90, file.field_90);
    const Unk_598de0_Table* table = Unk_TableOf(file);
    const auto* layers = table->field_4()->field_4();
    self->field_1b0 =
        Unk_2771620_MakeUnique<Unk_23982a8_1b0>(allocator, allocator, self->field_78.Get());
    const u32 count = Unk_CountOf(file);
    const u32 players = count != 0 ? count + 1 : 11;
    self->field_190 =
        Unk_2771620_MakeUnique<Unk_5bc2e0>(allocator, allocator, self->field_78.Get(), players);
    Unk_5bc710(self->field_190.get(), reinterpret_cast<u64>(&self->field_200));
    const u32 layerCount = layers->size();
    self->field_1d0.resize(layerCount);
    for (u32 i = 0; i < self->field_1d0.size(); ++i) {
        self->field_1d0.at(i) = Unk_239a418_Ref2<Unk_59c030>(reinterpret_cast<Unk_59c030*>(
            Unk_New().Create<Unk_2398c40>(allocator, layers->Get(i), Unk_2398c40_Id{true, i})));
    }
    if (const Unk_5acc90_Table* data = table->field_6())
        self->field_230 = Unk_2771620_MakeUnique<Unk_5acc90>(
            allocator, reinterpret_cast<Unk_2398808_Owner*>(self->field_78.Get()), data);
    if (const Unk_5c1cc0_Data* data = table->field_a())
        self->field_250 = Unk_2771620_MakeUnique<Unk_5c1cc0>(
            allocator, reinterpret_cast<Unk_2398808_Owner*>(self->field_78.Get()), data);
    Unk_Move(self->field_270, Unk_239a418_Ref<Unk_2398848>(
                                  Unk_New().Create<Unk_2398848>(allocator, table->field_e())));
    const Unk_5b4150_Table* names =
        self->field_80.field_8.m_ptr != nullptr ? table->field_4()->field_6() : nullptr;
    self->field_440 = Unk_2771620_MakeUnique<Unk_5e0bd0_Part>(allocator, names);
    if (const Unk_598de0_Motions* motions = table->field_c()) {
        for (const Unk_598de0_Motion* motion : *motions->field_4()) {
            const u64 name = Unk_5b4150_Name::Hash(motion->field_4()->c_str());
            const u32 index = Unk_599d40(self, &name).field_4;
            Unk_239a418_Ref2<Unk_59c030>& layer = self->field_1d0.at(index);
            Unk_Start(layer, &self->field_300, self->field_440, allocator, self->field_190.get(),
                      Unk_1b0Of(self->field_80), self->field_270.m_ptr, motion->field_6());
        }
    }
    reinterpret_cast<Unk_599e10_Self*>(self)->Unk_599e10();
    if (flag & 1) {
        if (Unk_5c0aa0* object = Unk_208Of(self->field_80)) {
            self->field_460 = Unk_2771620_MakeUnique<Unk_59bcb0_Part>(allocator);
            Unk_5c33a0(self->field_460.get(), allocator,
                       reinterpret_cast<Unk_598de0_Model*>(self->field_78.m_ptr)->field_350,
                       Unk_5c0aa0_getField50Ptr(object));
        }
    }
}
