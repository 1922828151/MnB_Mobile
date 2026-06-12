/*
 * func-name: sub_3E868
 * func-address: 0x3e868
 * export-type: decompile
 * callers: 0x41218, 0x44910, 0x473a0, 0xa3bc8
 * callees: 0x27424, 0x3e714
 */

int __fastcall sub_3E868(int a1, _DWORD *a2)
{
  int v4; // r3
  int v5; // r0
  int result; // r0
  int v7; // r12
  _DWORD v8[5]; // [sp+Ch] [bp-14h] BYREF

  v8[0] = 0;
  if ( *(_BYTE *)(a1 + 17) )
  {
    v4 = *(_DWORD *)(a1 + 1360);
    if ( !v4 || (v5 = *(_DWORD *)(v4 + 40)) == 0 || (result = sub_27424(v5, v8)) == 0 )
    {
LABEL_5:
      if ( a2 )
      {
        result = 0;
        *a2 = v8[0];
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    result = sub_3E714(a1, *(_DWORD *)(a1 + 1364));
    if ( !result )
    {
      v7 = *(_DWORD *)(a1 + 1360);
      if ( !*(_DWORD *)(v7 + 268) )
        goto LABEL_5;
      *(_DWORD *)(v7 + 32) = sub_A18C8;
      result = (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD *))(v7 + 268))(
                 v7 + 28,
                 0,
                 0,
                 0,
                 0,
                 v8);
      if ( !result )
        goto LABEL_5;
    }
  }
  return result;
}
