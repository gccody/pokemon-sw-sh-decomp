// Scope: common
//
// The steps of the DataStore client's job of Unk_1585020.h, for both versions
// of the API.
#include "Unk_1585020.h"


bool Unk_15bc5d0(const char* a, const char* b);
// 0x71015b8a10 (lib/nx_middleware/leaf/Unk_15b79f0.cpp): bits 16 to 23 of a result's code
struct Unk_15b8a10;
u32 Unk_15b8a10_get(const Unk_15b8a10* self);

inline bool Unk_Is(const Unk_15bbc10& result, u32 code) {
    return Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&result), &code);
}

// 0x7101585020, 0x7101587030
template <int Version>
Unk_15bbc10 Unk_1585020<Version>::Unk_1585020_Start(
    u32 callId, Unk_1585020_Client* client, Unk_1585020_Client2* client2, u32 a4, bool a5, u64 a6,
    const Unk_1585020_Cache* cache, nn::nex::qVector<Item> a8, Unk_1585020_Listener* listener,
    bool* a10) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_client = client;
    m_client2 = client2;
    field_bc = a4;
    field_b8 = a5;
    field_1b8 = a6;
    field_498 = a8;
    m_listener = static_cast<decltype(m_listener)>(listener);
    *a10 = false;
    field_4c0 = a10;
    field_4f0 = false;
    if (cache != nullptr) {
        if (!cache->IsValid()) {
            return Unk_15bbc10(0x80690008);
        }
        m_cached = *cache;
    } else {
        m_cached.Clear();
    }
    m_cache = m_cached;
    nn::nex::ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    this->Unk_15cc060(Step(&Unk_1585020::Unk_1585360, ""));
    return Unk_MakeResult(true);
}

// 0x71015855a0, 0x71015875b0: without the data.
template <int Version>
Unk_15bbc10 Unk_1585020<Version>::Unk_15855a0(u32 callId, Unk_1585020_Client* client, u32 a3,
                                              u64 a4, const Unk_1585020_Cache* cache,
                                              Unk_1585020_Listener* listener, bool* a7) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_client = client;
    m_client2 = nullptr;
    field_bc = a3;
    field_b8 = true;
    field_1b8 = a4;
    m_listener = static_cast<decltype(m_listener)>(listener);
    field_4c0 = nullptr;
    field_4f0 = true;
    field_4f8 = a7;
    *a7 = false;
    field_500 = cache == nullptr;
    if (cache != nullptr) {
        if (!cache->IsValid()) {
            return Unk_15bbc10(0x80690008);
        }
        m_cached = *cache;
    } else {
        m_cached.Clear();
    }
    m_cache = m_cached;
    nn::nex::ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    this->Unk_15cc060(Step(&Unk_1585020::Unk_1585360, ""));
    return Unk_MakeResult(true);
}

// 0x7101585360, 0x7101587370: asks for the object's metadata.
template <int Version>
void Unk_1585020<Version>::Unk_1585360() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    Unk_15c9c60(&m_context);
    if (m_client->vf14(&m_context, nn::nex::String(m_cached.m_url), &m_url, m_cached.field_10,
                       &field_180, m_cached.field_8, &field_1b0, field_1b8, &field_4e0,
                       m_cached.field_4 > 9)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1585020::Unk_1585a20, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x71015858e0, 0x71015878f0
template <int Version>
void Unk_1585020<Version>::Complete(const Unk_15bbc10& result) {
    nn::nex::ProtocolCallContext* context = Unk_Context();
    if (context != nullptr) {
        if (Unk_ToBool(static_cast<s32>(result.m_code) >= 0)) {
            Unk_SetResult(context, 2, result);
        } else {
            Unk_SetResult(context, 3, result);
        }
    } else {
        Unk_15c90e0(&m_context);
    }
    this->Unk_15c5ee0();
}

// 0x7101585a20, 0x7101587a30: what the cache becomes with the metadata.
template <int Version>
void Unk_1585020<Version>::Unk_1585a20() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    bool changed = false;
    bool same;
    if (m_context.m_state == 2) {
        if (Unk_15bc5d0(m_url.m_ptr, "invalidurl")) {
            m_cache.Unk_Set10(field_180);
            m_cache.SetUrl(m_url);
            m_cache.Unk_Set8(field_1b0);
            m_listener->vf3(&m_cache, nullptr, m_cache.field_10);
            Complete(Unk_15bbc10(0x10001));
            return;
        }
        if (m_cache.field_4 != 0) {
            m_cache.Unk_Set4(0);
            changed = true;
        }
        if (!Unk_15bc5d0(nn::nex::String(m_cached.m_url).m_ptr, m_url.m_ptr)) {
            m_cache.SetUrl(m_url);
            changed = true;
        }
        if (m_cached.field_8 != field_1b0) {
            m_cache.Unk_Set8(field_1b0);
            changed = true;
        }
        same = m_cached.field_10 >= field_180;
    } else {
        if (field_4e0) {
            Complete(m_context.GetResult());
            return;
        }
        m_cache.Unk_Set4(m_cache.field_4 + 1);
        changed = true;
        same = true;
    }
    if (field_4f0 && (!same || field_500)) {
        *field_4f8 = true;
    }
    if (changed) {
        m_listener->vf3(&m_cache, nullptr, m_cache.field_10);
    }
    if (same || field_4f0) {
        Complete(Unk_15bbc10(0x10001));
        return;
    }
    Unk_15cc060(Step(&Unk_1585020::Unk_1585eb0, ""));
}

