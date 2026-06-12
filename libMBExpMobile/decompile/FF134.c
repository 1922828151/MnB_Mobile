/*
 * func-name: _ZNK7Mission8is_enemyERKiS1_
 * func-address: 0xff134
 * export-type: decompile
 * callers: none
 * callees: 0x559d8
 */

bool __fastcall Mission::is_enemy(Mission *this, int *a2, int a3)
{
  int v3; // r1
  _BOOL4 result; // r0
  bool v6; // nf

  v3 = *a2;
  result = 1;
  v6 = v3 < 0;
  if ( v3 >= 0 )
  {
    a3 = *(_DWORD *)a3;
    v6 = a3 < 0;
  }
  if ( !v6 )
    return Agent::is_enemy(
             (_DWORD *)(24240 * (v3 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)v3 >> 2) & 0x3FFFFFFC))),
             (_DWORD *)(24240 * (a3 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)a3 >> 2) & 0x3FFFFFFC))));
  return result;
}
