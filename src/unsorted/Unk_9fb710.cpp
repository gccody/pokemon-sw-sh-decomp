// Scope: common
// The models a battle sequence's command needs: the giant ball's, and the
// motion of the one who throws it. Placeholder names: rename once the class is
// known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
Unk_23f4660_Name Unk_955da0(const char* path);
Unk_23f4660_Name Unk_956260(const char* path);
Unk_23f4660_Name Unk_965df0(const char* path);
Unk_23f4660_Name Unk_c46830(const char* const& path);
void Unk_c1ef00(void*, u64, void*, void*, u32);
void Unk_c1eef0_call(void*, u64, u64, void*);

struct Unk_9fb710_Self {
    void* field_0;
    Unk_23c4ef0_Owner* field_8;
};

// A node made as a copy of another by the constructor at 0x71011061e0.
struct Unk_9fb710_Node {
    explicit Unk_9fb710_Node(const Unk_1106320_Node& from) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&from));
    }
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

static inline void Unk_Load(void* loader,
                            const Unk_23f4660_Name& archive,
                            const Unk_23f4660_Name& path,
                            void* allocator,
                            u32 kind) {
    Unk_c1ef00(loader, reinterpret_cast<u64>(&archive), const_cast<Unk_23f4660_Name*>(&path),
               allocator, kind);
}
static inline void Unk_Load(void* loader,
                            const Unk_23f4660_Name& path,
                            const Unk_23f4660_Name& folder,
                            void* allocator) {
    Unk_c1eef0_call(loader, reinterpret_cast<u64>(&path), reinterpret_cast<u64>(&folder),
                    allocator);
}

// 0x71009fb710
void Unk_9fb710(void* a0, void* seq) {
    Unk_9fb710_Self* self = static_cast<Unk_9fb710_Self*>(a0);
    s32 arg0;
    bool arg1;
    s32 id;
    s32 kind;
    Unk_23c4ef0_ReadS32(seq, &arg0);
    Unk_23c4ef0_ReadBool(seq, &arg1);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &kind);
    void* allocator = self->field_8->field_d8;
    Unk_Load(self->field_8->field_508,
             Unk_955da0("bin/archive/chara/data/ob/mdl/ob0304_00_gmonsterball.gfpak"),
             Unk_956260("bin/chara/data/ob/ob0304_00_gmonsterball/mdl/ob0304_00.gfbmdl"), allocator,
             0);
    if (kind == 1) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->field_8->Unk_961f10(id, 0);
        const char* name = Unk_1106bc0(
            Unk_9fb710_Node(poke.m_ptr->field_510).Get().Unk_11063e0("gballThrowEnd"), nullptr);
        const Unk_23f4660_Name path = Unk_c46830(name);
        Unk_Load(self->field_8->field_508, path, Unk_965df0("bin/battle/waza/model/anm/"),
                 allocator);
    }
}
