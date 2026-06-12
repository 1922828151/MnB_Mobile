/*
 * func-name: _ZN5Agent10make_voiceERKbRKi
 * func-address: 0x595cc
 * export-type: decompile
 * callers: none
 * callees: 0x6ddb0
 */

int __fastcall Agent::make_voice(int this, const bool *a2, const int *a3)
{
  unsigned int v3; // r4
  int v4; // [sp+4h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(this + 44);
  if ( dword_27321F4 <= v3 )
    return -1;
  v4 = *(_DWORD *)(dword_27321E8 + 736 * v3 + 4 * *a3 + 688);
  if ( v4 >= 0 )
    return Agent::make_voice_sound((Agent *)this, a2, &v4, 0);
  return this;
}
