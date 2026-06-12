/*
 * func-name: sub_3EC6C
 * func-address: 0x3ec6c
 * export-type: decompile
 * callers: 0xa349c
 * callees: 0x3ea34
 */

int __fastcall sub_3EC6C(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int result; // r0
  int v10; // r12
  int v11; // [sp+8h] [bp-28h] BYREF
  int v12; // [sp+Ch] [bp-24h] BYREF
  int v13; // [sp+10h] [bp-20h] BYREF
  _DWORD v14[7]; // [sp+14h] [bp-1Ch] BYREF

  if ( !*(_DWORD *)(a1 + 1360) )
    return 79;
  v14[0] = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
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
      if ( !*(_DWORD *)(v10 + 304)
        || (*(_DWORD *)(v10 + 32) = sub_A18C8,
            (result = (*(int (__fastcall **)(int, int, _DWORD *, int *, int *))(v10 + 304))(
                        v10 + 28,
                        a2,
                        v14,
                        &v13,
                        &v12)) == 0) )
      {
        if ( a3 )
          *a3 = v14[0];
        if ( a4 )
          *a4 = v13;
        if ( a5 )
        {
          result = 0;
          *a5 = v12;
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return result;
}
