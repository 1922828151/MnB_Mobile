/*
 * func-name: sub_23A40
 * func-address: 0x23a40
 * export-type: decompile
 * callers: 0x25c98, 0x2614c, 0x269cc, 0x26c50, 0x9e274
 * callees: 0x12938, 0x3a504
 */

int __fastcall sub_23A40(_DWORD *a1, unsigned int a2, int a3, int a4, char a5)
{
  int v8; // r7
  int v9; // r5
  int v10; // r3
  int v12; // r0
  int v13; // r3
  int v14; // r2
  float v15; // s15
  _DWORD *v16; // r3
  int v17; // r10
  _DWORD *v18; // r9
  int v19; // t1
  int v20; // r0
  bool v21; // cc
  bool v22; // cc
  bool v23; // zf
  bool v24; // cc
  bool v25; // zf
  _BYTE v26[96]; // [sp+0h] [bp-60h] BYREF

  v8 = a2;
  if ( !a1[18] )
    return 36;
  if ( !a3 )
    return 37;
  v10 = a1[16];
  if ( *(_DWORD *)(v10 + 1380) < a4 )
    return 77;
  if ( (a2 & 0x80000000) != 0 || (signed int)a2 >= *(_DWORD *)(v10 + 1384) )
    return 37;
  switch ( a1[58] )
  {
    case 1:
      if ( !a2 )
        goto LABEL_15;
      return 39;
    case 2:
      if ( a2 <= 1 )
        goto LABEL_15;
      return 39;
    case 3:
      v21 = a2 > 4;
      if ( a2 != 4 )
        v21 = a2 > 1;
      if ( v21 )
      {
        if ( a2 != 5 )
          return 39;
        goto LABEL_42;
      }
      if ( a2 == 4 )
      {
        v8 = 2;
        goto LABEL_15;
      }
      if ( a2 == 5 )
LABEL_42:
        v8 = 3;
LABEL_15:
      memset(v26, 0, 0x40u);
      v12 = a1[86];
      if ( !v12 )
      {
        sub_3A504(a1[16] + 22356, a1 + 86);
        v12 = a1[86];
        if ( !v12 )
          return 43;
      }
      if ( a4 > 0 )
      {
        v13 = 0;
        v14 = v12 + 4 * *(_DWORD *)(a1[16] + 1380) * v8;
        do
        {
          v15 = *(float *)(a3 + v13);
          if ( v15 < 0.0 )
            v15 = 0.0;
          if ( v15 > 1.0 )
            v15 = 1.0;
          *(float *)(v14 + v13) = v15;
          *(float *)&v26[v13] = v15;
          v13 += 4;
        }
        while ( v13 != 4 * a4 );
      }
      v16 = (_DWORD *)a1[18];
      a1[36] = 2;
      v17 = v16[9] & 0x10;
      if ( v17 || !a5 || (int)a1[17] <= 0 )
        return 0;
      v18 = a1 + 18;
      v9 = (*(int (__fastcall **)(_DWORD *, int, _BYTE *, int))(*v16 + 88))(v16, v8, v26, a4);
      while ( a1[17] > ++v17 )
      {
        v19 = v18[1];
        ++v18;
        v20 = (*(int (__fastcall **)(int, int, _BYTE *, int))(*(_DWORD *)v19 + 88))(v19, v8, v26, a4);
        if ( !v9 )
          v9 = v20;
      }
      return v9;
    case 4:
      v22 = a2 > 4;
      if ( a2 != 4 )
        v22 = a2 > 1;
      if ( !v22 )
        goto LABEL_15;
      v23 = a2 == 2;
      if ( a2 != 2 )
        v23 = a2 == 5;
      if ( v23 )
        goto LABEL_15;
      return 39;
    case 5:
    case 7:
    case 8:
      v24 = a2 > 4;
      if ( a2 != 4 )
        v24 = a2 > 1;
      if ( !v24 )
        goto LABEL_15;
      v25 = a2 == 2;
      if ( a2 != 2 )
        v25 = a2 == 5;
      if ( v25 || a2 == 3 )
        goto LABEL_15;
      return 39;
    case 6:
    case 9:
      if ( (int)a2 <= 7 )
        goto LABEL_15;
      return 39;
    default:
      goto LABEL_15;
  }
}
