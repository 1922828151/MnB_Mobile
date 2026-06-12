/*
 * func-name: _ZN5AgentD0Ev
 * func-address: 0x10c7ec
 * export-type: decompile
 * callers: none
 * callees: 0x10c808, 0x352e0c
 */

void __fastcall Agent::~Agent(Agent *this)
{
  Agent::~Agent(this);
  operator delete(this);
}
