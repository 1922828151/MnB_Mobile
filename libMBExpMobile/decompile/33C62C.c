/*
 * func-name: sub_33C62C
 * func-address: 0x33c62c
 * export-type: decompile
 * callers: 0x33c8dc, 0x33cb10
 * callees: 0x51244, 0x33abec, 0x33acf0, 0x33adac, 0x33c59c
 */

_DWORD *__fastcall sub_33C62C(int a1, _DWORD *a2)
{
  int v4; // r0
  _DWORD *v5; // r3
  int v6; // r7
  int *v7; // r4
  int v8; // r11
  _DWORD *v9; // r8
  int v10; // r3
  int v11; // r0
  _BOOL4 v12; // r1
  _DWORD *v13; // r5
  int v14; // r9
  int v15; // r10
  int v16; // r12
  int *v17; // r5
  int v18; // r0
  _BYTE *v19; // r2
  int v20; // r3
  int *v21; // r0
  int v22; // r2
  int v23; // r3
  _DWORD *v24; // r1
  int v25; // r12
  int *v26; // r3
  _DWORD *result; // r0
  int *v28; // r9
  int *v29; // r10
  int v30; // r0
  int v31; // r3
  int v32; // r1
  int v33; // r1
  int v34; // r12
  _DWORD *v35; // [sp+Ch] [bp-6Ch]
  void *dest; // [sp+24h] [bp-54h]
  int v37; // [sp+2Ch] [bp-4Ch]
  int v38; // [sp+34h] [bp-44h] BYREF
  _BYTE v39[16]; // [sp+38h] [bp-40h] BYREF
  int v40; // [sp+48h] [bp-30h] BYREF
  _DWORD v41[11]; // [sp+4Ch] [bp-2Ch] BYREF

  memset(v39, 255, sizeof(v39));
  v38 = -1;
  v4 = sub_33C59C(a2, &v38);
  v5 = a2;
  v6 = 0;
  v7 = &v38;
  v8 = v4;
  v9 = v5;
  while ( (((1 << (v6 + 16)) | (1 << v6)) & v8) != 0 )
  {
    v10 = *v7++;
    v41[0] = v10;
    v11 = Curl_hash_pick(*(int **)(a1 + 92), (int)v41, 4);
    v12 = ((1 << v6) & v8) != 0;
    v13 = (_DWORD *)v11;
    v14 = v12;
    if ( ((1 << (v6 + 16)) & v8) != 0 )
      v14 = v12 | 2;
    if ( !v11 )
    {
      v29 = *(int **)(a1 + 92);
      v37 = v9[2];
      v40 = v41[0];
      v30 = Curl_hash_pick(v29, (int)&v40, 4);
      v13 = (_DWORD *)v30;
      if ( !v30 )
      {
        result = (_DWORD *)Curl_ccalloc(1, 20);
        v13 = result;
        if ( !result )
          return result;
        *result = v37;
        result[3] = v40;
        if ( !Curl_hash_add(v29, &v40, 4u, (int)result) )
          return (_DWORD *)((int (__fastcall *)(_DWORD *))Curl_cfree)(v13);
      }
LABEL_8:
      (*(void (__fastcall **)(_DWORD, _DWORD, int, _DWORD, _DWORD))(a1 + 76))(
        v9[2],
        v41[0],
        v14,
        *(_DWORD *)(a1 + 80),
        v13[4]);
      v13[2] = v14;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(v11 + 8) != v14 )
      goto LABEL_8;
LABEL_9:
    if ( ++v6 == 5 )
      break;
  }
  dest = v9 + 9;
  if ( (int)v9[14] > 0 )
  {
    v15 = 0;
    dest = v9 + 9;
    v16 = v9[14];
    v17 = v9 + 9;
    do
    {
      v18 = *v17++;
      v41[0] = v18;
      if ( v6 )
      {
        if ( v18 == v38 )
        {
LABEL_30:
          v41[0] = -1;
          goto LABEL_27;
        }
        v19 = v39;
        v20 = 0;
        while ( ++v20 != v6 )
        {
          v19 += 4;
          if ( v18 == *((_DWORD *)v19 - 1) )
            goto LABEL_30;
        }
      }
      if ( v18 == -1 )
        goto LABEL_27;
      v21 = (int *)Curl_hash_pick(*(int **)(a1 + 92), (int)v41, 4);
      if ( !v21 )
        goto LABEL_26;
      v22 = *v21;
      v23 = *(_DWORD *)(*(_DWORD *)(*v21 + 12) + 12);
      if ( !v23 )
        goto LABEL_32;
      v24 = *(_DWORD **)(v23 + 520);
      v35 = v24;
      if ( !v24 || v24[3] <= 1u )
      {
        v25 = 1;
        goto LABEL_23;
      }
      v25 = 0;
      if ( v22 != v9[2] )
        goto LABEL_23;
      v33 = *v24;
      if ( *v35 )
      {
        v34 = *(_DWORD *)v33;
        if ( v22 == *(_DWORD *)v33 )
        {
          v25 = 0;
          *v21 = **(_DWORD **)(v33 + 8);
          goto LABEL_23;
        }
      }
      else
      {
        v34 = 1179403647;
      }
      *v21 = v34;
      v25 = 0;
LABEL_23:
      v26 = *(int **)(v23 + 516);
      if ( !v26 || (unsigned int)v26[3] <= 1 )
      {
        if ( !v25 )
          goto LABEL_35;
LABEL_32:
        (*(void (__fastcall **)(_DWORD, _DWORD, int, _DWORD, int))(a1 + 76))(
          v9[2],
          v41[0],
          4,
          *(_DWORD *)(a1 + 80),
          v21[4]);
        v28 = *(int **)(a1 + 92);
        v40 = v41[0];
        if ( !Curl_hash_pick(v28, (int)&v40, 4) )
        {
LABEL_35:
          v16 = v9[14];
          goto LABEL_27;
        }
        Curl_hash_delete(v28, (int)&v40, 4);
        v16 = v9[14];
        goto LABEL_27;
      }
      if ( *v21 != v9[2] )
      {
LABEL_26:
        v16 = v9[14];
        goto LABEL_27;
      }
      v31 = *v26;
      if ( !v31 )
      {
        v32 = 1179403647;
LABEL_47:
        *v21 = v32;
        v16 = v9[14];
        goto LABEL_27;
      }
      v32 = *(_DWORD *)v31;
      if ( *v21 != *(_DWORD *)v31 )
        goto LABEL_47;
      *v21 = **(_DWORD **)(v31 + 8);
      v16 = v9[14];
LABEL_27:
      ++v15;
    }
    while ( v16 > v15 );
  }
  result = memcpy(dest, &v38, 4 * v6);
  v9[14] = v6;
  return result;
}
