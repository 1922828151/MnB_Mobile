/*
 * func-name: curl_multi_remove_handle
 * func-address: 0x33cb10
 * export-type: decompile
 * callers: 0x348304
 * callees: 0x3398fc, 0x33b184, 0x33b36c, 0x33c62c, 0x343dd8, 0x344954, 0x344c80, 0x344da4, 0x348304, 0x34c83c, 0x34c8a0
 */

int __fastcall curl_multi_remove_handle(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // r4
  _DWORD *v5; // r6
  _BOOL4 v6; // r9
  int v7; // r3
  unsigned int v8; // r2
  void *v9; // r0
  _DWORD *v10; // r3
  _DWORD *v11; // r3
  _DWORD *v12; // r3
  int v13; // r11
  int v14; // r7
  _DWORD *v15; // r8
  int v16; // r6
  _DWORD *v17; // r4
  _DWORD **v18; // r0
  _DWORD *v19; // r1
  int v20; // r2
  _DWORD *v21; // r3
  _DWORD *v22; // r5
  int v23; // r2
  int v24; // r9
  _DWORD *v25; // r6
  _DWORD *v26; // r7
  _DWORD *v27; // r8
  int v28; // r10
  int v29; // r4
  _DWORD **v30; // r1
  int v31; // r3
  _DWORD *v32; // r2
  _DWORD *v33; // r4
  void *v34; // r0
  _DWORD *v35; // r0
  _DWORD *v36; // r2
  int v37; // r0
  int v38; // [sp+4h] [bp-44h]
  int v39; // [sp+18h] [bp-30h]
  _DWORD *v40; // [sp+1Ch] [bp-2Ch]

  v2 = a1;
  if ( !a1 || *a1 != 764702 )
    return 1;
  if ( !a2 )
    return 2;
  if ( a2[8611] != -1059136595 )
    return 2;
  v5 = (_DWORD *)a2[3];
  if ( !v5 )
    return 2;
  v6 = v5[4] <= 0xEu;
  v7 = v5[3];
  v39 = 0;
  if ( v7 )
    v39 = *(_DWORD *)v7 - v5[2] + (*(_DWORD *)v7 == v5[2]) + v5[2] - *(_DWORD *)v7;
  if ( v5[4] <= 0xEu )
  {
    --a1[17];
    v7 = v5[3];
  }
  if ( v7 )
  {
    if ( (unsigned int)(*(_DWORD *)(*(_DWORD *)(v7 + 520) + 12) + *(_DWORD *)(*(_DWORD *)(v7 + 516) + 12)) > 1 )
    {
      v8 = v5[4];
      if ( v8 > 6 && v8 <= 0xE )
      {
        *(_BYTE *)(v7 + 404) = 1;
        *(_DWORD *)v5[3] = v5[2];
      }
    }
  }
  Curl_expire((_DWORD *)v5[2], 0);
  v9 = (void *)a2[8543];
  if ( v9 )
  {
    Curl_llist_destroy(v9);
    a2[8543] = 0;
  }
  v10 = (_DWORD *)v5[2];
  if ( v10[1] == 3 )
  {
    *v10 = 0;
    *(_DWORD *)(v5[2] + 4) = 0;
  }
  if ( v5[3] )
  {
    if ( v39 )
    {
      Curl_done(v5 + 3, v5[5], v6);
      v11 = (_DWORD *)v5[3];
      if ( v11 )
        *v11 = v5[2];
    }
    else
    {
      Curl_getoff_all_pipelines(v5[2]);
    }
  }
  v12 = (_DWORD *)v2[25];
  v13 = v5[2];
  if ( (int)v12[1] > 0 )
  {
    v14 = 0;
    v40 = v5;
    v15 = v2;
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = 4 * v14;
        v17 = *(_DWORD **)(*v12 + 4 * v14);
        if ( !v17 || v13 != *v17 )
          goto LABEL_26;
        if ( (*(_DWORD *)(v17[112] + 64) & 4) != 0 )
          break;
        ++v14;
        *(_DWORD *)(v13 + 34200) = 0;
        *v17 = 0;
        v12 = (_DWORD *)v15[25];
        if ( v14 >= v12[1] )
        {
LABEL_31:
          v5 = v40;
          v2 = v15;
          v13 = v40[2];
          goto LABEL_32;
        }
      }
      v22 = (_DWORD *)v15[27];
      if ( !v22 )
        goto LABEL_64;
      v23 = 4 * v14;
      v24 = v14;
      v25 = 0;
      v26 = v15;
      v38 = 1;
      v27 = v17;
      v28 = v23;
      while ( 1 )
      {
        v29 = v12[1];
        if ( v29 > 0 )
        {
          v37 = v22[1];
          v30 = (_DWORD **)*v12;
          v31 = 0;
          while ( 1 )
          {
            v32 = *v30++;
            if ( v32 )
            {
              if ( *v32 == v37 )
                break;
            }
            if ( ++v31 == v29 )
              goto LABEL_52;
          }
          v33 = (_DWORD *)*v22;
          v38 &= -(v37 != v13);
        }
        else
        {
          v37 = v22[1];
LABEL_52:
          v33 = (_DWORD *)*v22;
          *(_DWORD *)(v37 + 34200) = 0;
          if ( *(_BYTE *)(v22[1] + 34204) )
          {
            Curl_infof(v13, "Delayed kill of easy handle %p\n");
            Curl_close(v22[1]);
          }
          if ( v25 )
            *v25 = v33;
          else
            v26[27] = v33;
          v34 = v22;
          v22 = v25;
          Curl_cfree(v34);
        }
        if ( !v33 )
          break;
        v25 = v22;
        v12 = (_DWORD *)v26[25];
        v22 = v33;
      }
      v17 = v27;
      v16 = v28;
      v15 = v26;
      v14 = v24;
      if ( v38 )
      {
LABEL_64:
        v35 = (_DWORD *)Curl_ccalloc(1, 8);
        if ( !v35 )
        {
          Curl_disconnect(v17, 0);
          *(_DWORD *)(*(_DWORD *)v15[25] + v16) = 0;
          *(_DWORD *)(v13 + 34200) = 0;
          v12 = (_DWORD *)v15[25];
          goto LABEL_26;
        }
        v35[1] = v13;
        *v35 = v15[27];
        v15[27] = v35;
      }
      *(_DWORD *)(v13 + 34200) = v15;
      v12 = (_DWORD *)v15[25];
LABEL_26:
      if ( ++v14 >= v12[1] )
        goto LABEL_31;
    }
  }
