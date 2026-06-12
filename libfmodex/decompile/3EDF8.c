/*
 * func-name: sub_3EDF8
 * func-address: 0x3edf8
 * export-type: decompile
 * callers: 0x42394, 0xa0444, 0xa352c
 * callees: 0x3ea34
 */

int __fastcall sub_3EDF8(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int v10; // r12
  int v11; // [sp+Ch] [bp-1Ch] BYREF

  if ( !*(_DWORD *)(a1 + 1360) )
    return 79;
  v11 = 0;
  result = sub_3EA34(a1, &v11);
  if ( !result )
  {
    if ( a2 < 0 || a2 >= v11 )
    {
      return 37;
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 1360);
      result = *(_DWORD *)(v10 + 296);
      if ( result )
      {
        *(_DWORD *)(v10 + 32) = sub_A18C8;
        return (*(int (__fastcall **)(int, int, int, int, int))(v10 + 296))(v10 + 28, a2, a3, a4, a5);
      }
    }
  }
  return result;
}
