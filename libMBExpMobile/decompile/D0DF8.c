/*
 * func-name: _ZN7Missile14missile_lengthEv
 * func-address: 0xd0df8
 * export-type: decompile
 * callers: none
 * callees: none
 */

float __fastcall Missile::missile_length(Missile *this)
{
  int v1; // r0

  v1 = *((_DWORD *)this + 2066);
  if ( v1 >= 0 )
    return (float)*(int *)(item_kinds + 3120 * v1 + 3080) * 0.01;
  else
    return 0.8;
}
