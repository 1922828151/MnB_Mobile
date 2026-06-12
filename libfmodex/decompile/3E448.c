/*
 * func-name: sub_3E448
 * func-address: 0x3e448
 * export-type: decompile
 * callers: 0xa40a8
 * callees: 0x2d6ac, 0x2db7c, 0x3ddfc
 */

int __fastcall sub_3E448(int a1, int a2)
{
  int v2; // r5
  int result; // r0
  void (__fastcall ***v6)(_DWORD); // r3
  int v7; // r3
  int v8; // r2
  int v9; // r3
  _DWORD *v10; // [sp+4h] [bp-14h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 17);
  if ( *(_BYTE *)(a1 + 17) )
    return 32;
  v6 = *(void (__fastcall ****)(_DWORD))(a1 + 1360);
  v10 = (_DWORD *)*(unsigned __int8 *)(a1 + 17);
  if ( v6 )
  {
    (**v6)(v6);
    *(_DWORD *)(a1 + 1360) = v2;
  }
  if ( *(_BYTE *)(a1 + 18) || (result = sub_3DDFC(a1)) == 0 )
  {
    result = sub_2D6AC(*(_DWORD *)(a1 + 21688), a2, (int *)&v10);
    if ( !result )
    {
      result = sub_2DB7C(*(_DWORD *)(a1 + 21688), v10, (_DWORD *)(a1 + 1360));
      if ( !result )
      {
        v7 = *(_DWORD *)(a1 + 1360);
        v8 = *(_DWORD *)(v7 + 248);
        v9 = *(_DWORD *)(v7 + 236);
        *(_DWORD *)(a1 + 1376) = v8;
        *(_DWORD *)(a1 + 1364) = v9;
      }
    }
  }
  return result;
}
