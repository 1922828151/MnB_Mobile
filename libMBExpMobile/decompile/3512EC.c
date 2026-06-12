/*
 * func-name: curl_formadd
 * func-address: 0x3512ec
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x34c450, 0x3508b0, 0x350a50
 */

int curl_formadd(_DWORD *a1, _DWORD **a2, ...)
{
  _DWORD *v2; // r7
  char **v3; // r0
  char **v4; // r5
  int v5; // r8
  unsigned int *v6; // r6
  char **v7; // r4
  const char *v8; // r10
  int v9; // r8
  unsigned int v10; // r3
  _DWORD *v11; // r2
  char **j; // r0
  char **v13; // r4
  const char *v15; // r0
  char *v16; // r0
  const char *v17; // r0
  char *v18; // r0
  const char *v19; // r0
  char *v20; // r0
  char *v21; // r0
  char *v22; // r0
  char *v23; // r3
  char *v24; // r0
  const char *v25; // r3
  _DWORD *i; // r7
  char *v27; // r10
  const char *v28; // r9
  _DWORD *v29; // r0
  _DWORD *v30; // r6
  size_t v31; // r0
  char *v32; // r3
  char *v33; // r3
  char *v34; // r1
  char *v35; // r8
  char *v36; // r2
  char *v37; // r0
  char *v38; // r1
  const char *v39; // r0
  _DWORD *v40; // r9
  int v41; // r6
  const char *v42; // r7
  char **v43; // r8
  char **v44; // r10
  char *v45; // r4
  size_t v46; // r5
  size_t v47; // r0
  char *v48; // r1
  int v49; // r0
  const char *v50; // r3
  const char *v51; // r3
  const char *v52; // r3
  char *s; // [sp+4h] [bp-6Ch]
  char *sa; // [sp+4h] [bp-6Ch]
  char *v55; // [sp+8h] [bp-68h]
  char *(*v56)(const char *); // [sp+8h] [bp-68h]
  char *v57; // [sp+Ch] [bp-64h]
  char *v58; // [sp+10h] [bp-60h]
  char *v59; // [sp+14h] [bp-5Ch]
  char *v60; // [sp+18h] [bp-58h]
  char *v61; // [sp+1Ch] [bp-54h]
  char *v62; // [sp+20h] [bp-50h]
  char *v63; // [sp+28h] [bp-48h]
  va_list varg_r2; // [sp+68h] [bp-8h] BYREF

  va_start(varg_r2, a2);
  va_copy(v2, varg_r2);
  v3 = (char **)Curl_ccalloc(1u, 0x40u);
  v4 = v3;
  v5 = 1;
  if ( !v3 )
    return v5;
  v6 = 0;
  v7 = v3;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    if ( v9 )
    {
LABEL_4:
      if ( v6 )
      {
        v10 = *v6;
        v11 = v2;
        v8 = (const char *)v6[1];
        v6 += 2;
        if ( v10 != 17 )
        {
          if ( v10 > 0x13 )
          {
LABEL_7:
            v5 = 4;
            goto LABEL_8;
          }
          goto LABEL_17;
        }
        v9 = 0;
      }
    }
    v10 = *v2;
    if ( *v2 == 17 )
      break;
    v11 = v2 + 1;
LABEL_17:
    switch ( v10 )
    {
      case 1u:
        goto LABEL_22;
      case 2u:
        v7[8] = (char *)((unsigned int)v7[8] | 4);
LABEL_22:
        if ( *v7 )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v50 = v8;
        }
        else
        {
          v2 = v11 + 1;
          v50 = (const char *)*v11;
        }
        if ( !v50 )
          goto LABEL_99;
        *v7 = (char *)v50;
        continue;
      case 3u:
        if ( v7[2] )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v7[2] = (char *)v8;
        }
        else
        {
          v2 = v11 + 1;
          v7[2] = (char *)*v11;
        }
        continue;
      case 4u:
        goto LABEL_19;
      case 5u:
        v7[8] = (char *)((unsigned int)v7[8] | 8);
