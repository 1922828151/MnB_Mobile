/*
 * func-name: sub_3EE9C
 * func-address: 0x3ee9c
 * export-type: decompile
 * callers: 0x3ef1c, 0x3f238, 0x3f3e4, 0x3f49c, 0xa4630
 * callees: 0x3e714, 0x3e930
 */

int __fastcall sub_3EE9C(int a1, _DWORD *a2)
{
  int result; // r0
  int v5; // r5
  int v6; // r3
  int (__fastcall *v7)(int, _DWORD *); // r2

  if ( !a2 )
    return 37;
  v5 = *(unsigned __int8 *)(a1 + 17);
  if ( *(_BYTE *)(a1 + 17) || (result = sub_3E714(a1, *(_DWORD *)(a1 + 1364))) == 0 )
  {
    result = sub_3E930(a1, 0);
    if ( !result )
    {
      v6 = *(_DWORD *)(a1 + 1360);
      v7 = *(int (__fastcall **)(int, _DWORD *))(v6 + 184);
      if ( v7 )
      {
        *(_DWORD *)(v6 + 32) = sub_A18C8;
        return v7(v6 + 28, a2);
      }
      else
      {
        *a2 = 0;
      }
    }
  }
  else
  {
    *a2 = v5;
  }
  return result;
}
