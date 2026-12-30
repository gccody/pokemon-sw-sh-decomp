// Scope: common
// What draws the fog over the whole of its target (vtable 0x71023a1fc0): its shader and rectangle,
// made. Placeholder names: rename once the classes are known.
#include <atomic>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239c568.h"

void Unk_1787490(Unk_1787490_Info* info);
void Unk_17874c0(Unk_17874c0_Info* info);
void Unk_602930(void* self, void* drawn);
void Unk_60e3e0(void* drawn, void* info, void* target);
// 0x7100699540: adds a call of 0x71006996a0 with the object.
void Unk_699540(void* callables, void* added);

// Loads a file of shaders.
static inline void Unk_698920_Load(Unk_236d2e8& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b2b0>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// How a target is blended.
struct Unk_698920_Target {
    u8 field_0_0 : 1;
    u8 field_0_1 : 7;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 _6[0x1a];
};
PKMN_SIZE_ASSERT(Unk_698920_Target, 0x20);

class Unk_23a1fc0 : public Unk_239c100 {
public:
    Unk_23a1fc0();
    ~Unk_23a1fc0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf15() override;

    void Unk_698920(void* pipeline);

    Unk_239a418_Ref<Unk_239c568> field_268;
    Unk_239a418_Ref<Unk_239a418> field_270;
    Unk_239a418_Ref<Unk_239a418> field_278;
};
PKMN_SIZE_ASSERT(Unk_23a1fc0, 0x280);

// Gives what's drawn its shader.
inline void Unk_SetShader(Unk_239c568* drawn, Unk_236d2e8& shader) {
    Unk_239c7a8 source(reinterpret_cast<u64>(drawn->field_8), 1);
    Unk_689160(drawn, &shader, reinterpret_cast<u64>(&source));
}

inline void Unk_SetName(Unk_239bb58* drawn, Unk_5cfaf0_Name name) {
    drawn->field_80 = name;
}

// The node that all the others are run from.
inline Unk_2399590* Unk_Root(Unk_2399590* node) {
    for (;;) {
        Unk_2399590* parent = static_cast<Unk_2399590*>(node->field_120.m_ptr);
        Unk_2399590* next = parent == nullptr ? node : parent;
        if (next == node)
            return node;
        node = next;
    }
}

template <class T>
inline void Unk_Push(Unk_2399590_Callables& list, T& added) {
    Unk_699540(&list, &added);
}

// Has a node's root call something before it runs, or the time after if it's this thread that runs
// it now.
template <class T>
inline void Unk_AddCall(Unk_2399590* place, T& added) {
    Unk_2399590* node = Unk_Root(place);
    if (!(node->field_130 & 0x40))
        return;
    if (node->field_168.field_88.load(std::memory_order_acquire)) {
        nn::os::ThreadType* owner =
            node->field_168.field_70.field_10.load(std::memory_order_acquire);
        if (nn::os::GetCurrentThread() == owner) {
            Unk_699540(&node->field_168.field_38, &added);
            return;
        }
    }
    node->field_168.field_70.Lock();
    Unk_Push(node->field_168.field_0, added);
    node->field_168.field_70.Unlock();
}

// 0x7100698920: makes the shader, the rectangle and the states, and adds what's drawn to
// `pipeline`.
void Unk_23a1fc0::Unk_698920(void* pipeline) {
    field_268 = Unk_239a418_Ref<Unk_239c568>(
        Unk_New().Create<Unk_239c568>(field_8, reinterpret_cast<u64>(field_8)));
    {
        Unk_236d2e8 shader;
        Unk_698920_Load(shader, Unk_5be980_Path(Unk_27736f8, "shader/fog.bnsh").Name(),
                        Unk_LoaderAllocator());
        Unk_SetShader(field_268.m_ptr, shader);
    }
    Unk_239c490_Attribute attributes[2];
    attributes[0].field_0 = 2;
    attributes[1].field_0 = 1;
    field_268.m_ptr->field_f8 = 3;
    Unk_SetVertices(*field_268.m_ptr, attributes, 2, 4);
    Unk_SetIndices(*field_268.m_ptr, 6);
    {
        Unk_5f6f50_Buffer* buffer = field_268.m_ptr->field_e8.m_ptr->field_98.m_ptr->field_58.get();
        u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, -1.0f, 0.0f, 0.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, -1.0f, 0.0f, 1.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, 1.0f, 0.0f, 0.0f, 1.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, 1.0f, 0.0f, 1.0f, 1.0f));
        Unk_Unmap(buffer);
    }
    {
        Unk_5f6f50_Buffer* buffer = &field_268.m_ptr->field_f0.m_ptr->field_58[0];
        u16* to = static_cast<u16*>(Unk_5f7110_call(buffer));
        to[0] = 0;
        to[1] = 1;
        to[2] = 2;
        to[3] = 2;
        to[4] = 1;
        to[5] = 3;
        Unk_5f7120_call(reinterpret_cast<u64>(buffer));
    }
    Unk_239c738_RasterizerInfo info;
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&info));
    info.field_4_0 = 0;
    Unk_60e390(field_268.m_ptr, &info);
    Unk_698920_Target target = {};
    Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(&target));
    target.field_0_0 = true;
    target.field_1 = 6;
    target.field_2 = 7;
    target.field_3 = 0;
    target.field_4 = 0;
    target.field_5 = 1;
    Unk_239c738_BlendInfo blend = {};
    Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&blend));
    Unk_60e3e0(field_268.m_ptr, &blend, &target);
    Unk_SetName(field_268.m_ptr, field_138);
    Unk_602710(pipeline, this);
    Unk_602930(pipeline, field_268.m_ptr);
    Unk_2399590* place = static_cast<Unk_2399590*>(field_268.m_ptr->field_70.m_ptr);
    Unk_23a1fc0* self = this;
    Unk_AddCall(place, self);
}
