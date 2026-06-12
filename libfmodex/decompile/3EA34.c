/*
 * func-name: sub_3EA34
 * func-address: 0x3ea34
 * export-type: decompile
 * callers: 0x3eaa8, 0x3eb40, 0x3ebd8, 0x3ec6c, 0x3ed54, 0x3edf8, 0x42394, 0xa3574
 * callees: 0x3e930
 */

int __fastcall sub_3EA34(int a1, _DWORD *a2)
{
  int result; // r0
  int v5; // r3
  int (__fastcall *v6)(int, _DWORD *); // r2

  if ( !*(_DWORD *)(a1 + 1360) )
    return 79;
  if ( !a2 )
    return 37;
  result = sub_3E930(a1, 0);
  if ( !result )
  {
    v5 = *(_DWORD *)(a1 + 1360);
    v6 = *(int (__fastcall **)(int, _DWORD *))(v5 + 292);
    if ( v6 )
    {
      *(_DWORD *)(v5 + 32) = sub_A18C8;
      return v6(v5 + 28, a2);
    }
    else
    {
      result = 0;
      *a2 = 0;
    }
  }
  return result;
}
