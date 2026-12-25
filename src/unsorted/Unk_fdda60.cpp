// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_fd7eb0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    Unk_239a418_Ref& operator=(Unk_239a418_Ref&& other) {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_fdda60_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_fdda60_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fdda60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fdda60_Local40_0;
struct Unk_fdda60_Self_68;
struct Unk_fdda60_Self_88;
struct Unk_fdda60_Self_90;
struct Unk_fdda60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_fdda60_Local40_0> vf2();
    u8 _8[0x60];
    Unk_fdda60_Self_68* field_68;
    Unk_fdda60_Self_70* field_70;
    u8 field_78[0x8];
    u32 field_80;
    u8 _84[0x4];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_fdda60_Self_90> field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_fdda60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fdda60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fdda60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fdda60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fdda60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fdda60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fdda60_Self, field_98, 0x98);
struct Unk_fdda60_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_fdda60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fdda60_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24067f8;
struct Unk_fdda60_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fdda60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fdda60_Self_70, field_48, 0x48);
struct Unk_fdda60_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fdda60_Self_88, field_48, 0x48);
struct Unk_fdda60_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fdda60_Self_90, field_48, 0x48);
struct Unk_fdda60_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fdda60_Local40_0, field_48, 0x48);
struct Unk_2404b58 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_fd7fd0_getRef(const Unk_fd7eb0*);
Unk_239a418_Ref<Unk_fdda60_Self_90> Unk_fd7fb0_getRef(const Unk_fd7eb0*);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_ffcd60(void*, void*);

struct Unk_fdda60_Self_68 {
    u64 _0[0xc];
    Unk_fdda60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fdda60_Self_68, field_60, 0x60);
struct Unk_fdda60_Message {
    Unk_fdda60_Message(void* state, Unk_239a418_Ref<Unk_fdda60_Local40_0> ref)
        : field_0(ref), field_8(state) {}
    Unk_239a418_Ref<Unk_fdda60_Local40_0> field_0;
    void* field_8;
};
inline void Unk_Send(void* target, Unk_fdda60_Message message) {
    Unk_ffcd60(target, &message);
}
inline Unk_fdda60_Message Unk_Make(Unk_fdda60_Self* self) {
    return Unk_fdda60_Message(self->field_78, self->vf2());
}

// 0x7100fdda60
void Unk_fdda60(void* a0) {
    Unk_fdda60_Self* self = static_cast<Unk_fdda60_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "ConfirmQuit");
    self->field_80 = 0;
    if (self->field_68 != nullptr) {
        Unk_fdda60_Self_68_60* p1 = self->field_68->field_60;
        if (p1 != nullptr && Unk_IsKind(p1->vf0(), Unk_2404b58::Unk_GetType())) {
            self->field_98 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            self->field_88 = Unk_fd7fd0_getRef(static_cast<const Unk_fd7eb0*>(self->field_98));
            self->field_90 = Unk_fd7fb0_getRef(static_cast<const Unk_fd7eb0*>(self->field_98));
            if (Unk_24067f8* target = Unk_60cb50<Unk_24067f8>(self->field_88)) {
                Unk_Send(target, Unk_Make(self));
            }
            return;
        }
    }
    self->field_98 = nullptr;
}

struct Unk_fe1ad0_Page {
    u64 _0[0x10];
    u64 field_80;
    u32 field_88;
    s32 field_8c;
    bool field_90;
};
PKMN_OFFSET_ASSERT(Unk_fe1ad0_Page, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe1ad0_Page, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe1ad0_Page, field_90, 0x90);
struct Unk_fd80b0;
struct Unk_fffca0;
u64 Unk_fd80b0_getField78(const Unk_fd80b0*);
void Unk_fffca0_set(Unk_fffca0*);
void Unk_fe1cb0(void*);
inline void* Unk_PageOf(Unk_fdda60_Self_68* object) {
    if (object != nullptr) {
        Unk_fdda60_Self_68_60* base = object->field_60;
        if (base != nullptr && Unk_IsKind(base->vf0(), Unk_2404b58::Unk_GetType()))
            return reinterpret_cast<void*>(reinterpret_cast<u64>(base) - 0x50);
    }
    return nullptr;
}

// 0x7100fe1ad0
void Unk_fe1ad0(void* a0) {
    Unk_fdda60_Self* self = static_cast<Unk_fdda60_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "DeterminePlayerPosMulti");
    self->field_98 = Unk_PageOf(self->field_68);
    self->field_88 = Unk_fd7fd0_getRef(static_cast<const Unk_fd7eb0*>(self->field_98));
    self->field_90 = Unk_fd7fb0_getRef(static_cast<const Unk_fd7eb0*>(self->field_98));
    if (Unk_24067f8* target = Unk_60cb50<Unk_24067f8>(self->field_88)) {
        Unk_Send(target, Unk_Make(self));
    }
    Unk_fe1ad0_Page* page = static_cast<Unk_fe1ad0_Page*>(self->field_98);
    u64 name = page->field_80;
    u8 chosen = page->field_88;
    bool changed = page->field_90;
    page->field_80 = 0;
    page->field_88 = 0;
    page->field_8c = -1;
    if (changed) {
        page->field_90 = false;
    }
    self->field_80 =
        name == Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(page)) ? chosen : 0;
    Unk_24067f8* target = Unk_60cb50<Unk_24067f8>(self->field_88);
    if (target != nullptr && self->field_80 == 0) {
        Unk_fffca0_set(reinterpret_cast<Unk_fffca0*>(target));
        Unk_fe1cb0(self);
    }
}
