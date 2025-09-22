//
// Created by linhdh on 22/09/2025.
//

#ifndef ZMQ_PARANOID_PIRATE_PATTERN_PPQUEUE_H
#define ZMQ_PARANOID_PIRATE_PATTERN_PPQUEUE_H

//  Paranoid Pirate queue

#include "czmq.h"
#define HEARTBEAT_LIVENESS  3       //  3-5 is reasonable
#define HEARTBEAT_INTERVAL  1000    //  msecs

//  Paranoid Pirate Protocol constants
#define PPP_READY       "\001"      //  Signals worker is ready
#define PPP_HEARTBEAT   "\002"      //  Signals worker heartbeat

#endif //ZMQ_PARANOID_PIRATE_PATTERN_PPQUEUE_H