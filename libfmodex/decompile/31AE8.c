/*
 * func-name: sub_31AE8
 * func-address: 0x31ae8
 * export-type: decompile
 * callers: 0x3c340, 0x3c730
 * callees: 0x2d3d4, 0x2d4b4, 0x2d610, 0x2e2ec, 0x30744, 0xa8de8
 */

int __fastcall sub_31AE8(int a1, unsigned int a2)
{
  int result; // r0
  int v5; // r2
  unsigned int v6; // r6
  int v7; // r7
  int v8; // r0
  _DWORD *v9; // r6
  int v10; // r8
  int v11; // r2
  int v12; // r3
  int v13; // r6
  int v14; // r3
  int v15; // r1
  int v16; // r5
  int (**v17)(); // [sp+Ch] [bp-2Ch] BYREF
  _DWORD *v18; // [sp+10h] [bp-28h] BYREF
  int v19; // [sp+14h] [bp-24h] BYREF

  if ( a2 > 3 )
    return 71;
  v5 = *(_DWORD *)(a1 + 372);
  if ( !v5 )
    return 31;
  v6 = a1 + 88 * a2;
  v7 = *(_DWORD *)(v6 + 24);
  if ( !v7 )
  {
    v8 = sub_A8DE8(
           *(_DWORD *)&byte_4[(_DWORD)_data_start],
           24 * *(_DWORD *)(v5 + 360),
           "../src/fmod_reverbi.cpp",
           251,
           0);
    *(_DWORD *)(v6 + 24) = v8;
    if ( !v8 )
      return 43;
    v5 = *(_DWORD *)(a1 + 372);
    if ( *(int *)(v5 + 360) > 0 )
    {
      v9 = (_DWORD *)(v6 + 24);
      v10 = 0;
      do
      {
        v11 = v10++;
        sub_30744(a1, a2, v11);
        v5 = *(_DWORD *)(a1 + 372);
        v12 = *v9 + v7;
        v7 += 24;
        if ( *v9 )
          *(_DWORD *)(v12 + 16) = 0;
      }
      while ( *(_DWORD *)(v5 + 360) > v10 );
    }
  }
  if ( *(_DWORD *)(a1 + 88 * a2 + 20) )
    return 0;
  result = sub_2D3D4(*(_DWORD *)(v5 + 21688), &v19);
  if ( !result )
  {
    if ( v19 <= 0 )
    {
      return 66;
    }
    else
    {
      v13 = 0;
      while ( 1 )
      {
        v14 = *(_DWORD *)(a1 + 372);
        v15 = v13;
        v18 = 0;
        ++v13;
        if ( !sub_2D4B4(*(_DWORD *)(v14 + 21688), v15, &v17)
          && !sub_2D610(*(_DWORD *)(*(_DWORD *)(a1 + 372) + 21688), v17, &v18)
          && v18[27] == 17 )
        {
          break;
        }
        if ( v19 <= v13 )
          return 66;
      }
      v16 = 88 * a2;
      result = sub_2E2EC(*(_DWORD *)(*(_DWORD *)(a1 + 372) + 21688), v18, (_DWORD **)(a1 + v16 + 20));
      if ( !result )
        return (*(int (__fastcall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + v16 + 20) + 52))(
                 *(_DWORD *)(a1 + v16 + 20),
                 0,
                 -971227136);
    }
  }
  return result;
}
