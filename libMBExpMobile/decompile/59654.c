/*
 * func-name: _ZNK5Agent10has_shieldEv
 * func-address: 0x59654
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::has_shield(Agent *this)
{
  char *v1; // r12
  char *v2; // r2
  int i; // r1
  int v4; // r0
  int result; // r0

  v1 = (char *)this + 1124;
  v2 = (char *)this + 1128;
  for ( i = 0; i < 4; ++i )
  {
    v4 = *(_DWORD *)&v1[8 * i];
    if ( v4 >= 0 && *(_BYTE *)(item_kinds + 3120 * v4 + 3016) == 7 )
    {
      result = 1;
      if ( *(_WORD *)&v2[8 * i] )
        break;
    }
    result = 0;
  }
  return result;
}
