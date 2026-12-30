// Scope: common
//
// A class on Unk_2434918 (vtable 0x71024356d0), a step of a script: it takes a
// field object from one "app_state" to another, by the motion its model
// plays. Placeholder names: rename once the class is known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_2434918.h"

class Unk_27771c8;
class Unk_23982a8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
template <>
Unk_23982a8* Unk_59bee0<Unk_23982a8>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_23982a8>& tag);

struct Unk_23ea898;
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_23ea898>(Unk_239a498* object);

// A field object, as the manager's list holds them.
class Unk_13cd0d0_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();  // gone: skipped when looking objects up
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual u32 vf49(const Unk_5cfaf0_Name& name, u32 arg1);
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(const Unk_5cfaf0_Name& name);

    u8 _60[0x1a0 - 0x60];
    s64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13cd0d0_Object, field_1a0, 0x1a0);

struct Unk_27d6158_Object {
    u8 _0[0xb0];
    std::vector<Unk_13cd0d0_Object*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Object, field_b0, 0xb0);
extern Unk_27d6158_Object* Unk_27d6158;

struct Unk_5b9220_Motion {
    u64 field_0;
};
// Which motion is asked for.
struct Unk_59a930_Track {
    explicit Unk_59a930_Track(u32 index) : field_0(true), field_4(index) {}

    bool field_0;
    u32 field_4;
};
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);
Unk_5b9220_Motion Unk_59a930(void* model, void* track);
bool Unk_59b330(void* model, void* track);
bool Unk_59b2f0(void* model, void* track, void* name);
bool Unk_d212e0(const s64&, const s64&, s32, bool, bool, bool, bool);
bool Unk_d25930(void* id);
void Unk_d4fbb0(u64 object, u32 kind);

struct Unk_13ce3d0_Request {
    u64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_13ce3d0_Request, 0x30);
void Unk_13ce3d0(void* self, void* request);

struct Unk_24356d0_Arg {
    void* field_0;
    s64 field_8;  // the object's id
    s64 field_10;
    bool field_18;
};
PKMN_SIZE_ASSERT(Unk_24356d0_Arg, 0x20);

inline Unk_5b9220_Motion Unk_MotionOf(Unk_23982a8* model, const Unk_59a930_Track& track) {
    return Unk_59a930(model, const_cast<Unk_59a930_Track*>(&track));
}
// The name of the motion the model plays, as a hash.
inline u64 Unk_PlayingOf(Unk_23982a8* model, const Unk_59a930_Track& track) {
    const Unk_5cfaf0_Name name = Unk_5b9220(Unk_MotionOf(model, track));
    return name.field_0;
}
inline bool Unk_EndedOf(Unk_23982a8* model, const Unk_59a930_Track& track) {
    return Unk_59b330(model, const_cast<Unk_59a930_Track*>(&track));
}
inline bool Unk_HasMotion(Unk_23982a8* model,
                          const Unk_59a930_Track& track,
                          const Unk_5cfaf0_Name& name) {
    return Unk_59b2f0(model, const_cast<Unk_59a930_Track*>(&track),
                      const_cast<Unk_5cfaf0_Name*>(&name));
}

// The object's "app_state".
inline u32 Unk_StateOf(const Unk_239a418_Ref<Unk_13cd0d0_Object>& object) {
    return object.m_ptr->vf49(Unk_5cfad0_Literal("app_state").Unk_5cfad0(), 0);
}

class Unk_24356d0 : public Unk_2434918 {
public:
    Unk_24356d0(u64 arg1, void* arg2, void* arg3);
    ~Unk_24356d0() override;
    const Unk_239a418_Type* vf_type() override;
    bool vf7(bool value) override;
    bool Unk_13cd580();

    u64 Unk_Playing() const { return Unk_PlayingOf(field_130, Unk_59a930_Track(0)); }
    bool Unk_HasEnded() const { return Unk_EndedOf(field_130, Unk_59a930_Track(0)); }

    Unk_24356d0_Arg field_100;
    u32 field_120 = 0;
    Unk_239a418_Ref<Unk_13cd0d0_Object> field_128;
    Unk_23982a8* field_130 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_24356d0, 0x140);
PKMN_OFFSET_ASSERT(Unk_24356d0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24356d0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24356d0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24356d0, field_130, 0x130);

inline Unk_13cd0d0_Object* Unk_Cast(Unk_13cd0d0_Object& self) {
    Unk_239a498* object = &static_cast<Unk_239a498&>(self);
    return Unk_61a530<Unk_23ea898>(object) ? static_cast<Unk_13cd0d0_Object*>(object) : nullptr;
}

// The first object of the id that isn't gone.
inline Unk_239a418_Ref<Unk_13cd0d0_Object> Unk_Find(const s64& id) {
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_13cd0d0_Object* found = Unk_Cast(*object);
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return Unk_239a418_Ref<Unk_13cd0d0_Object>(found);
    }
    return Unk_239a418_Ref<Unk_13cd0d0_Object>(nullptr);
}

