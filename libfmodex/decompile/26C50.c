/*
 * func-name: sub_26C50
 * func-address: 0x26c50
 * export-type: decompile
 * callers: 0x2019c, 0x26ed0, 0x26edc
 * callees: 0x21724, 0x21abc, 0x21d3c, 0x23034, 0x23a40, 0x25a00, 0x25bc4, 0x266b0
 */

int __fastcall sub_26C50(int a1, int a2, int a3, int a4)
{
  int v4; // r7
  _DWORD *v7; // r3
  int v8; // r12
  _DWORD *v9; // r0
  int v10; // r5
  int v11; // r12
  bool v12; // zf
  int v13; // r6
  int v14; // r12
  int v15; // r5
  _DWORD *v16; // r1
  int v17; // r6
  int v18; // r5
  int v19; // t1
  int v20; // r12
  int v21; // r3
  signed int v22; // r7
  int v24; // r3
  int v25; // r5
  _DWORD v26[102]; // [sp+18h] [bp-198h] BYREF

  v4 = *(_DWORD *)(a1 + 168);
  if ( v4 )
  {
    v8 = *(_DWORD *)(a1 + 172);
    v7 = (_DWORD *)(a1 + 172);
    if ( a1 + 172 == v8 )
    {
      v9 = *(_DWORD **)(a1 + 176);
      if ( v7 == v9 )
        return 0;
    }
    else
    {
      v9 = *(_DWORD **)(a1 + 176);
    }
    *v9 = v8;
    v10 = *(_DWORD *)(a1 + 172);
    v11 = *(_DWORD *)(v4 + 56);
    *(_DWORD *)(a1 + 180) = 0;
    *(_DWORD *)(v10 + 4) = v9;
    *(_DWORD *)(a1 + 176) = v7;
    *(_DWORD *)(v4 + 56) = v11 - 1;
    *(_DWORD *)(a1 + 172) = v7;
  }
  else
  {
    v7 = (_DWORD *)(a1 + 172);
  }
  v12 = a2 == 0;
  v13 = *(_DWORD *)(a1 + 72);
  if ( !a2 )
    a2 = 22156;
  *(_DWORD *)(a1 + 180) = a1;
  if ( v12 )
    a2 = *(_DWORD *)(*(_DWORD *)(a1 + 64) + a2);
  v14 = *(_DWORD *)(a2 + 44);
  v15 = *(_DWORD *)(a2 + 56) + 1;
  *(_DWORD *)(a1 + 168) = a2;
  *(_DWORD *)(a2 + 56) = v15;
  if ( !v13 )
    v15 = 36;
  *(_DWORD *)(a1 + 176) = a2 + 44;
  *(_DWORD *)(v14 + 4) = v7;
  v16 = *(_DWORD **)(a1 + 176);
  *(_DWORD *)(a1 + 172) = v14;
  *v16 = v7;
  if ( v13 )
  {
    if ( a3 )
    {
      if ( *(_DWORD *)(a1 + 144) == 2 )
      {
        v24 = *(_DWORD *)(a1 + 64);
        if ( *(int *)(v24 + 1384) > 0 )
        {
          v25 = 0;
          do
          {
            sub_21D3C((_DWORD *)a1, v25, &v26[16 * v25], *(_DWORD *)(v24 + 1380));
            v24 = *(_DWORD *)(a1 + 64);
            ++v25;
          }
          while ( *(_DWORD *)(v24 + 1384) > v25 );
        }
      }
      if ( *(int *)(a1 + 68) > 0 )
      {
        v17 = a1 + 68;
        v18 = 0;
        do
        {
          v19 = *(_DWORD *)(v17 + 4);
          v17 += 4;
          ++v18;
          (*(void (__fastcall **)(int, int, _DWORD, int))(*(_DWORD *)v19 + 16))(v19, v4, *(_DWORD *)(a1 + 168), a4);
        }
        while ( *(_DWORD *)(a1 + 68) > v18 );
      }
      v15 = sub_266B0(a1, (*(_DWORD *)(a1 + 140) >> 1) & 1);
      if ( !v15 )
      {
        v15 = sub_25A00((int *)a1, *(_DWORD *)(a1 + 140) & 1);
        if ( !v15 )
        {
          sub_25BC4(a1, *(float *)(a1 + 236), 0);
          if ( (*(_DWORD *)(*(_DWORD *)(a1 + 72) + 36) & 0x10) == 0 )
          {
            v20 = *(_DWORD *)(a1 + 144);
            if ( v20 )
            {
              if ( v20 == 1 )
              {
                sub_21ABC(
                  a1,
                  *(float *)(a1 + 248),
                  *(float *)(a1 + 252),
                  *(float *)(a1 + 256),
                  *(float *)(a1 + 260),
                  *(float *)(a1 + 264),
                  *(float *)(a1 + 268),
                  *(float *)(a1 + 272),
                  *(float *)(a1 + 276),
                  1);
              }
              else if ( v20 == 2 )
              {
                v21 = *(_DWORD *)(a1 + 64);
                if ( *(int *)(v21 + 1384) > 0 )
                {
                  v22 = 0;
                  do
                  {
                    sub_23A40((_DWORD *)a1, v22, (int)&v26[16 * v22], *(_DWORD *)(v21 + 1380), 1);
                    v21 = *(_DWORD *)(a1 + 64);
                    ++v22;
                  }
                  while ( *(_DWORD *)(v21 + 1384) > v22 );
                }
              }
            }
            else
            {
              sub_21724((int *)a1, *(float *)(a1 + 244), 1);
            }
          }
          sub_23034(a1, *(float *)(a1 + 240));
        }
      }
      return v15;
    }
    return 0;
  }
  return v15;
}
