/*
 * func-name: Curl_cookie_add
 * func-address: 0x33f46c
 * export-type: decompile
 * callers: 0x33fd38, 0x3412f4, 0x3481bc, 0x348272
 * callees: 0x50f68, 0x50fd4, 0x51028, 0x510d0, 0x5110c, 0x51244, 0x5143c, 0x5197c, 0x51c64, 0x51c7c, 0x51ca0, 0x51e20, 0x33ef9c, 0x33f010, 0x33f280, 0x33fcc0, 0x343dd8, 0x34ef44
 */

char *__fastcall Curl_cookie_add(int a1, int a2, int a3, char *a4, const char *a5, const char *a6)
{
  char *v8; // r6
  char *v9; // r0
  char *v10; // r0
  char *v11; // r0
  char *v12; // r4
  int v13; // r5
  char *v14; // r8
  _BOOL4 v15; // r6
  char *v16; // r3
  _BOOL4 v17; // r8
  _DWORD *v18; // r5
  int v19; // r4
  int v20; // r0
  int v21; // r1
  int v22; // r0
  int v23; // r1
  void *v24; // r0
  void *v25; // r0
  void *v26; // r0
  void *v27; // r0
  void *v28; // r0
  char *v30; // r0
  char *v31; // r0
  char *v32; // r0
  char *v33; // r0
  void *v34; // r0
  char *v35; // r8
  char *v36; // r0
  char *v37; // r8
  char *v38; // r0
  int v39; // r3
  char *v40; // r11
  int v41; // r3
  char *v42; // r7
  _BYTE *v43; // r8
  size_t v44; // r6
  size_t v45; // r5
  char *v46; // r0
  int v47; // r4
  char *v48; // r2
  int v49; // r3
  int v50; // r3
  char *v51; // r6
  size_t v52; // r4
  void *v53; // r0
  int v54; // r3
  char *v55; // r6
  int v56; // r3
  int v57; // r5
  int v58; // r3
  const char *v59; // r4
  int v60; // r5
  char *v61; // r0
  const char *v62; // r6
  char *v63; // r1
  const char *v64; // r2
  char *v65; // r0
  char *v66; // r0
  _BYTE *v67; // r0
  int v68; // r0
  char *v69; // r0
  char *v70; // r0
  char *v71; // r0
  int v72; // r3
  int v73; // r0
  int v76; // [sp+44h] [bp-454h]
  void **v77; // [sp+48h] [bp-450h]
  int v78; // [sp+4Ch] [bp-44Ch]
  void **v79; // [sp+50h] [bp-448h]
  void **v80; // [sp+54h] [bp-444h]
  void **v81; // [sp+58h] [bp-440h]
  void **v82; // [sp+5Ch] [bp-43Ch]
  char *save_ptr; // [sp+64h] [bp-434h] BYREF
  time_t v84; // [sp+68h] [bp-430h] BYREF
  char v85[1068]; // [sp+6Ch] [bp-42Ch] BYREF

  v84 = time(0);
  v8 = (char *)Curl_ccalloc(1u, 0x38u);
  if ( !v8 )
    return v8;
  if ( !a3 )
  {
    save_ptr = 0;
    if ( !strncmp(a4, "#HttpOnly_", 0xAu) )
    {
      a4 += 10;
      v8[50] = 1;
    }
    if ( *a4 == 35 )
      sub_33FCC0();
    v9 = strchr(a4, 13);
    if ( v9 )
      *v9 = 0;
    v10 = strchr(a4, 10);
    if ( v10 )
      *v10 = 0;
    v11 = strtok_r(a4, "\t", &save_ptr);
    v12 = v11;
    if ( v11 && !strchr(v11, 58) )
    {
      v13 = 0;
      v14 = v8;
      do
      {
        switch ( v13 )
        {
          case 0:
            v32 = Curl_cstrdup(&v12[*v12 == 46]);
            *((_DWORD *)v14 + 4) = v32;
            v13 = 1;
            v15 = v32 == 0;
            break;
          case 1:
            v13 = 2;
            v14[36] = Curl_raw_equal(v12, "TRUE") != 0;
            v15 = 0;
            break;
          case 2:
            if ( !strcmp("TRUE", v12) || !strcmp("FALSE", v12) )
            {
              v31 = Curl_cstrdup("/");
              *((_DWORD *)v14 + 3) = v31;
              v15 = v31 == 0;
              goto LABEL_65;
            }
            v65 = Curl_cstrdup(v12);
            *((_DWORD *)v14 + 3) = v65;
            v13 = 3;
            v15 = v65 == 0;
            break;
          case 3:
            v15 = 0;
LABEL_65:
            v14[48] = Curl_raw_equal(v12, "TRUE") != 0;
            v13 = 4;
            break;
          case 4:
            *((_QWORD *)v14 + 3) = strtoll(v12, 0, 10);
            v13 = 5;
            v15 = 0;
            break;
          case 5:
            v30 = Curl_cstrdup(v12);
            *((_DWORD *)v14 + 1) = v30;
            v13 = 6;
            v15 = v30 == 0;
            break;
          case 6:
            v33 = Curl_cstrdup(v12);
            *((_DWORD *)v14 + 2) = v33;
            v13 = 7;
            v15 = v33 == 0;
            break;
          default:
            ++v13;
            v15 = 0;
            break;
        }
        v12 = strtok_r(0, "\t", &save_ptr);
      }
      while ( v12 && !v15 );
      v16 = v14;
      v17 = v15;
      v8 = v16;
      if ( v13 == 6 )
      {
        v66 = Curl_cstrdup("");
        *((_DWORD *)v8 + 2) = v66;
        if ( !v66 )
          goto LABEL_78;
        v13 = 7;
      }
      if ( !v17 && v13 == 7 )
        goto LABEL_23;
LABEL_78:
      sub_33EF9C(v8);
      return 0;
    }
LABEL_73:
    v34 = v8;
    v8 = 0;
    Curl_cfree(v34);
    return v8;
  }
  v36 = (char *)Curl_cmalloc(0x1388u);
  v37 = v36;
  if ( !v36 )
    goto LABEL_73;
  v38 = strchr(a4, 59);
  v39 = (unsigned __int8)*a4;
  v40 = v38;
  if ( *a4 && (v39 == 32 || v39 == 9) )
  {
    do
      v41 = (unsigned __int8)*++a4;
    while ( *a4 && (v41 == 9 || v41 == 32) );
  }
  v81 = (void **)(v8 + 44);
  v77 = (void **)(v8 + 12);
  v79 = (void **)(v8 + 16);
  v82 = (void **)(v8 + 40);
  v80 = (void **)(v8 + 32);
  v76 = 0;
  v42 = v37;
  v43 = v8;
  while ( 1 )
  {
    *v42 = 0;
    v85[0] = 0;
    if ( sscanf(a4, "%1023[^;\r\n =]=%4999[^;\r\n]", v85, v42) <= 0 )
      goto LABEL_100;
    v44 = strlen(v42);
    v45 = v44;
    v46 = &a4[strlen(v85)];
    v47 = (unsigned __int8)*v46;
    if ( *v46 && (v47 == 32 || v47 == 9) )
    {
      do
        v47 = (unsigned __int8)*++v46;
      while ( *v46 && (v47 == 9 || v47 == 32) );
    }
    if ( v44 )
    {
      v48 = &v42[v44 - 1];
      v49 = (unsigned __int8)*v48;
      if ( v49 == 9 || v49 == 32 )
      {
        v55 = &v42[v44 - 2];
        do
        {
          --v45;
          *v48 = 0;
          if ( !v45 )
            break;
          v56 = (unsigned __int8)*v55;
          v48 = v55--;
        }
        while ( v56 == 9 || v56 == 32 );
      }
    }
    v50 = (unsigned __int8)*v42;
    if ( *v42 && (v50 == 9 || v50 == 32) )
    {
      v51 = v42;
      do
        v54 = (unsigned __int8)*++v51;
      while ( *v51 && (v54 == 9 || v54 == 32) );
      if ( v45 )
        goto LABEL_123;
    }
    else
    {
      v51 = v42;
      if ( v45 )
        goto LABEL_123;
    }
    if ( Curl_raw_equal("secure", v85) )
    {
      v43[48] = 1;
      goto LABEL_100;
    }
    if ( Curl_raw_equal("httponly", v85) )
    {
      v43[50] = 1;
      goto LABEL_100;
    }
    if ( v47 == 61 )
    {
LABEL_123:
      if ( Curl_raw_equal("path", v85) )
      {
        sub_33F010(v77, v51);
        if ( !*((_DWORD *)v43 + 3) )
          goto LABEL_76;
      }
      else if ( Curl_raw_equal("domain", v85) )
      {
        v59 = v51 + 1;
        v78 = (unsigned __int8)*v51;
        if ( v78 != 46 )
          v59 = v51;
        v60 = 1;
        while ( 1 )
        {
          v61 = strchr(v59, 46);
          if ( !v61 )
            break;
          v60 += v59 != v61;
          v59 = v61 + 1;
        }
        if ( v60 == 1 )
        {
          Curl_infof(a1, "skipped cookie with illegal dotcount domain: %s\n", v51);
          v76 = 1;
        }
        else
        {
          v62 = &v51[v78 == 46];
          if ( a5 && !sub_33F280(v62, a5) )
          {
            Curl_infof(a1, "skipped cookie with bad tailmatch domain: %s\n", v62);
            v76 = 1;
          }
          else
          {
            v63 = (char *)(v62 + 1);
            if ( *v62 != 46 )
              v63 = (char *)v62;
            sub_33F010(v79, v63);
            if ( !*((_DWORD *)v43 + 4) )
            {
LABEL_76:
              v8 = v43;
              v35 = v42;
LABEL_77:
              Curl_cfree(v35);
              goto LABEL_78;
            }
            v43[36] = 1;
          }
        }
      }
      else if ( Curl_raw_equal("version", v85) )
      {
        sub_33F010(v82, v51);
        if ( !*((_DWORD *)v43 + 10) )
          goto LABEL_76;
      }
      else if ( Curl_raw_equal("max-age", v85) )
      {
        sub_33F010(v81, v51);
        v67 = (_BYTE *)*((_DWORD *)v43 + 11);
        if ( !v67 )
          goto LABEL_76;
        v68 = strtol(&v67[*v67 == 34], 0, 10);
        *((_QWORD *)v43 + 3) = v68 + v84;
      }
      else if ( Curl_raw_equal("expires", v85) )
      {
        sub_33F010(v80, v51);
        if ( !*((_DWORD *)v43 + 8) )
          goto LABEL_76;
        v73 = curl_getdate(v42, &v84);
        *((_QWORD *)v43 + 3) = v73;
        if ( v73 )
        {
          if ( v73 < 0 )
          {
            *((_DWORD *)v43 + 6) = 0;
            *((_DWORD *)v43 + 7) = 0;
          }
        }
        else
        {
          *((_DWORD *)v43 + 6) = 1;
          *((_DWORD *)v43 + 7) = 0;
        }
      }
      else if ( !*((_DWORD *)v43 + 1) )
      {
        *((_DWORD *)v43 + 1) = Curl_cstrdup(v85);
        v71 = Curl_cstrdup(v51);
        v72 = *((_DWORD *)v43 + 1);
        *((_DWORD *)v43 + 2) = v71;
        if ( !v72 || !v71 )
          goto LABEL_76;
      }
    }
LABEL_100:
    if ( !v40 || !*v40 )
      break;
    v57 = (unsigned __int8)v40[1];
    a4 = v40 + 1;
    if ( v40[1] && (v57 == 32 || v57 == 9) )
    {
      do
        v57 = (unsigned __int8)*++a4;
      while ( *a4 && (v57 == 9 || v57 == 32) );
    }
    v40 = strchr(a4, 59);
    if ( !v40 )
    {
      if ( !v57 )
        break;
      v40 = strchr(a4, 0);
      if ( !v40 )
        break;
    }
  }
  v8 = v43;
  v35 = v42;
  if ( v76 )
    goto LABEL_77;
  if ( !*((_DWORD *)v8 + 4) )
  {
    if ( a5 )
    {
      v70 = Curl_cstrdup(a5);
      *((_DWORD *)v8 + 4) = v70;
      if ( !v70 )
        goto LABEL_77;
    }
  }
  if ( a6 && !*((_DWORD *)v8 + 3) )
  {
    v69 = strchr(a6, 63) ? (char *)memrchr() : strrchr(a6, 47);
    if ( v69 )
    {
      v52 = v69 - a6 + 1;
      v53 = Curl_cmalloc(v69 - a6 + 2);
      *((_DWORD *)v8 + 3) = v53;
      if ( !v53 )
        goto LABEL_77;
      memcpy(v53, a6, v52);
      *(_BYTE *)(*((_DWORD *)v8 + 3) + v52) = 0;
    }
  }
  Curl_cfree(v42);
  if ( !*((_DWORD *)v8 + 1) )
    goto LABEL_78;
LABEL_23:
  if ( !*(_BYTE *)(a2 + 8) && *(_BYTE *)(a2 + 16) && !*((_QWORD *)v8 + 3) )
    goto LABEL_78;
  v8[49] = *(_BYTE *)(a2 + 8);
  v18 = 0;
  v19 = *(_DWORD *)a2;
  if ( !*(_DWORD *)a2 )
    goto LABEL_51;
  while ( 2 )
  {
    if ( !Curl_raw_equal(*(_DWORD *)(v19 + 4), *((_DWORD *)v8 + 1)) )
      goto LABEL_143;
    v20 = *(_DWORD *)(v19 + 16);
    if ( !v20 )
    {
      if ( !*((_DWORD *)v8 + 4) )
        goto LABEL_31;
      v58 = *(_DWORD *)v19;
      if ( !*(_DWORD *)v19 )
      {
LABEL_149:
        v18 = (_DWORD *)v19;
        v19 = 0;
        goto LABEL_51;
      }
LABEL_144:
      v19 = v58;
      continue;
    }
    break;
  }
  v21 = *((_DWORD *)v8 + 4);
  if ( !v21 || !Curl_raw_equal(v20, v21) )
  {
LABEL_143:
    v58 = *(_DWORD *)v19;
    if ( !*(_DWORD *)v19 )
      goto LABEL_149;
    goto LABEL_144;
  }
LABEL_31:
  v22 = *(_DWORD *)(v19 + 12);
  if ( !v22 )
  {
    if ( !*((_DWORD *)v8 + 3) )
      goto LABEL_34;
    goto LABEL_143;
  }
  v23 = *((_DWORD *)v8 + 3);
  if ( !v23 || !Curl_raw_equal(v22, v23) )
    goto LABEL_143;
LABEL_34:
  if ( !v8[49] && *(_BYTE *)(v19 + 49) )
    goto LABEL_78;
  *(_DWORD *)v8 = *(_DWORD *)v19;
  Curl_cfree(*(void **)(v19 + 4));
  if ( *(_DWORD *)(v19 + 8) )
    ((void (*)(void))Curl_cfree)();
  v24 = *(void **)(v19 + 16);
  if ( v24 )
    Curl_cfree(v24);
  v25 = *(void **)(v19 + 12);
  if ( v25 )
    Curl_cfree(v25);
  v26 = *(void **)(v19 + 32);
  if ( v26 )
    Curl_cfree(v26);
  v27 = *(void **)(v19 + 40);
  if ( v27 )
    Curl_cfree(v27);
  v28 = *(void **)(v19 + 44);
  if ( v28 )
    Curl_cfree(v28);
  memcpy((void *)v19, v8, 0x38u);
  v18 = (_DWORD *)v19;
  Curl_cfree(v8);
  while ( *v18 )
    v18 = (_DWORD *)*v18;
  v8 = (char *)v19;
  v19 = 1;
LABEL_51:
  if ( *(_BYTE *)(a2 + 8) )
  {
    if ( v19 )
      v64 = "Replaced";
    else
      v64 = "Added";
    Curl_infof(
      a1,
      "%s cookie %s=\"%s\" for domain %s, path %s, expire %lld\n",
      v64,
      *((const char **)v8 + 1),
      *((const char **)v8 + 2),
      *((const char **)v8 + 4),
      *((const char **)v8 + 3),
      *((_QWORD *)v8 + 3));
  }
  if ( !v19 )
  {
    if ( v18 )
      *v18 = v8;
    else
      *(_DWORD *)a2 = v8;
  }
  ++*(_DWORD *)(a2 + 12);
  return v8;
}
