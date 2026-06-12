/*
 * func-name: _ZN7Mission36get_hold_fire_order_from_group_classERKiS1_
 * func-address: 0xede80
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Mission::get_hold_fire_order_from_group_class(Mission *this, int *a2, int *a3)
{
  int v3; // r3
  int v4; // r1
  int v5; // r0
  int v6; // r1
  int result; // r0
  int v8; // r1

  v3 = *a2;
  v4 = *a3;
  v5 = *((_DWORD *)this + 4 * v3 + 10405);
  if ( *a3 >= 9 )
    v4 = 0;
  if ( dword_4513CC )
  {
    v6 = *(_DWORD *)(v5 + 4280 * v4 + 16);
    result = 0;
    if ( v6 == 1 )
      return result;
    if ( !v6 )
      return 1;
  }
  else
  {
    v8 = *(_DWORD *)(v5 + 4280 * v4 + 88);
    result = 0;
    if ( !v8 )
      return result;
    if ( v8 == 1 )
      return 1;
  }
  return -1;
}
