/*
 * func-name: _ZN5Agent14setup_rag_dollEv
 * func-address: 0xa0594
 * export-type: decompile
 * callers: none
 * callees: 0x2135dc
 */

int __fastcall Agent::setup_rag_doll(Agent *this)
{
  int result; // r0

  failedAssert("jni/agent.cpp", 0x2E2Bu, "Not implemented yet!");
  result = 1;
  *((_DWORD *)this + 5992) = 1;
  *((_BYTE *)this + 24080) = 0;
  *((_BYTE *)this + 24061) = 1;
  *((_BYTE *)this + 24060) = 1;
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 112) = 1;
  return result;
}
