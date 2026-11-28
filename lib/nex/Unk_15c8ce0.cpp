// Scope: common
// NEX 4.6.8: a ByteStream's read of a bool, a tree's container (its
// initialisation and destruction), the disposal of an object, and the
// recursive call (under the core's lock) of a call context and the contexts
// registered under it.
#include <map>

#include <nn/nex/InstanceTable.h>

// 0x71015c8ce0
void Unk_15c8ce0_read(nn::nex::ByteStream* s, bool& v) {
    nn::nex::Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < sizeof(u8)) {
        s->m_error = true;
        v = false;
        return;
    }
    u8 byte = *(b->m_data + b->m_offset + s->m_pos);
    s->m_pos += sizeof(u8);
    v = byte != 0;
}

// The nodes of a std::map-style tree whose values start with a String
// (lib/nex/Unk_15d48b0.cpp).
struct Unk_15d4930_Node;
// 0x71015d4930: frees a subtree.
void Unk_15d4930(void* tree, Unk_15d4930_Node* node);

// An object holding a libc++ __tree at 0x8 (its begin node, the end node's
// left link (the root), its size).
struct Unk_15c8d30_Tree {
    u8 _0[0x8];
    Unk_15d4930_Node** m_begin;
    Unk_15d4930_Node* m_root;
    size_t m_size;
};
PKMN_OFFSET_ASSERT(Unk_15c8d30_Tree, m_begin, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c8d30_Tree, m_size, 0x18);

// 0x71015c8d30: an empty tree.
void Unk_15c8d30(Unk_15c8d30_Tree* self) {
    self->m_root = nullptr;
    self->m_size = 0;
    self->m_begin = &self->m_root;
}

// 0x71015c8d40: frees the tree.
void Unk_15c8d40(Unk_15c8d30_Tree* self) {
    Unk_15d4930(&self->m_begin, self->m_root);
}

struct Unk_15c8d50_Self {
    u8 _0[0x14];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_15c8d50_Self, field_14, 0x14);

class Unk_15c8d50_Object {
public:
    virtual ~Unk_15c8d50_Object();
    virtual void vf2();
};

// NON_MATCHING: the original doesn't tail-call slot 2 (it keeps the object in x19 across
// the call, as if code after it went away only later); clang 7 tail-calls both here.
// 0x71015c8d50: calls the object's slot 2 if field_14 is 2, deletes it otherwise.
void Unk_15c8d50(const Unk_15c8d50_Self* self, Unk_15c8d50_Object* const* object) {
    Unk_15c8d50_Object* o = *object;
    if (self->field_14 == 2) {
        o->vf2();
    } else {
        delete o;
    }
}

// The call contexts registered with the core, by id (a placeholder: the
// object at 0x18 of what the instance holds).
struct Unk_15c90e0_Registry {
    u8 _0[0x48];
    std::map<u32, void*, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, void*>>>
        m_contexts;

    // The context with the id, or null (an inline helper; the name isn't the
    // executable's).
    void* Find(u32 id) {
        auto it = m_contexts.find(id);
        return it != m_contexts.end() ? it->second : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_15c90e0_Registry, m_contexts, 0x48);

struct Unk_15c90e0_Holder : Unk_CoreHolder {
    Unk_15c90e0_Registry* m_registry;
};
PKMN_OFFSET_ASSERT(Unk_15c90e0_Holder, m_registry, 0x18);

inline Unk_15c90e0_Registry* GetRegistry() {
    return static_cast<Unk_15c90e0_Holder*>(GetInstance()->m_holder)->m_registry;
}

// A call context (N2nn3nex11CallContextE): only what this code reads.
struct Unk_15c90e0_Context {
    u8 _0[0x18];
    u32 m_id;
};
PKMN_OFFSET_ASSERT(Unk_15c90e0_Context, m_id, 0x18);

// 0x71015ca170: the ids of the contexts registered under `id`.
void Unk_15ca170(Unk_15c90e0_Registry* registry, u32 id, nn::nex::qVector<u32>* out);
// 0x71015ca400
bool Unk_15ca400(void* context);

// 0x71015c90e0
bool Unk_15c90e0(void* context) {
    Unk_ScopedCoreLock lock;
    nn::nex::qVector<u32> children;
    Unk_15ca170(GetRegistry(), static_cast<Unk_15c90e0_Context*>(context)->m_id, &children);
    bool result = Unk_15ca400(context);
    for (auto it = children.begin(); it != children.end(); ++it) {
        void* child = GetRegistry()->Find(*it);
        if (child != nullptr) {
            Unk_15c90e0(child);
        }
    }
    return result;
}
