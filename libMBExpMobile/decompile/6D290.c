/*
 * func-name: _ZN11Agent_group14is_valid_groupEv
 * func-address: 0x6d290
 * export-type: decompile
 * callers: 0x10eae0, 0x1555e0
 * callees: none
 */

int __fastcall Agent_group::is_valid_group(Agent_group *this)
{
  int v1; // r1
  int result; // r0

  v1 = *(_DWORD *)this;
  if ( !off_7B8FDC )
    return v1 < 8;
  result = 1;
  if ( v1 != 250 )
    return *(int *)((char *)&multiplayer_data + v1 * (_DWORD)&stru_101D8 + 296) == 2;
  return result;
}
