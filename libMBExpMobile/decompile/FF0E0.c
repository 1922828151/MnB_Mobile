/*
 * func-name: _ZNK7Mission9is_friendERKiS1_
 * func-address: 0xff0e0
 * export-type: decompile
 * callers: 0x7ef68
 * callees: 0x5a490
 */

int __fastcall Mission::is_friend(Mission *this, int *a2, int a3)
{
  int v3; // r1
  int result; // r0
  bool v6; // nf

  v3 = *a2;
  result = 0;
  v6 = v3 < 0;
  if ( v3 >= 0 )
  {
    a3 = *(_DWORD *)a3;
    v6 = a3 < 0;
  }
  if ( !v6 )
    return Agent::is_friend(
             (Agent *)(24240 * (v3 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)v3 >> 2) & 0x3FFFFFFC))),
             (const Agent *)(24240 * (a3 & 0xF)
                           + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)a3 >> 2) & 0x3FFFFFFC))));
  return result;
}
