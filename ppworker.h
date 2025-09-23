//
// Created by linhdh on 22/09/2025.
//

#ifndef ZMQ_PARANOID_PIRATE_PATTERN_PPWORKER_H
#define ZMQ_PARANOID_PIRATE_PATTERN_PPWORKER_H

#include "zmsg.h"

#include <iomanip>

#define HEARTBEAT_LIVENESS  3       //  3-5 is reasonable
#define HEARTBEAT_INTERVAL  1000    //  msecs
#define INTERVAL_INIT       1000    //  Initial reconnect
#define INTERVAL_MAX       32000    //  After exponential backoff

//  Helper function that returns a new configured socket
//  connected to the Hello World server
//
std::string identity;

static zmq::socket_t *
s_worker_socket (zmq::context_t &context) {
    zmq::socket_t * worker = new zmq::socket_t(context, ZMQ_DEALER);

    //  Set random identity to make tracing easier
    identity = s_set_id(*worker);
    worker->connect ("tcp://localhost:5556");

    //  Configure socket to not wait at close time
    int linger = 0;
    worker->setsockopt (ZMQ_LINGER, &linger, sizeof (linger));

    //  Tell queue we're ready for work
    std::cout << "I: (" << identity << ") worker ready" << std::endl;
    s_send (*worker, std::string("READY"));

    return worker;
}


#endif //ZMQ_PARANOID_PIRATE_PATTERN_PPWORKER_H