LABEL_19:
        if ( v7[3] )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v51 = v8;
        }
        else
        {
          v2 = v11 + 1;
          v51 = (const char *)*v11;
        }
        if ( !v51 )
          goto LABEL_99;
        goto LABEL_59;
      case 6u:
        if ( v7[5] )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v7[5] = (char *)v8;
        }
        else
        {
          v2 = v11 + 1;
          v7[5] = (char *)*v11;
        }
        continue;
      case 7u:
        if ( v7[8] )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v39 = v8;
        }
        else
        {
          v39 = (const char *)*v11;
          v2 = v11 + 1;
        }
        if ( !v39 )
          goto LABEL_99;
        v21 = Curl_cstrdup(v39);
        v7[3] = v21;
        if ( !v21 )
          goto LABEL_48;
        v7[8] = (char *)((unsigned int)v7[8] | 2);
        *((_BYTE *)v7 + 16) = 1;
        continue;
      case 8u:
        if ( v9 )
        {
          v5 = 6;
          goto LABEL_8;
        }
        v6 = (unsigned int *)*v11;
        if ( !*v11 )
          goto LABEL_99;
        v2 = v11 + 1;
        v9 = 1;
        goto LABEL_4;
      case 0xAu:
        if ( v9 )
        {
          v2 = v11;
          v19 = v8;
          if ( !v7[3] )
          {
LABEL_87:
            if ( !v19 )
              goto LABEL_99;
            v22 = Curl_cstrdup(v19);
            v7[3] = v22;
            if ( !v22 )
              goto LABEL_48;
            v23 = v7[8];
            *((_BYTE *)v7 + 16) = 1;
            v7[8] = (char *)((unsigned int)v23 | 1);
            continue;
          }
        }
        else
        {
          v2 = v11 + 1;
          v19 = (const char *)*v11;
          if ( !v7[3] )
            goto LABEL_87;
        }
        if ( ((unsigned int)v7[8] & 1) == 0 )
        {
LABEL_20:
          v5 = 2;
          goto LABEL_8;
        }
        if ( !v19 )
          goto LABEL_99;
        v20 = Curl_cstrdup(v19);
        v7 = (char **)sub_3508B0((int)v20, 0, (int)v7);
        if ( !v7 )
          goto LABEL_48;
        continue;
      case 0xBu:
      case 0x10u:
        if ( v9 )
        {
          v2 = v11;
          v17 = v8;
        }
        else
        {
          v17 = (const char *)*v11;
          v2 = v11 + 1;
        }
        if ( v7[11] )
          goto LABEL_20;
        v18 = Curl_cstrdup(v17);
        v7[11] = v18;
        if ( !v18 )
          goto LABEL_48;
        *((_BYTE *)v7 + 48) = 1;
        continue;
      case 0xCu:
        v7[8] = (char *)((unsigned int)v7[8] | 0x30);
        if ( v7[9] )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v51 = v8;
        }
        else
        {
          v2 = v11 + 1;
          v51 = (const char *)*v11;
        }
        if ( !v51 )
          goto LABEL_99;
        v7[9] = (char *)v51;
