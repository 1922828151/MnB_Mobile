/*
 * func-name: sub_1EA9C
 * func-address: 0x1ea9c
 * export-type: decompile
 * callers: none
 * callees: 0xadb74, 0xadb98
 */

int __fastcall sub_1EA9C(int a1)
{
  _DWORD *v1; // r5
  int v3; // r1
  int v4; // r3
  int v5; // r0
  int v6; // r1
  unsigned int v7; // r1
  int v8; // r3
  float v9; // s15
  bool v10; // fnf
  int v11; // r2
  int v12; // s15
  int v13; // r7
  int v14; // r8
  _DWORD *v15; // r4
  _DWORD *v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r0
  int v20; // r2
  int v21; // r2
  int result; // r0
  int v23; // r3
  int v24; // lr
  int v25; // r0
  int v26; // r3

  v1 = *(_DWORD **)(a1 + 28);
  v3 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 104) = 0;
  v4 = v1[37];
  v5 = v1[62];
  *(_DWORD *)(a1 + 40) = v3 & 0xFFFFFF7F;
  *(_DWORD *)(a1 + 100) = 0;
  v6 = v1[15];
  *(_DWORD *)(a1 + 8) = v5;
  v7 = v6 & 0xFFFFFFBF;
  *(_BYTE *)(a1 + 96) = 0;
  v1[15] = v7;
  if ( v4 )
  {
    if ( *(_DWORD *)(a1 + 48) )
      *(_DWORD *)(v4 + 60) |= 0x10u;
    *(_DWORD *)(a1 + 48) = *(_DWORD *)(v4 + 360);
    *(_DWORD *)(v4 + 60) &= ~0x40u;
  }
  else
  {
    v26 = v1[90];
    if ( *(_DWORD *)(a1 + 48) )
      v1[15] = v7 | 0x10;
    *(_DWORD *)(a1 + 48) = v26;
  }
  v8 = *(_DWORD *)(a1 + 132);
  v9 = *(float *)(v8 + 76);
  v10 = v9 < 100.0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(float *)(a1 + 76) = v9;
  v11 = *(_DWORD *)(a1 + 128);
  v12 = *(_DWORD *)(v8 + 72);
  if ( v10 )
    *(_DWORD *)(a1 + 76) = 1120403456;
  *(_DWORD *)(a1 + 72) = v12;
  if ( v11 <= 0 )
  {
LABEL_26:
    sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 23556));
    v23 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 124) = a1;
    v24 = *(_DWORD *)(v23 + 23220);
    v25 = *(_DWORD *)(v23 + 23556);
    *(_DWORD *)(a1 + 116) = v23 + 23216;
    *(_DWORD *)(a1 + 120) = v24;
    *(_DWORD *)(v23 + 23220) = a1 + 116;
    **(_DWORD **)(a1 + 120) = a1 + 116;
    sub_ADB74(v25);
    return 0;
  }
  else
  {
    v13 = 0;
    v14 = a1;
    while ( 1 )
    {
      v15 = (_DWORD *)v1[86];
      if ( v15 )
      {
        if ( (v1[7] & 0x400) != 0
          || (v17 = v1[5], v17 == 11)
          || v17 == 16
          || v17 == 20
          || v17 == 9
          || v17 == 10
          || v1[10] > v15[10]
          || v1[39]
          || (v15[7] & 0x40) == 0 )
        {
          v18 = *v15;
          v19 = v1[86];
          v1[15] &= ~0x80u;
          (*(void (__fastcall **)(int, int))(v18 + 156))(v19, 2);
          (*(void (__fastcall **)(_DWORD *, _DWORD, int, int, int))(*v15 + 172))(v15, 0, 2, v15[10] - 1, 2);
        }
        else
        {
          v1[15] |= 0x88u;
          if ( (*(_DWORD *)(a1 + 36) & 6) != 0 )
          {
            (*(void (__fastcall **)(_DWORD *, int, int))(*v15 + 156))(v15, 2, *(_DWORD *)(a1 + 36) & 6);
            (*(void (__fastcall **)(_DWORD *, _DWORD, int, int, int))(*v15 + 172))(
              v15,
              v1[12],
              2,
              v1[12] + v1[13] - 1,
              2);
          }
          else
          {
            (*(void (__fastcall **)(_DWORD *, int))(*v15 + 156))(v15, 1);
            (*(void (__fastcall **)(_DWORD *, _DWORD, int, int, int))(*v15 + 172))(v15, 0, 2, v15[10] - 1, 2);
          }
        }
        v16 = *(_DWORD **)(v14 + 132);
        if ( v15[42] )
          v15 = (_DWORD *)v15[v13 + 43];
        v20 = v15[7];
        v15[37] = v1;
        v16[9] = v20;
        v16[15] = v15[12];
        v16[16] = v15[13];
        v16[17] = v15[10];
      }
      else
      {
        v16 = *(_DWORD **)(v14 + 132);
      }
      v21 = *(_DWORD *)(a1 + 20);
      v16[7] = v15;
      v16[3] = v13;
      v16[5] = v21;
      v16[8] = 0;
      v16[14] = -1;
      result = (*(int (__fastcall **)(_DWORD *))(*v16 + 36))(v16);
      if ( result )
        break;
      ++v13;
      v14 += 4;
      if ( *(_DWORD *)(a1 + 128) <= v13 )
        goto LABEL_26;
    }
  }
  return result;
}
