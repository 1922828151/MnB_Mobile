/*
 * func-name: sub_3F5E4
 * func-address: 0x3f5e4
 * export-type: decompile
 * callers: 0x3fa20
 * callees: 0x12938, 0x26edc, 0x27248, 0x3bb74, 0x79360
 */

int __fastcall sub_3F5E4(int a1, int a2, _DWORD *a3, _DWORD **a4)
{
  _DWORD *v8; // r8
  int (__fastcall *v9)(_DWORD *, int *); // r7
  int result; // r0
  _DWORD *v11; // r7
  _DWORD *v12; // r2
  int v13; // r1
  int v14; // r1
  int v15; // r1
  int v16; // r3
  int v17; // r5
  int v18; // r2
  int v19; // lr
  int v20; // r0
  int (__fastcall *v21)(int, _DWORD *); // r3
  int v22; // r3
  int v23; // r3
  int v24; // r1
  int v25; // r0
  int v26; // r2
  int v27; // r1
  int v28; // r2
  int v29; // r1
  int v30; // t1
  _DWORD *v31; // r3
  int v32; // r0
  int v33; // r3
  _DWORD *v34; // r1
  int v35; // t1
  int v36; // r2
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r3
  _DWORD v41[16]; // [sp+10h] [bp-68h] BYREF
  int v42; // [sp+50h] [bp-28h] BYREF
  _DWORD v43[9]; // [sp+54h] [bp-24h] BYREF

  if ( !a4 )
    return 37;
  v8 = v41;
  v9 = *(int (__fastcall **)(_DWORD *, int *))(*a3 + 160);
  memset(v41, 0, sizeof(v41));
  result = v9(a3, &v42);
  if ( result )
    return result;
  if ( (v42 & 0x20000) != 0 )
  {
    result = sub_3BB74((_DWORD *)a1, a3);
    if ( result )
      return result;
  }
  if ( a2 != -2 )
  {
LABEL_5:
    *a4 = 0;
    if ( a2 != -1 )
    {
      if ( a2 < 0 || *(_DWORD *)(a1 + 360) <= a2 )
        return 37;
      v11 = (_DWORD *)(*(_DWORD *)(a1 + 364) + 488 * a2);
      sub_27248(v11);
      goto LABEL_11;
    }
LABEL_68:
    v11 = *(_DWORD **)(a1 + 860);
    if ( (_DWORD *)(a1 + 860) == v11 && a1 + 860 == *(_DWORD *)(a1 + 864) )
    {
      if ( a1 + 1344 == *(_DWORD *)(a1 + 1344) )
      {
        v40 = *(_DWORD *)(a1 + 1348);
        if ( a1 + 1344 == v40 )
          return 10;
      }
      else
      {
        v40 = *(_DWORD *)(a1 + 1348);
      }
      v11 = *(_DWORD **)(v40 + 8);
      sub_26EDC(v11, 29);
    }
    else if ( v11 )
    {
      --v11;
    }
LABEL_11:
    v12 = (_DWORD *)v11[2];
    v13 = v11[1];
    v11[3] = 0;
    *v12 = v13;
    v14 = v11[1];
    v11[1] = a1 + 372;
    *(_DWORD *)(v14 + 4) = v12;
    v11[2] = v11 + 1;
    v11[2] = *(_DWORD *)(a1 + 376);
    *(_DWORD *)(a1 + 376) = v11 + 1;
    *(_DWORD *)v11[2] = v11 + 1;
    goto LABEL_12;
  }
  v11 = *a4;
  if ( !*a4 )
  {
    *a4 = 0;
    goto LABEL_68;
  }
  v33 = v11[18];
  if ( v33 && (*(_DWORD *)(v33 + 40) & 0x80) == 0 )
  {
    sub_26EDC(*a4, 24);
  }
  else
  {
    a2 = v11[13];
    if ( a2 != -2 )
      goto LABEL_5;
  }
LABEL_12:
  v15 = v42;
  v16 = v42 & 0x80;
  if ( (v42 & 0x80) == 0 )
  {
    v17 = a3[42];
    goto LABEL_17;
  }
  v18 = a3[86];
  if ( v18 )
  {
    v17 = *(_DWORD *)(v18 + 168);
LABEL_17:
    if ( v17 )
      goto LABEL_18;
  }
  v17 = 1;
LABEL_18:
  if ( (v42 & 0x240) == 0x240 )
  {
    v36 = a3[6];
    switch ( v36 )
    {
      case 11:
        v39 = sub_79360(a1 + 23616, v42, 11, v16);
        v15 = v42;
        v16 = v42 & 0x80;
        v19 = v39;
        break;
      case 7:
        v38 = sub_79360(a1 + 23892, v42, 7, v16);
        v15 = v42;
        v16 = v42 & 0x80;
        v19 = v38;
        break;
      case 15:
        v37 = sub_79360(a1 + 24168, v42, 15, v16);
        v15 = v42;
        v16 = v42 & 0x80;
        v19 = v37;
        break;
      default:
        v19 = 25;
        break;
    }
  }
  else
  {
    v19 = 0;
  }
  if ( v16 )
  {
    v20 = a3[16];
    if ( (*(_DWORD *)(v20 + 220) & 0x20) != 0 )
    {
      v21 = *(int (__fastcall **)(int, _DWORD *))(v20 + 176);
      if ( !v21 )
      {
LABEL_27:
        result = (*(int (__fastcall **)(_DWORD, int, _DWORD *, int, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 1392) + 4))(
                   *(_DWORD *)(a1 + 1392),
                   v15,
                   v41,
                   1,
                   a3[17],
                   0,
                   0);
        if ( result )
          return result;
        v17 = 1;
        goto LABEL_29;
      }
      if ( !v21(v20 + 28, v41) )
      {
        v22 = 1;
        v43[0] = 1;
        goto LABEL_44;
      }
LABEL_26:
      v15 = v42;
      goto LABEL_27;
    }
  }
  if ( (v15 & 0x40) != 0 || (v31 = *(_DWORD **)(a1 + 1360), !v31[71]) )
  {
    if ( v19 )
      goto LABEL_27;
    v32 = (*(int (__fastcall **)(_DWORD, int, _DWORD *, int, _DWORD, _DWORD *, _DWORD))(**(_DWORD **)(a1 + 1396) + 4))(
            *(_DWORD *)(a1 + 1396),
            v15,
            v41,
            v17,
            a3[17],
            v43,
            0);
  }
  else
  {
    v32 = (*(int (__fastcall **)(_DWORD, int, _DWORD *, int, _DWORD, _DWORD *, int))(*v31 + 4))(
            *(_DWORD *)(a1 + 1360),
            v15,
            v41,
            v17,
            a3[17],
            v43,
            v15 & 0x40);
  }
  if ( v32 )
    goto LABEL_26;
  v22 = v43[0];
LABEL_44:
  if ( v17 != v22 )
  {
    v15 = v42;
    goto LABEL_27;
  }
LABEL_29:
  v23 = v41[0];
  v24 = *(_DWORD *)(a1 + 1392);
  v25 = *(_DWORD *)(v41[0] + 24);
  if ( v25 == v24 )
    v11[35] |= 4u;
  v26 = v42 & 0x80;
  if ( (v42 & 0x80) != 0 )
  {
    if ( v25 == v24 )
    {
      v11[18] = v23;
      v11[17] = 1;
      *(_DWORD *)(v23 + 12) = 0;
    }
    else
    {
      v27 = a3[85];
      v11[17] = 1;
      v28 = 0;
      v11[18] = v27;
      *(_DWORD *)(v27 + 128) = v17;
      *(_DWORD *)(v27 + 12) = 0;
      if ( v17 > 0 )
      {
        v29 = v27 + 128;
        while ( 1 )
        {
          *(_DWORD *)(v23 + 12) = v28++;
          *(_DWORD *)(v29 + 4) = v23;
          v29 += 4;
          if ( v28 == v17 )
            break;
          v30 = v8[1];
          ++v8;
          v23 = v30;
        }
      }
    }
  }
  else
  {
    v11[17] = v17;
    if ( v17 > 0 )
    {
      v34 = v11 + 17;
      while ( 1 )
      {
        *(_DWORD *)(v23 + 12) = v26++;
        v34[1] = v23;
        ++v34;
        if ( v26 == v17 )
          break;
        v35 = v8[1];
        ++v8;
        v23 = v35;
      }
    }
  }
  *a4 = v11;
  return 0;
}
