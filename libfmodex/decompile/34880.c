/*
 * func-name: sub_34880
 * func-address: 0x34880
 * export-type: decompile
 * callers: 0x17400, 0x1edac, 0x34880, 0x34b70, 0x36f20, 0x37448, 0x44910
 * callees: 0x12938, 0x34880, 0x369cc, 0x9f3f4
 */

int __fastcall sub_34880(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r6
  unsigned int v5; // r5
  _DWORD *v6; // r7
  int v7; // r3
  bool v8; // zf
  int v9; // r1
  int v10; // r3
  int v11; // r7
  int result; // r0
  int v13; // r3
  int v14; // r12
  int v15; // r2
  _BOOL4 v16; // r1
  int v17; // r0
  int v18; // r3
  void (__fastcall *v19)(_DWORD *, _DWORD, unsigned int, unsigned int); // r12
  bool v20; // cc
  int v21; // r10
  int v22; // r3
  unsigned int v23; // r7
  int i; // r1
  unsigned int v25; // r0
  int v26; // r8
  void *v27; // r0
  void (__fastcall *v28)(_DWORD *); // r3
  int v29; // r3
  int v30; // r0
  int v31; // r1
  int v32; // r3
  int v33; // r2

  v3 = a3;
  v5 = a2;
  if ( a3 == 2 )
  {
    if ( (a1[7] & 1) != 0 )
    {
      v13 = a1[10];
    }
    else
    {
      v13 = a1[13];
      a3 = a1[12];
    }
    if ( (a1[7] & 1) == 0 )
      v13 += a3;
    if ( v13 - 1 < a2 )
      return 38;
  }
  v6 = (_DWORD *)a1[16];
  v7 = v6[68];
  v8 = v7 == 0;
  if ( v7 )
    v9 = *(_DWORD *)(v7 + 396);
  else
    v9 = 1;
  v10 = a1[37];
  if ( !v8 )
    v9 &= 1u;
  a1[15] &= 0xFFFFFFB7;
  if ( v10 )
    *(_DWORD *)(v10 + 60) &= 0xFFFFFFB7;
  if ( !v9 )
  {
    if ( v5 | a1[87] )
      return 20;
    else
      return 0;
  }
  v14 = a1[33];
  if ( v14 )
  {
    v15 = a1[39];
    if ( v15 )
      v16 = v3 == 2;
    else
      v16 = 0;
    if ( v16 )
    {
      v21 = a1[40];
      if ( v21 > 0 )
      {
        v22 = 0;
        v23 = 0;
        for ( i = 0; i != v21; ++i )
        {
          v26 = *(_DWORD *)(v14 + 4 * *(_DWORD *)(v15 + v22));
          if ( v26 )
          {
            if ( v5 >= v23 )
            {
              v25 = v23 + *(_DWORD *)(v15 + v22 + 4);
              if ( v5 < v25 )
              {
                v30 = a1[34];
                *(_DWORD *)(a1[85] + 80) = i;
                v31 = *(_DWORD *)(v15 + v22);
                a1[38] = v31;
                if ( v30 )
                {
                  sub_369CC(v26, v31);
                }
                else
                {
                  v32 = a1[86];
                  v33 = *(_DWORD *)(v26 + 64);
                  *(_DWORD *)(v26 + 152) = v31;
                  *(_DWORD *)(v32 + 64) = v33;
                }
                v11 = sub_34880(v26, v5 - v23, 2);
                goto LABEL_30;
              }
            }
            else
            {
              v25 = v23 + *(_DWORD *)(v15 + v22 + 4);
            }
          }
          else
          {
            v25 = v23;
          }
          v23 = v25;
          v22 += 8;
        }
      }
LABEL_54:
      v11 = 0;
      goto LABEL_30;
    }
    if ( v3 == 2 )
    {
      v17 = *(_DWORD *)(v14 + 4 * a1[38]);
      if ( v17 )
      {
        v11 = sub_34880(v17, v5, 2);
        goto LABEL_30;
      }
      goto LABEL_54;
    }
  }
  v27 = (void *)v6[59];
  v6[63] = 0;
  if ( v27 )
    memset(v27, 0, v6[62]);
  v28 = (void (__fastcall *)(_DWORD *))v6[39];
  if ( v28 )
    v28(v6 + 7);
  v11 = sub_9F3F4();
  if ( v11 )
    return v11;
  v29 = a1[37];
  if ( v29 )
    *(_DWORD *)(v29 + 152) = a1[38];
LABEL_30:
  v18 = a1[86];
  if ( v18 )
  {
    v19 = *(void (__fastcall **)(_DWORD *, _DWORD, unsigned int, unsigned int))(v18 + 316);
    if ( v19 )
      v19(a1, a1[38], v5, v3);
  }
  result = v11;
  v20 = v3 > 4;
  if ( v3 != 4 )
    v20 = v3 - 1 > 1;
  if ( v20 )
    v5 = 0;
  a1[87] = v5;
  a1[9] = v5;
  return result;
}
