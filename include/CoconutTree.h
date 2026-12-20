#pragma once

#include "Game/LiveActor/LiveActor.h"
#include "syati.h"

class CoconutTree : public LiveActor {
public:
    CoconutTree(const char*);

    virtual ~CoconutTree();
    virtual void init(const JMapInfoIter&);
};