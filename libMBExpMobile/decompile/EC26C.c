/*
 * func-name: _ZN7Mission33get_riding_order_from_group_classERKiS1_
 * func-address: 0xec26c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Mission::get_riding_order_from_group_class(Mission *this, int *a2, int *a3)
{
  int v3; // r3
  int v4; // r1
  char *v5; // r0
  int v6; // r1
  int result; // r0

  v3 = *a2;
  v4 = *a3;
  v5 = (char *)this + 16 * v3;
  if ( *a3 >= 9 )
    v4 = 0;
  v6 = *(_DWORD *)(*((_DWORD *)v5 + 10405) + 4280 * v4 + 8);
  result = 0;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      return 2;
    }
    else
    {
      result = v6;
      if ( v6 != 1 )
        return -1;
    }
  }
  return result;
}