// 0x71013cd0d0
Unk_24356d0::Unk_24356d0(u64 arg1, void* arg2, void* arg3)
    : Unk_2434918(arg1, static_cast<const u64*>(arg2)),
      field_100(*static_cast<const Unk_24356d0_Arg*>(arg3)) {
    field_128 = Unk_Find(field_100.field_8);
    if (field_128.m_ptr == nullptr)
        return;
    field_130 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(field_128.m_ptr),
                                        Unk_59bee0_Tag<Unk_23982a8>());
    if (field_130 == nullptr)
        return;
    const u32 state = Unk_StateOf(field_128);
    const Unk_5b9220_Motion motion = Unk_MotionOf(field_130, Unk_59a930_Track(0));
    const u64 playing = Unk_5cfaf0_Name(Unk_5b9220(motion)).field_0;
    switch (state) {
        case 3:
            if (playing == 0x6f3c13bce33a451a)
                field_120 = 1;
            else
                field_120 = 0;
            break;
        case 1:
            switch (playing) {
                case 0xc0163eff1f402ca8:
                    field_120 = 0;
                    break;
                case 0xc92c5bff24845d79:
                    if (Unk_HasEnded())
                        field_120 = 1;
                    break;
            }
            break;
        case 2:
            switch (playing) {
                case 0xfc2cb2dbb59e59c8:
                case 0x2edf34dbd1f8ec0a:
                case 0x038fcfdbb970f619:
                case 0xf31679dbb059f963:
                    field_120 = 0;
                    break;
                case 0xf02ab5ee1bfb673b:
                case 0x5b3b2ece0d9352a3:
                case 0x89b351df0c2cfd73:
                case 0xa34360df1a89340e:
                case 0xa573df39852876bc:
                case 0x094da4ee29fa9596:
                case 0xf78dceee1fcdfcc0:
                case 0x645167ce12d7b308:
                case 0x6bb484ce16aa4f59:
                    field_120 = 3;
                    break;
                case 0xadc8099498f9eb57:
                    if (Unk_HasEnded()) {
                        field_120 = 0;
                        break;
                    }
                    // fallthrough
                default:
                    field_120 = 1;
                    break;
            }
            break;
    }
    Unk_13ce3d0_Request request = {0, field_100.field_8, field_100.field_10, -1, 1, 1};
    Unk_13ce3d0(field_100.field_0, &request);
}

// 0x71013cdb50, 0x71013cdc50 (D0), thunks 0x71013cddc0/0x71013cdec0 (+0x48)
// and 0x71013ce0a0/0x71013ce1a0 (+0x50)
Unk_24356d0::~Unk_24356d0() {}

// 0x71013cd580
bool Unk_24356d0::Unk_13cd580() {
    if (field_128.m_ptr == nullptr || field_130 == nullptr)
        return true;
    const u32 state = Unk_StateOf(field_128);
    if (state == 0)
        return true;
    switch (field_120) {
        case 0: {
            bool playing = false;
            switch (state) {
                case 3:
                    playing = Unk_Playing() == 0x6f3c13bce33a451a;
                    break;
                case 1:
                    playing = Unk_Playing() == 0xc92c5bff24845d79;
                    break;
                case 2:
                    playing = Unk_Playing() == 0xadc8099498f9eb57;
                    break;
            }
            if (playing && !Unk_HasEnded())
                field_120 = 1;
            break;
        }
        case 1:
            switch (state) {
                case 1:
                    if (Unk_HasMotion(field_130, Unk_59a930_Track(0),
                                      Unk_5cfad0_Literal(
                                          "Top/camp_base_default/camp_battle_default/ba20_buturi01")
                                          .Unk_5cfad0()))
                        field_128.m_ptr->vf54(Unk_5cfad0_Literal("to_ba20_buturi01").Unk_5cfad0());
                    else
                        field_128.m_ptr->vf54(Unk_5cfad0_Literal("to_ba21_tokusyu01").Unk_5cfad0());
                    field_120 = 2;
                    break;
                case 3: {
                    if (field_100.field_18) {
                        Unk_d212e0(field_100.field_8, field_100.field_10, 0, false, false, true,
                                   false);
                        field_120 = 2;
                    } else {
                        field_120 = 3;
                    }
                    const u32 kind = Unk_RandomIn(6u, 7u);
                    Unk_d4fbb0(reinterpret_cast<u64>(field_128.m_ptr), kind);
                    break;
                }
                case 2:
                    field_128.m_ptr->vf54(Unk_5cfad0_Literal("to_kw32_happyB01").Unk_5cfad0());
                    field_120 = 2;
                    break;
            }
            // fallthrough
        case 2:
            switch (state) {
                case 2:
                    if (Unk_Playing() == 0xadc8099498f9eb57)
                        return true;
                    break;
                case 1:
                    if (Unk_Playing() == 0xc92c5bff24845d79)
                        return true;
                    break;
                case 3:
                    if (Unk_d25930(&field_100.field_8) && Unk_Playing() == 0x6f3c13bce33a451a)
                        return true;
                    break;
            }
            break;
        default:
            return true;
    }
    return false;
}
