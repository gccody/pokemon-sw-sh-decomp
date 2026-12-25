// Scope: common
//
// NEX 4.6.8's DataStore client: the job that rates objects (a
// StepSequenceJob, as Unk_1585020.h's). Its caller gets the new ratings of one
// object or of several, as maps by the rating's slot. No RTTI name:
// placeholders.
#include <map>

#include "Unk_1585020.h"

class Unk_23a27f0_Base {
public:
    Unk_23a27f0_Base() : field_8(0) {}
    Unk_23a27f0_Base(const Unk_23a27f0_Base& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18),
          field_20(other.field_20) {}
    virtual ~Unk_23a27f0_Base() {}

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
};
// A rating (vtable 0x71023a27f0).
class Unk_23a27f0 : public Unk_23a27f0_Base {
public:
    Unk_23a27f0() {}
    Unk_23a27f0(const Unk_23a27f0& other) : Unk_23a27f0_Base(other) {}
};
PKMN_SIZE_ASSERT(Unk_23a27f0, 0x28);

// A rating with its slot.
class Unk_1581fc0_Rating {
public:
    virtual ~Unk_1581fc0_Rating();

    u8 field_8;
    s8 m_slot;
    Unk_23a27f0 m_rating;
};
PKMN_OFFSET_ASSERT(Unk_1581fc0_Rating, m_slot, 0x9);
PKMN_OFFSET_ASSERT(Unk_1581fc0_Rating, m_rating, 0x10);
PKMN_SIZE_ASSERT(Unk_1581fc0_Rating, 0x38);

// The game's own copy of this one, compiled with its flags, is the executable's (0x71006abc20).
extern template void std::vector<u64, nn::nex::MemAllocator<u64>>::assign<u64*>(u64*, u64*);

// The ratings by slot: NEX's own class over std::map, which is copied and not moved.
class Unk_1581fc0_Ratings
    : public std::map<s8, Unk_23a27f0, std::less<s8>,
                      nn::nex::MemAllocator<std::pair<const s8, Unk_23a27f0>>> {
public:
    typedef std::map<s8, Unk_23a27f0, std::less<s8>,
                     nn::nex::MemAllocator<std::pair<const s8, Unk_23a27f0>>>
        Base;

    Unk_1581fc0_Ratings() {}
    Unk_1581fc0_Ratings(const Unk_1581fc0_Ratings& other) : Base(other) {}
};

struct Unk_1581fc0_Client {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual bool vf25(nn::nex::ProtocolCallContext* context, const nn::nex::qVector<u64>& params,
                      nn::nex::qVector<nn::nex::qVector<Unk_1581fc0_Rating>>* ratings,
                      nn::nex::qVector<Unk_15bbc10>* results, u64 a5);
};

class Unk_1581fc0 : public nn::nex::StepSequenceJob {
public:
    // the call's arguments: for one object, then for several
    Unk_15bbc10 Unk_1581fc0_Start(u32 callId, Unk_1581fc0_Client* client, const u64& param,
                                  Unk_1581fc0_Ratings* ratings, u64 a5);
    Unk_15bbc10 Unk_15824c0(u32 callId, Unk_1581fc0_Client* client,
                            const nn::nex::qVector<u64>& params,
                            nn::nex::qVector<Unk_1581fc0_Ratings>* ratings,
                            nn::nex::qVector<Unk_15bbc10>* results);

    // the steps
    void Unk_15822f0();
    void Unk_1582810();

    nn::nex::ProtocolCallContext* Unk_Context() {
        return Unk_15c5e40(Unk_CallContexts(), m_callId);
    }
    // 0x71015826b0: ends the job.
    void Complete(const Unk_15bbc10& result);

    u32 m_callId;
    Unk_1581fc0_Client* m_client;
    nn::nex::qVector<u64> m_params;
    nn::nex::qVector<nn::nex::qVector<Unk_1581fc0_Rating>> m_ratings;
    nn::nex::qVector<Unk_1581fc0_Ratings>* m_objectsRatings;
    Unk_1581fc0_Ratings* m_objectRatings;
    nn::nex::qVector<Unk_15bbc10>* m_resultsOut;
    nn::nex::qVector<Unk_15bbc10> m_results;
    bool m_isOne;
    nn::nex::ProtocolCallContext m_context;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_1581fc0, m_callId, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1581fc0, m_params, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1581fc0, m_ratings, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1581fc0, m_objectRatings, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1581fc0, m_results, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1581fc0, m_isOne, 0x110);