LABEL_32:
  if ( *(_DWORD *)(*(_DWORD *)(v13 + 1180) + 8) == 1 )
  {
    *(_DWORD *)(v13 + 1180) = 0;
    *(_DWORD *)(v5[2] + 1192) = -1;
    v36 = (_DWORD *)v5[3];
    if ( v36 )
    {
      if ( v39 && !(*(_DWORD *)(v36[130] + 12) + *(_DWORD *)(v36[129] + 12)) )
        v36[13] = -1;
    }
  }
  v5[4] = 15;
  sub_33C62C((int)v2, v5);
  Curl_easy_addmulti(v5[2], 0);
  v18 = (_DWORD **)v2[18];
  v19 = *v18;
  if ( *v18 )
  {
    v20 = v5[2];
    if ( *(_DWORD *)(*v19 + 4) == v20 )
    {
LABEL_43:
      Curl_llist_remove(v18, v19, 0);
    }
    else
    {
      while ( 1 )
      {
        v19 = (_DWORD *)v19[2];
        if ( !v19 )
          break;
        if ( *(_DWORD *)(*v19 + 4) == v20 )
          goto LABEL_43;
      }
    }
  }
  v21 = (_DWORD *)v5[1];
  if ( v21 )
    *v21 = *v5;
  if ( *v5 )
    *(_DWORD *)(*v5 + 4) = v5[1];
  *(_DWORD *)(v5[2] + 576) = 0;
  *(_DWORD *)(v5[2] + 12) = 0;
  Curl_cfree(v5);
  --v2[16];
  sub_33B36C((int)v2);
  return 0;
}
