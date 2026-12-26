// Scope: common
// A graph of motions read from a file: the entries of its nodes, and what it needs of players.
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include "gflib3/Unk_5be980.h"
#include "gflib3/Unk_5be980_Path.h"
#include "unsorted/Unk_59e880.h"
#include "unsorted/Unk_5e7640.h"

u32 Unk_5bf2f0(const Unk_5be980_Blends* blends, const Unk_5be980_Motion* motion);

// 0x71005bf1a0: and a node with what's below it: twice the most, as one blends into another.
u32 Unk_5bf1a0(const Unk_5be980_Blends* blends, const Unk_5be980_Node* node) {
    u32 count = 0;
    if (const Unk_5be980_State* state = node->field_a())
        count = Unk_5bf2f0(blends, state->field_6());
    u32 most = 0;
    const auto* children = node->field_e();
    auto end = children->end();
    for (auto it = children->begin(); it != end; ++it)
        most = std::max(most, Unk_5bf1a0(blends, *it));
    return most * 2 + count;
}

// 0x71005bf2f0: how many players a motion needs.
inline u32 Unk_5bf2f0(const Unk_5be980_Blends* blends, const Unk_5be980_Motion* motion) {
    switch (motion->field_6()) {
        case 0:
            return 1;
        case 1: {
            const flatbuffers::String* name = motion->field_4();
            const auto& all = *blends->field_6();
            auto end = all.end();
            auto it = std::find_if(all.begin(), end, [name](const Unk_5be980_Blend* blend) {
                return strcmp(name->c_str(), blend->field_4()->c_str()) == 0;
            });
            u32 count = 0;
            for (const Unk_5be980_Child* child : *it->field_8())
                count += Unk_5bf2f0(blends, child->field_4());
            return count;
        }
        default:
            return 0;
    }
}

// What a motion needs of the skeleton, by name (src/unsorted/lifted/Unk_5c0930.cpp).
struct Unk_5bffb0_Data : flatbuffers::Table {
    struct Item : flatbuffers::Table {};
    const flatbuffers::Vector<flatbuffers::Offset<Item>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Item>>*>(4);
    }
};
void Unk_5c0930(void* self, void* data);
struct Unk_5c0a90;
u8* Unk_5c0a90_getField8Ptr(Unk_5c0a90* self);
void* Unk_5bfa80(void* self);
class Unk_5c0930_Item {
public:
    explicit Unk_5c0930_Item(const Unk_5bffb0_Data::Item* data) {
        Unk_5c0930(this, const_cast<Unk_5bffb0_Data::Item*>(data));
    }
    ~Unk_5c0930_Item() { Unk_5bfa80(this); }

    alignas(16) u8 _0[0x160];
};
PKMN_SIZE_ASSERT(Unk_5c0930_Item, 0x160);

class Unk_5bffb0 {
public:
    Unk_5bffb0(Unk_239a418_Allocator* allocator, const Unk_5bffb0_Data* data);

    const Unk_5bffb0_Data* field_0;
    Unk_5b9ea0_Map<Unk_5c0930_Item> field_8;
};
PKMN_SIZE_ASSERT(Unk_5bffb0, 0x60);

// 0x71005bffb0
Unk_5bffb0::Unk_5bffb0(Unk_239a418_Allocator* allocator, const Unk_5bffb0_Data* data)
    : field_0(data), field_8(decltype(field_8)::allocator_type(allocator)) {
    if (data == nullptr)
        return;
    const auto* items = data->field_4();
    if (items == nullptr || items->size() == 0)
        return;
    field_8.reserve(items->size());
    for (const Unk_5bffb0_Data::Item* data : *items) {
        auto item = Unk_2771620_MakeUnique<Unk_5c0930_Item>(allocator, data);
        const Unk_5cfaf0_Name& name = *reinterpret_cast<const Unk_5cfaf0_Name*>(
            Unk_5c0a90_getField8Ptr(reinterpret_cast<Unk_5c0a90*>(item.get())));
        field_8.emplace(name, std::move(item));
    }
}

struct Unk_5be980_Root : flatbuffers::Table {
    struct Layer : flatbuffers::Table {
        const Unk_5be980_Node* field_6() const { return GetPointer<const Unk_5be980_Node*>(6); }
    };
    struct Layers : flatbuffers::Table {
        const flatbuffers::Vector<flatbuffers::Offset<Layer>>* field_4() const {
            return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Layer>>*>(4);
        }
    };
    const Layers* field_c() const { return GetPointer<const Layers*>(0xc); }
    const Unk_5bffb0_Data* field_12() const { return GetPointer<const Unk_5bffb0_Data*>(0x12); }
    const Unk_5be980_Blends* field_10() const { return GetPointer<const Unk_5be980_Blends*>(0x10); }
};

