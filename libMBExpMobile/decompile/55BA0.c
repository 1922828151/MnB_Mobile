/*
 * func-name: _ZN5Agent17stop_running_awayEv
 * func-address: 0x55ba0
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x55bb4
 */

int __fastcall Agent::stop_running_away(Agent *this)
{
  *((_DWORD *)this + 351) = 4;
  return Agent::decide_ai_simple_behavior(this);
}