PKMN_OFFSET_ASSERT(Unk_1581fc0, m_context, 0x118);
PKMN_OFFSET_ASSERT(Unk_1581fc0, field_1d8, 0x1d8);

// 0x7101581fc0
Unk_15bbc10 Unk_1581fc0::Unk_1581fc0_Start(u32 callId, Unk_1581fc0_Client* client,
                                           const u64& param, Unk_1581fc0_Ratings* ratings,
                                           u64 a5) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_params.push_back(param);
    m_client = client;
    m_objectRatings = ratings;
    m_resultsOut = nullptr;
    m_isOne = true;
    field_1d8 = a5;
    nn::nex::ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    this->Unk_15cc060(Step(&Unk_1581fc0::Unk_15822f0, ""));
    return Unk_MakeResult(true);
}

// 0x71015822f0
void Unk_1581fc0::Unk_15822f0() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    Unk_15c9c60(&m_context);
    if (m_client->vf25(&m_context, m_params, &m_ratings, &m_results, field_1d8)) {
        Unk_15cbf00(Unk_CallContexts(), m_callId, m_context.m_callId);
        Unk_15ce0f0(reinterpret_cast<u64>(this), 2);
        Unk_15cc0b0(this, &m_context,
                    reinterpret_cast<u64>(new Step(&Unk_1581fc0::Unk_1582810, "")));
    } else {
        Complete(Unk_15bbc10(0x8001000d));
    }
}

// 0x71015824c0
Unk_15bbc10 Unk_1581fc0::Unk_15824c0(u32 callId, Unk_1581fc0_Client* client,
                                     const nn::nex::qVector<u64>& params,
                                     nn::nex::qVector<Unk_1581fc0_Ratings>* ratings,
                                     nn::nex::qVector<Unk_15bbc10>* results) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    m_params = params;
    m_client = client;
    m_objectsRatings = ratings;
    m_resultsOut = results;
    nn::nex::ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    this->Unk_15cc060(Step(&Unk_1581fc0::Unk_15822f0, ""));
    return Unk_MakeResult(true);
}

// 0x71015826b0
void Unk_1581fc0::Complete(const Unk_15bbc10& result) {
    nn::nex::ProtocolCallContext* context = Unk_Context();
    if (context != nullptr) {
        if (Unk_ToBool(static_cast<s32>(result.m_code) >= 0)) {
            if (m_resultsOut != nullptr) {
                *m_resultsOut = m_results;
            }
            Unk_SetResult(context, 2, result);
        } else {
            Unk_SetResult(context, 3, result);
        }
    } else {
        Unk_15c90e0(&m_context);
    }
    this->Unk_15c5ee0();
}

// 0x7101582810: hands over the ratings.
void Unk_1581fc0::Unk_1582810() {
    if (Unk_Context() == nullptr) {
        Complete(Unk_15bbc10(0x80010004));
        return;
    }
    if (m_context.m_state != 2) {
        Complete(m_context.GetResult());
        return;
    }
    if (m_isOne) {
        if (m_results.size() != 1) {
            Complete(Unk_15bbc10(0x80690001));
            return;
        }
        if (!Unk_ToBool(static_cast<s32>(m_results[0].m_code) >= 0)) {
            Complete(m_results[0]);
            return;
        }
    }
    if (m_objectRatings != nullptr && m_ratings.size() != 0) {
        m_objectRatings->clear();
        for (auto it = m_ratings[0].begin(); it != m_ratings[0].end(); ++it) {
            m_objectRatings->insert(Unk_1581fc0_Ratings::value_type(it->m_slot, it->m_rating));
        }
    }
    if (m_objectsRatings != nullptr) {
        m_objectsRatings->clear();
        for (u32 i = 0; i < m_ratings.size(); i++) {
            Unk_1581fc0_Ratings ratings;
            for (auto it = m_ratings[i].begin(); it != m_ratings[i].end(); ++it) {
                ratings.insert(Unk_1581fc0_Ratings::value_type(it->m_slot, it->m_rating));
            }
            m_objectsRatings->push_back(ratings);
        }
    }
    Complete(Unk_15bbc10(0x10001));
}