// The graph's file (vtable 0x7102398f10). Its constructor is 0x71005be8a0 (src/unsorted/lifted).
// claims Unk_2398f00
class Unk_2398f00 : public Unk_2399fa8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399fa8::Unk_GetType());
        return &type;
    }

    Unk_239a418_Allocator* GetAllocator() const {
        return field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(field_178) : field_8;
    }

    ~Unk_2398f00() override;
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;

    std::unique_ptr<Unk_5b9ea0, Unk_23f4660_Deleter> field_1b0;
    std::vector<Unk_5be6b0_Ptr, Unk_2771620_Allocator<Unk_5be6b0_Ptr>> field_1d0;
    u32 field_200;
    std::unique_ptr<Unk_5bffb0, Unk_23f4660_Deleter> field_208;
};
PKMN_OFFSET_ASSERT(Unk_2398f00, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2398f00, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2398f00, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2398f00, field_208, 0x208);
PKMN_SIZE_ASSERT(Unk_2398f00, 0x228);

// 0x71005beed0: an entry for each motion of a node and what's below it, each once.
void Unk_5beed0(Unk_2398f00* self, const Unk_5be980_Node* node) {
    if (const Unk_5be980_State* state = node->field_a()) {
        const auto* motion = state->field_6();
        Unk_5be6b0_Ptr entry = Unk_59e880_MakeUnique<Unk_5be6b0>(self->GetAllocator(), motion);
        auto it = std::find_if(
            self->field_1d0.begin(), self->field_1d0.end(), [&entry](const Unk_5be6b0_Ptr& other) {
                return Unk_5be770(other.get()) == Unk_5be770(entry.get()) &&
                       Unk_5be980_NameOf(other.get()) == Unk_5be980_NameOf(entry.get());
            });
        if (it == self->field_1d0.end())
            self->field_1d0.push_back(std::move(entry));
    }
    if (const auto* children = node->field_e()) {
        for (const Unk_5be980_Node* child : *children)
            Unk_5beed0(self, child);
    }
}

Unk_239a360_Weak* Unk_5e25c0(Unk_239a360_Self* self);
void Unk_5ba7b0(void* graph, u64 allocator, u64 directory, u64 weak);
void Unk_5ba830(void* graph);
void Unk_5c03f0(void* self, u64 allocator, u64 weak, void* directory);

// The most players that one of the layers needs, summed.
static inline u32 Unk_5be980_Count(const Unk_5be980_Blends* blends,
                                   const Unk_5be980_Root::Layers* layers) {
    if (layers == nullptr)
        return 0;
    u32 count = 0;
    for (const Unk_5be980_Root::Layer* layer : *layers->field_4())
        count += Unk_5bf1a0(blends, layer->field_6());
    return count;
}
// 0x71005be980
void Unk_5be980(Unk_2398f00* self) {
    Unk_239a418_Allocator* allocator = self->GetAllocator();
    const Unk_5be980_Root* root = flatbuffers::GetRoot<Unk_5be980_Root>(self->field_190.get());
    const Unk_5be980_Blends* blends = root->field_10();
    self->field_1b0 = Unk_2771620_MakeUnique<Unk_5b9ea0>(allocator, allocator, blends);
    const Unk_5be980_Root::Layers* layers = root->field_c();
    if (layers != nullptr) {
        for (const Unk_5be980_Root::Layer* layer : *layers->field_4())
            Unk_5beed0(self, layer->field_6());
    }
    Unk_239a360_Weak* weak = Unk_5e25c0(reinterpret_cast<Unk_239a360_Self*>(self));
    {
        Unk_5be980_Path directory(reinterpret_cast<const Unk_5e20_Path&>(self->field_60),
                                  Unk_5cfad0_Literal(""));
        Unk_5ba7b0(self->field_1b0.get(), reinterpret_cast<u64>(allocator),
                   reinterpret_cast<u64>(&directory), reinterpret_cast<u64>(weak));
        Unk_5ba830(self->field_1b0.get());
    }
    self->field_200 = Unk_5be980_Count(blends, layers);
    if (const Unk_5bffb0_Data* data = root->field_12()) {
        self->field_208 = Unk_2771620_MakeUnique<Unk_5bffb0>(allocator, allocator, data);
        Unk_5be980_Path directory(reinterpret_cast<const Unk_5e20_Path&>(self->field_60),
                                  Unk_5cfad0_Literal(""));
        Unk_5c03f0(self->field_208.get(), reinterpret_cast<u64>(allocator),
                   reinterpret_cast<u64>(weak), &directory);
    }
}

// 0x71005be920
nn::Result Unk_2398f00::vf7() {
    Unk_239a360_Self* self = reinterpret_cast<Unk_239a360_Self*>(this);
    Unk_5e2750(self);
    nn::Result result = vf8();
    Unk_5e2830(self);
    if (!result.IsSuccess())
        return result;
    Unk_5be980(this);
    return result;
}

// 0x71005bf500, 0x71005bf670 (D0), thunks 0x71005bf6f0/0x71005bf700 (+0x48) and
// 0x71005bf7f0/0x71005bf800 (+0x50); with the destructors of what it holds, 0x71005bf810 (its
// motions and blends) and 0x71005bf9a0 (the map of what they need of the skeleton).
Unk_2398f00::~Unk_2398f00() {}

// 0x71005bf680, thunks 0x71005bf710 (+0x48) and 0x71005bf780 (+0x50).
const Unk_239a418_Type* Unk_2398f00::vf_type() {
    return Unk_GetType();
}