// 0x7101585eb0, 0x7101587ec0: asks for the objects.
template <int Version>
void Unk_1585020<Version>::Unk_1585eb0() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    Unk_244c798 param;
    param.field_10 = m_cached.field_10;
    param.field_18 = field_498.size();
    if (Traits::GetObjects(m_client2, &m_context, param, &m_objects, field_4c0)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1585020::Unk_15860b0, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x71015860b0, 0x71015880c0
template <int Version>
void Unk_1585020<Version>::Unk_15860b0() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        Complete(m_context.GetResult());
        return;
    }
    if (m_objects.empty()) {
        m_cache.Unk_Set10(field_180);
        m_listener->vf3(&m_cache, nullptr, m_cache.field_10);
        Complete(Unk_15bbc10(0x10001));
    }
    Unk_15cc060(Step(&Unk_1585020::Unk_1586270, ""));
}

// 0x7101586270, 0x7101588280: asks for the metadata of the objects.
template <int Version>
void Unk_1585020<Version>::Unk_1586270() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    MetaParam param;
    for (auto it = m_objects.begin(); it != m_objects.end(); ++it) {
        if (it->m_id != 0) {
            param.m_dataIds.push_back(it->m_id);
        }
    }
    if (param.m_dataIds.empty()) {
        this->Unk_15cc060(Step(&Unk_1585020::Unk_1586680, ""));
        return;
    }
    if (Traits::GetMetas(m_client2, &m_context, param, &m_infos)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1585020::Unk_1586b50, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x7101586b50, 0x7101588bf0
template <int Version>
void Unk_1585020<Version>::Unk_1586b50() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        Complete(m_context.GetResult());
        return;
    }
    this->Unk_15cc060(Step(&Unk_1585020::Unk_1586680, ""));
}

// 0x7101586680, 0x7101588690 (Shield 0x7101586720, 0x7101588730):
// asks for the next object that's described. The others have no data.
template <int Version>
void Unk_1585020<Version>::Unk_1586680() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (field_4b8 > field_498.size() || m_objects.size() == field_4bc) {
        Complete(Unk_15bbc10(0x10001));
        return;
    }
    typename Traits::Info info;
    bool found = false;
    for (auto it = m_infos.begin(); it != m_infos.end(); ++it) {
        if (Traits::GetId(*it) == m_objects.at(field_4bc).m_id) {
            info = *it;
            found = true;
        }
    }
    if (!found) {
        m_cache.Unk_Set10(m_objects.at(field_4bc).field_10);
        m_listener->vf3(&m_cache, nullptr, m_cache.field_10);
        if (Unk_Context() == nullptr) {
            Complete(Unk_15bbc10(0x80010004));
            return;
        }
        field_4bc++;
    } else {
        if constexpr (Version == 0) {
            m_listener->vf2(info.field_c, info.field_18, info.field_10, info.field_1c, info.field_1e,
                            m_objects.at(field_4bc).field_10);
        } else {
            m_listener->vf2(info.field_10, info.field_20, info.field_18, info.field_24, info.field_28,
                            m_objects.at(field_4bc).field_10);
        }
        if (Unk_Context() == nullptr) {
            Complete(Unk_15bbc10(0x80010004));
            return;
        }
        delete m_receiver;
        m_receiver = new typename Traits::Receiver(field_498.at(field_4b8), &m_context, info);
        typename Traits::GetParam param;
        Traits::SetId(param, m_objects.at(field_4bc).m_id);
        if ((m_client->*Traits::GetFunction())(&m_context, param, m_receiver)) {
            Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
            Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
            Unk_15cc0b0(this, &m_context,
                        reinterpret_cast<u64>(new Step(&Unk_1585020::Unk_1586cb0, "")));
        } else {
            Complete(Unk_15bbc10(0x8001000d));
        }
    }
}

// 0x7101586cb0, 0x7101588d50: an object's data has come (or there's none).
template <int Version>
void Unk_1585020<Version>::Unk_1586cb0() {
    if (Unk_Context() == nullptr || m_context.m_state == 4) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    bool missing = false;
    if (m_context.m_state != 2) {
        Unk_15bbc10 result = m_context.GetResult();
        if (Unk_15b8a10_get(reinterpret_cast<const Unk_15b8a10*>(&result)) != 0x69 ||
            Unk_Is(result, 0x80690001)) {
            Complete(result);
            return;
        }
        missing = true;
    }
    m_cache.Unk_Set10(m_objects.at(field_4bc).field_10);
    if (!missing) {
        m_listener->vf3(&m_cache, *reinterpret_cast<void* const*>(&field_498.at(field_4b8)),
                        m_cache.field_10);
        field_4b8++;
    } else {
        m_listener->vf3(&m_cache, nullptr, m_cache.field_10);
    }
    field_4bc++;
    this->Unk_15cc060(Step(&Unk_1585020::Unk_1586680, ""));
}

template class Unk_1585020<0>;
template class Unk_1585020<1>;