LABEL_59:
        v7[3] = (char *)v51;
        continue;
      case 0xDu:
        if ( v7[10] )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v7[10] = (char *)v8;
        }
        else
        {
          v2 = v11 + 1;
          v7[10] = (char *)*v11;
        }
        continue;
      case 0xEu:
        if ( v9 )
        {
          v2 = v11;
          v15 = v8;
          if ( !v7[6] )
          {
LABEL_92:
            if ( !v15 )
              goto LABEL_99;
            v24 = Curl_cstrdup(v15);
            v7[6] = v24;
            if ( !v24 )
            {
LABEL_48:
              v5 = 1;
              goto LABEL_8;
            }
            *((_BYTE *)v7 + 28) = 1;
            continue;
          }
        }
        else
        {
          v2 = v11 + 1;
          v15 = (const char *)*v11;
          if ( !v7[6] )
            goto LABEL_92;
        }
        if ( ((unsigned int)v7[8] & 1) == 0 )
          goto LABEL_20;
        if ( !v15 )
        {
LABEL_99:
          v5 = 3;
LABEL_8:
          if ( v7 )
            goto LABEL_102;
          goto LABEL_9;
        }
        v16 = Curl_cstrdup(v15);
        v7 = (char **)sub_3508B0(0, (int)v16, (int)v7);
        if ( !v7 )
          goto LABEL_48;
        break;
      case 0xFu:
        if ( v9 )
        {
          v25 = v8;
          v2 = v11;
        }
        else
        {
          v25 = (const char *)*v11;
          v2 = v11 + 1;
        }
        if ( v7[14] )
          goto LABEL_20;
        v7[14] = (char *)v25;
        continue;
      case 0x13u:
        v7[8] = (char *)((unsigned int)v7[8] | 0x40);
        if ( v7[13] )
          goto LABEL_20;
        if ( v9 )
        {
          v2 = v11;
          v52 = v8;
        }
        else
        {
          v2 = v11 + 1;
          v52 = (const char *)*v11;
        }
        if ( !v52 )
          goto LABEL_99;
        v7[13] = (char *)v52;
        v7[3] = (char *)v52;
        continue;
      default:
        goto LABEL_7;
    }
  }
  v7 = v4;
  v63 = 0;
  for ( i = 0; ; i = v30 )
  {
    if ( (!*v7 || !v7[3]) && !i
      || v7[5] && ((unsigned int)v7[8] & 1) != 0
      || (v33 = v7[8], ((unsigned __int8)v33 & 9) == 9)
      || !v7[9] && ((unsigned __int8)v33 & 0x30) == 0x30
      || ((unsigned __int8)v33 & 0xA) == 0xA )
    {
      v5 = 5;
      goto LABEL_102;
    }
    if ( ((unsigned __int8)v33 & 0x11) != 0 && !v7[6] )
      break;
LABEL_129:
    v34 = v7[8];
    v35 = v34;
    if ( v4 == v7 && ((unsigned __int8)v34 & 4) == 0 )
    {
      if ( !*v4 )
        goto LABEL_155;
      v37 = sub_350A50(*v4, (size_t)v4[2]);
      *v4 = v37;
      if ( !v37 )
        goto LABEL_155;
      v38 = v4[8];
      *((_BYTE *)v4 + 4) = 1;
      v35 = v38;
    }
    if ( ((unsigned __int8)v35 & 0x6B) != 0 )
    {
      v27 = v7[3];
    }
    else
    {
      v27 = sub_350A50(v7[3], (size_t)v7[5]);
      v7[3] = v27;
      if ( !v27 )
        goto LABEL_155;
      v36 = v7[8];
      *((_BYTE *)v7 + 16) = 1;
      v35 = v36;
    }
    s = v7[2];
    v28 = *v7;
    v58 = v7[5];
    v57 = v7[9];
    v59 = v7[10];
    v55 = v7[6];
    v60 = v7[14];
    v61 = v7[11];
    v62 = v7[13];
    v29 = (_DWORD *)Curl_ccalloc(1, 52);
    v30 = v29;
    if ( !v29 )
      goto LABEL_155;
    v29[1] = v28;
    v31 = 0;
    if ( v28 )
    {
      v31 = (size_t)s;
      if ( !s )
        v31 = strlen(v28);
    }
    v30[2] = v31;
    v30[3] = v27;
    v30[4] = v58;
    v30[5] = v57;
    v30[6] = v59;
    v30[7] = v55;
    v30[8] = v60;
    v30[11] = v61;
    v30[10] = v35;
    v30[12] = v62;
    if ( i )
    {
      v30[9] = i[9];
      i[9] = v30;
      v32 = v7[6];
      if ( v32 )
        goto LABEL_117;
LABEL_136:
      v32 = v63;
      goto LABEL_117;
    }
    if ( *a2 )
      **a2 = v30;
    else
      *a1 = v30;
    *a2 = v30;
    v32 = v7[6];
    if ( !v32 )
      goto LABEL_136;
LABEL_117:
    v7 = (char **)v7[15];
    if ( !v7 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v63 = v32;
  }
  v56 = Curl_cstrdup;
  sa = v63;
  if ( !v63 )
    sa = "application/octet-stream";
  if ( v7[3] )
  {
    v40 = i;
    v41 = 0;
    v42 = v7[3];
    v43 = v4;
    v44 = v7;
    do
    {
      v45 = &aGif[12 * v41];
      v46 = strlen(v42);
      v47 = strlen(v45);
      if ( v46 >= v47 && curl_strequal(&v42[v46 - v47], v45) )
      {
        v4 = v43;
        v48 = (char *)*((_DWORD *)v45 + 2);
        i = v40;
        v7 = v44;
        sa = v48;
        goto LABEL_151;
      }
      ++v41;
    }
    while ( v41 != 6 );
    v7 = v44;
    i = v40;
    v4 = v43;
  }
LABEL_151:
  v49 = (int)v56(sa);
  v7[6] = (char *)v49;
  if ( v49 )
  {
    *((_BYTE *)v7 + 28) = 1;
    goto LABEL_129;
  }
LABEL_155:
  v5 = 1;
LABEL_102:
  if ( *((_BYTE *)v7 + 4) )
    Curl_cfree(*v7);
  if ( *((_BYTE *)v7 + 16) )
    Curl_cfree(v7[3]);
  if ( *((_BYTE *)v7 + 28) )
    Curl_cfree(v7[6]);
  if ( *((_BYTE *)v7 + 48) )
    Curl_cfree(v7[11]);
LABEL_9:
  for ( j = v4; ; j = v13 )
  {
    v13 = (char **)j[15];
    Curl_cfree(j);
    if ( !v13 )
      break;
  }
  return v5;
}
