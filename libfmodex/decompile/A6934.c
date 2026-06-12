/*
 * func-name: sub_A6934
 * func-address: 0xa6934
 * export-type: decompile
 * callers: none
 * callees: 0x12770, 0x12938, 0x2b43c, 0xaa180, 0xaa468, 0xadff8, 0xae0a8
 */

int __fastcall sub_A6934(int a1, void *a2, size_t a3, _DWORD *a4)
{
  _DWORD *v7; // r10
  size_t v8; // r7
  int v9; // r1
  size_t v10; // r2
  int v11; // r3
  int v12; // r3
  unsigned int v13; // r1
  int result; // r0
  int v15; // r3
  int v16; // r3
  char *v17; // r6
  size_t v18; // r5
  int v19; // r0
  int v20; // r0
  int v21; // r5
  int v22; // r3
  bool v23; // zf
  unsigned __int8 *v24; // r3
  unsigned __int8 *v25; // r3
  int v26; // r2
  int v27; // t1
  bool v28; // zf
  _BYTE *v29; // r0
  const void *v30; // r6
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r6
  int v35; // r3
  bool v36; // zf
  unsigned __int8 *v37; // r2
  unsigned __int8 *v38; // r2
  int v39; // r3
  int v40; // t1
  bool v41; // zf
  int v42; // r0
  int v43; // r0
  int v44; // r0
  int v45; // [sp+14h] [bp-154h]
  _BYTE *v47; // [sp+30h] [bp-138h]
  unsigned __int8 *v48; // [sp+34h] [bp-134h]
  char v49[256]; // [sp+38h] [bp-130h] BYREF
  int v50; // [sp+138h] [bp-30h]
  unsigned __int8 v51; // [sp+13Fh] [bp-29h] BYREF

  v7 = (_DWORD *)(a1 + 484);
  v45 = a1 + 532;
  if ( !*(_BYTE *)(a1 + 528) )
    goto LABEL_12;
LABEL_2:
  v8 = *(_DWORD *)(a1 + 532);
  if ( !v8 )
  {
    memset(v49, 0, sizeof(v49));
    v19 = *(_DWORD *)(a1 + 452);
    qmemcpy(v49, "0x", 2);
    result = sub_AE0A8(v19);
    if ( result )
      return result;
    sscanf(v49, "%x", v45);
    v8 = *(_DWORD *)(a1 + 532);
    if ( !v8 )
      return 22;
  }
  if ( !a3 )
    return 22;
  if ( a3 <= v8 )
  {
    while ( 1 )
    {
LABEL_12:
      v9 = *(_DWORD *)(a1 + 468);
      v8 = a3;
      if ( !v9 )
        goto LABEL_13;
LABEL_6:
      v10 = *(_DWORD *)(a1 + 472);
      if ( v10 )
      {
        if ( v8 > v10 )
          goto LABEL_14;
        goto LABEL_13;
      }
      v11 = *(_DWORD *)(a1 + 480);
      if ( v11 == 4 )
        break;
      if ( v11 != 3 && v11 )
        return 37;
      a3 = v8;
      *(_DWORD *)(a1 + 472) = v9;
LABEL_11:
      if ( *(_BYTE *)(a1 + 528) )
        goto LABEL_2;
    }
    result = sub_ADFF8(*(_DWORD *)(a1 + 452), &v51, 1u);
    if ( result )
      return result;
    if ( v50 != 1 )
      return 51;
    v17 = *(char **)(a1 + 476);
    v18 = 16 * v51;
    memset(v17, 0, 0xFF1u);
    for ( ; v18; v17 += v50 )
    {
      result = sub_ADFF8(*(_DWORD *)(a1 + 452), v17, v18);
      if ( result )
        return result;
      v18 -= v50;
    }
    v20 = sub_AA468(*(_DWORD *)(a1 + 476), "StreamTitle='");
    v21 = v20;
    if ( v20 )
    {
      v22 = *(unsigned __int8 *)(v20 + 13);
      *(_BYTE *)(v20 + 11) = 0;
      v23 = v22 == 59;
      if ( v22 != 59 )
        v23 = v22 == 0;
      if ( v23 )
      {
        v24 = (unsigned __int8 *)(v20 + 13);
      }
      else
      {
        v25 = (unsigned __int8 *)(v20 + 14);
        do
        {
          v27 = *v25++;
          v26 = v27;
          v28 = v27 == 59;
          if ( v27 != 59 )
            v28 = v26 == 0;
        }
        while ( !v28 );
        v24 = v25 - 1;
      }
      *(v24 - 1) = 0;
      v48 = v24 - 1;
      v29 = (_BYTE *)sub_AA468(v20 + 13, " - ");
      v47 = v29;
      if ( v29 )
      {
        *v29 = 0;
        v30 = v29 + 3;
        v31 = sub_AA180(v21 + 13);
        sub_2B43C(v7, 4, (int)"ARTIST", (const void *)(v21 + 13), v31 + 1, 3, 1);
        if ( v30 )
        {
          v32 = sub_AA180(v30);
          sub_2B43C(v7, 4, (int)"TITLE", v30, v32 + 1, 3, 1);
          *(_BYTE *)(v21 + 11) = 32;
          *v48 = 32;
          *v47 = 32;
          goto LABEL_50;
        }
      }
      else
      {
        v43 = sub_AA180(v21 + 13);
        sub_2B43C(v7, 4, (int)"ARTIST", (const void *)(v21 + 13), v43 + 1, 3, 1);
      }
      *(_BYTE *)(v21 + 11) = 32;
      *v48 = 32;
    }
LABEL_50:
    v33 = sub_AA468(*(_DWORD *)(a1 + 476), "StreamUrl='");
    v34 = v33;
    if ( v33 )
    {
      v35 = *(unsigned __int8 *)(v33 + 11);
      *(_BYTE *)(v33 + 9) = 0;
      v36 = v35 == 0;
      if ( v35 )
        v36 = v35 == 59;
      if ( v36 )
      {
        v37 = (unsigned __int8 *)(v33 + 11);
      }
      else
      {
        v38 = (unsigned __int8 *)(v33 + 12);
        do
        {
          v40 = *v38++;
          v39 = v40;
          v41 = v40 == 59;
          if ( v40 != 59 )
            v41 = v39 == 0;
        }
        while ( !v41 );
        v37 = v38 - 1;
      }
      *(v37 - 1) = 0;
      v42 = sub_AA180(v33 + 11);
      sub_2B43C(v7, 4, v34, (const void *)(v34 + 11), v42 + 1, 3, 1);
    }
    a3 = v8;
    *(_DWORD *)(a1 + 472) = *(_DWORD *)(a1 + 468);
    goto LABEL_11;
  }
  v9 = *(_DWORD *)(a1 + 468);
  if ( v9 )
    goto LABEL_6;
LABEL_13:
  v10 = v8;
LABEL_14:
  v12 = *(_DWORD *)(a1 + 460);
  v13 = *(_DWORD *)(a1 + 28);
  if ( v12 == v13 )
    return 22;
  if ( v13 < v10 + v12 )
    v10 = v13 - v12;
  if ( v10 >= 0x1000 )
    v10 = 4096;
  result = sub_ADFF8(*(_DWORD *)(a1 + 452), a2, v10);
  if ( !result )
  {
    v15 = *(_DWORD *)(a1 + 468);
    *(_DWORD *)(a1 + 460) += *a4;
    if ( v15 )
      *(_DWORD *)(a1 + 472) -= *a4;
    if ( *(_BYTE *)(a1 + 528) )
    {
      v16 = *(_DWORD *)(a1 + 532) - *a4;
      *(_DWORD *)(a1 + 532) = v16;
      if ( !v16 )
      {
        v44 = *(_DWORD *)(a1 + 452);
        v51 = 0;
        return sub_AE0A8(v44);
      }
    }
  }
  return result;
}
