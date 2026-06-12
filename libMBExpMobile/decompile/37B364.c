/*
 * func-name: sub_37B364
 * func-address: 0x37b364
 * export-type: decompile
 * callers: 0x37b4ec, 0x37b690, 0x37b7f4, 0x37bbb0, 0x37bdcc, 0x37bff4, 0x37c4b0, 0x37c604, 0x37c85c, 0x37c978, 0x37cadc, 0x37cd40, 0x37d1b4, 0x37d310, 0x37d46c, 0x37d5c8, 0x37d724, 0x37d880, 0x37d9dc, 0x37db38, 0x37dc94, 0x37ddf0, 0x37df4c, 0x39b7b0, 0x39e764, 0x39ea1c, 0x39ecc0, 0x3a0e64
 * callees: 0x353604, 0x3782f4, 0x378308, 0x3807b8, 0x3890fc
 */

_BYTE *__fastcall sub_37B364(_BYTE *a1, int *a2, int a3)
{
  int v3; // r3
  int v6; // r1
  _DWORD *v8; // r0
  int v9; // r3
  int v10; // r4
  int *v11; // r3
  int v12; // r5
  int v13; // r8
  _BYTE *result; // r0
  int *v15; // r3
  int v16; // r0
  int *v17; // r3

  v3 = *a2;
  v6 = 0;
  *a1 = 0;
  v8 = (int *)((char *)a2 + *(_DWORD *)(v3 - 12));
  v9 = v8[5];
  if ( v9 )
    goto LABEL_12;
  if ( v8[28] )
  {
    sub_3807B8(v8[28]);
    v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
  }
  if ( !a3 && (v8[3] & 0x1000) != 0 )
  {
    v10 = v8[31];
    v11 = *(int **)(v10 + 8);
    if ( (unsigned int)v11 >= *(_DWORD *)(v10 + 12) )
    {
      v12 = sub_378308(v8[31]);
      v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
    }
    else
    {
      v12 = *v11;
    }
    v13 = v8[32];
    if ( !v13 )
      sub_3890FC(v8);
    if ( v12 == -1 )
    {
LABEL_11:
      v9 = v8[5];
      v6 = 2;
LABEL_12:
      sub_353604(v8, v6 | 4 | v9);
      return a1;
    }
    while ( (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v13 + 8))(v13, 8, v12) )
    {
      v15 = *(int **)(v10 + 8);
      if ( (unsigned int)v15 >= *(_DWORD *)(v10 + 12) )
      {
        v16 = sub_3782F4(v10);
      }
      else
      {
        v16 = *v15;
        *(_DWORD *)(v10 + 8) = v15 + 1;
      }
      if ( v16 != -1 )
      {
        v17 = *(int **)(v10 + 8);
        v12 = (unsigned int)v17 >= *(_DWORD *)(v10 + 12) ? sub_378308(v10) : *v17;
        if ( v12 != -1 )
          continue;
      }
      v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
      goto LABEL_11;
    }
    v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
  }
  v9 = v8[5];
  if ( v9 )
  {
    v6 = 0;
    goto LABEL_12;
  }
  result = a1;
  *a1 = 1;
  return result;
}
