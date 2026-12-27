// Scope: common
#include <types.h>
#include <new>

struct Unk_1052f70_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void AddRef();
    virtual void Release();
};

struct Unk_1052f70_Object_0 {
    virtual void vf0();
    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_1052f70_Object_0, 0x48);

struct Unk_1052f70_Object : Unk_1052f70_Object_0, Unk_1052f70_Object_48 {
    u8 _50[0x10];
    u8 field_60[0x1];
};
PKMN_OFFSET_ASSERT(Unk_1052f70_Object, field_60, 0x60);

// Its assignment is copy and swap.
class Unk_1052f70_Ref {
public:
    Unk_1052f70_Ref(const Unk_1052f70_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr) {
            m_ptr->AddRef();
        }
    }
    ~Unk_1052f70_Ref() {
        if (m_ptr != nullptr) {
            m_ptr->Release();
            m_ptr = nullptr;
        }
    }
    Unk_1052f70_Ref& operator=(const Unk_1052f70_Ref& other) {
        Unk_1052f70_Ref copy(other);
        Unk_1052f70_Object* old = m_ptr;
        m_ptr = copy.m_ptr;
        copy.m_ptr = old;
        return *this;
    }
    Unk_1052f70_Object* get() const { return m_ptr; }

private:
    Unk_1052f70_Object* m_ptr;
};
PKMN_SIZE_ASSERT(Unk_1052f70_Ref, 0x8);

// Five objects and the id they came with.
struct Unk_1052f70_Packet {
    Unk_1052f70_Packet(const Unk_1052f70_Ref& a0,
                       const Unk_1052f70_Ref& a1,
                       const Unk_1052f70_Ref& a2,
                       const Unk_1052f70_Ref& a3,
                       const Unk_1052f70_Ref& a4,
                       u64 id)
        : field_0(a0), field_8(a1), field_10(a2), field_18(a3), field_20(a4), field_28(id) {}

    Unk_1052f70_Ref field_0;
    Unk_1052f70_Ref field_8;
    Unk_1052f70_Ref field_10;
    Unk_1052f70_Ref field_18;
    Unk_1052f70_Ref field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1052f70_Packet, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_1052f70_Packet, 0x30);

// A packet that may be missing: the flag comes first.
class Unk_1052f70_Optional {
public:
    ~Unk_1052f70_Optional() { Reset(); }
    bool IsSet() const { return m_set; }
    Unk_1052f70_Packet& operator*() { return m_value; }
    void Reset() {
        if (m_set) {
            (**this).~Unk_1052f70_Packet();
            m_set = false;
        }
    }
    void Assign(const Unk_1052f70_Packet& value) { m_value = value; }
    void Construct(const Unk_1052f70_Packet& value) {
        new (&m_value) Unk_1052f70_Packet(value);
        m_set = true;
    }
    void Set(const Unk_1052f70_Packet& value) {
        if (m_set) {
            Assign(value);
        } else {
            Construct(value);
        }
    }

private:
    bool m_set;
    union {
        Unk_1052f70_Packet m_value;
    };
};
PKMN_SIZE_ASSERT(Unk_1052f70_Optional, 0x38);

struct Unk_1052f70_Handle {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1052f70_Handle, field_54, 0x54);

class Unk_1052f70_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u64 id, Unk_1052f70_Packet packet);
};

struct Unk_1052f70_Weak {
    Unk_1052f70_Listener* get() const {
        if (m_handle != nullptr && __atomic_load_n(&m_handle->field_54, __ATOMIC_ACQUIRE) != 0) {
            return m_ptr;
        }
        return nullptr;
    }

    Unk_1052f70_Handle* m_handle;
    Unk_1052f70_Listener* m_ptr;
};
PKMN_SIZE_ASSERT(Unk_1052f70_Weak, 0x10);

struct Unk_240b460_0 {
    virtual ~Unk_240b460_0();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_240b460_0, 0x48);
struct Unk_240b460_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240b460_50 {
    virtual void vf4(u64 id,
                     const Unk_1052f70_Ref& a2,
                     const Unk_1052f70_Ref& a3,
                     const Unk_1052f70_Ref& a4,
                     const Unk_1052f70_Ref& a5,
                     const Unk_1052f70_Ref& a6);
    virtual void vf5();
};

class Unk_240b460 : public Unk_240b460_0, public Unk_240b460_48, public Unk_240b460_50 {
public:
    ~Unk_240b460() override;
    void vf2() override;
    void vf3() override;
    void vf4(u64 id,
             const Unk_1052f70_Ref& a2,
             const Unk_1052f70_Ref& a3,
             const Unk_1052f70_Ref& a4,
             const Unk_1052f70_Ref& a5,
             const Unk_1052f70_Ref& a6) override;
    void vf5() override;

    u8 _58[0x8];
    Unk_1052f70_Weak field_60;
    Unk_1052f70_Weak field_70;
    u8 _80[0xb8];
    Unk_1052f70_Optional field_138[8];
    u8 _2f8[0x70];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240b460, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240b460, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240b460, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_240b460, field_368, 0x368);

u8 Unk_1061800_call(void* a0, u64 id);
void Unk_1076bd0(void* a0, u64 id, u8* a2, u64 a3);
extern void* Unk_27d1048;

// 0x7101052f70 (0x71010534d0 is the thunk of the base at 0x50)
void Unk_240b460::vf4(u64 id,
                      const Unk_1052f70_Ref& a2,
                      const Unk_1052f70_Ref& a3,
                      const Unk_1052f70_Ref& a4,
                      const Unk_1052f70_Ref& a5,
                      const Unk_1052f70_Ref& a6) {
    Unk_1052f70_Packet packet(a2, a3, a4, a5, a6, id);
    for (Unk_1052f70_Optional& slot : field_138) {
        if (slot.IsSet() && (*slot).field_28 == id) {
            slot.Reset();
        }
    }
    u8 index = Unk_1061800_call(Unk_27d1048, id);
    if (!(index > 7)) {
        field_138[index].Set(packet);
    }
    if (a5.get() != nullptr) {
        u8* data = a5.get()->field_60;
        Unk_1076bd0(field_368, id, data, 0xfe);
    }
    Unk_1052f70_Listener* listener = field_70.get();
    if (listener == nullptr) {
        listener = field_60.get();
    }
    if (listener != nullptr) {
        listener->vf7(id, packet);
    }
}
