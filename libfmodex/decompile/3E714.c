/*
 * func-name: sub_3E714
 * func-address: 0x3e714
 * export-type: decompile
 * callers: 0x3e868, 0x3ee9c, 0x3f238, 0x3f3e4, 0x3f49c, 0x43a6c, 0xa4690
 * callees: 0x2d414, 0x2d514, 0x2d6ac, 0x2db7c, 0x3ddfc, 0xae60c
 */

int __fastcall sub_3E714(int a1, int a2)
{
  int v2; // r4
  int result; // r0
  void (__fastcall ***v5)(_DWORD); // r3
  int v6; // r4
  int v7; // r1
  int v8; // r0
  int v9; // r3
  int v10; // r2
  int v11; // r3
  int v12; // [sp+4h] [bp-34h] BYREF
  int v13; // [sp+Ch] [bp-2Ch] BYREF
  _DWORD *v14; // [sp+10h] [bp-28h] BYREF
  int v15; // [sp+14h] [bp-24h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 17);
  v12 = a2;
  if ( v2 )
    return 32;
  v5 = *(void (__fastcall ****)(_DWORD))(a1 + 1360);
  if ( v5 )
  {
    if ( *(_DWORD *)(a1 + 1364) == a2 )
      return 0;
    (**v5)(*(_DWORD *)(a1 + 1360));
    *(_DWORD *)(a1 + 1360) = 0;
  }
  if ( *(_BYTE *)(a1 + 18) || (result = sub_3DDFC(a1)) == 0 )
  {
    result = sub_2D414(*(_DWORD *)(a1 + 21688), &v15);
    if ( !result )
    {
      if ( !v12 )
        sub_AE60C(&v12);
      if ( v15 <= 0 )
      {
        return 66;
      }
      else
      {
        v6 = 0;
        while ( 1 )
        {
          v7 = v6;
          v8 = *(_DWORD *)(a1 + 21688);
          ++v6;
          v14 = 0;
          if ( !sub_2D514(v8, v7, &v13)
            && !sub_2D6AC(*(_DWORD *)(a1 + 21688), v13, (int *)&v14)
            && *(int *)((char *)&dword_40 + (_DWORD)v14) == v12 )
          {
            break;
          }
          if ( v15 <= v6 )
            return 66;
        }
        result = sub_2DB7C(*(_DWORD *)(a1 + 21688), v14, (_DWORD *)(a1 + 1360));
        if ( !result )
        {
          v9 = *(_DWORD *)(a1 + 1360);
          v10 = *(_DWORD *)(v9 + 248);
          v11 = *(_DWORD *)(v9 + 236);
          *(_DWORD *)(a1 + 1376) = v10;
          *(_DWORD *)(a1 + 1364) = v11;
        }
      }
    }
  }
  return result;
}
