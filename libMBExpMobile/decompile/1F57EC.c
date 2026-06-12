/*
 * func-name: _ZN19rglResource_manager17register_resourceEP11rglResourceRK9rglStringRKi
 * func-address: 0x1f57ec
 * export-type: decompile
 * callers: 0x1f5580, 0x1f6528, 0x1f88c0
 * callees: 0x50dac, 0xb39bc, 0x20de90, 0x20dff4, 0x20e318, 0x2131cc, 0x2134a4, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglResource_manager::register_resource(
        rglResource_manager *this,
        rglResource *a2,
        const rglString *a3,
        const int *a4)
{
  int v7; // r0
  char *v8; // r11
  int v10; // r5
  int v11; // r4
  rglString *v12; // r0
  int v13; // r1
  int i; // r4
  const char *v15; // r0
  const char *v16; // r5
  const char *v17; // r0
  char *v18; // r0
  int v19; // r1
  char *v20; // r4
  int v21; // r7
  const char *v22; // r0
  int v23; // r7
  const char *v24; // r0
  _BYTE *v25; // r8
  char *v26; // r7
  signed int v27; // r5
  __int64 v28; // r0
  unsigned int v29; // r4
  char *v30; // r6
  int v31; // r7
  const char *v32; // r0
  unsigned int v33; // r0
  char *v34; // r0
  _BYTE *v35; // r8
  char *v36; // r7
  signed int v37; // r5
  __int64 v38; // r0
  unsigned int v39; // r6
  char *v40; // r11
  int j; // r4
  const char *v42; // r0
  unsigned int v43; // r0
  _BYTE *v44; // r8
  char *v45; // r7
  signed int v46; // r5
  __int64 v47; // r0
  unsigned int v48; // r6
  char *v49; // r11
  int k; // r4
  const char *v51; // r0
  unsigned int v52; // r0
  int v53; // r1
  char *v54; // r0
  int v55; // r1
  char *result; // r0
  _BYTE *v57; // r8
  char *v58; // r7
  signed int v59; // r5
  __int64 v60; // r0
  unsigned int v61; // r4
  char *v62; // r6
  _BYTE *v63; // r8
  char *v64; // r7
  signed int v65; // r5
  __int64 v66; // r0
  unsigned int v67; // r6
  char *v68; // r11
  int m; // r4
  const char *v70; // r0
  int v71; // r0
  void *v72; // r8
  char *v73; // r7
  __int64 v74; // r0
  signed int v75; // r5
  unsigned int v76; // r4
  char *v77; // r6
  int v78; // r0
  void *v79; // r8
  char *v80; // r7
  __int64 v81; // r0
  signed int v82; // r5
  unsigned int v83; // r4
  char *v84; // r6
  int v85; // r0
  void *v86; // r8
  char *v87; // r7
  __int64 v88; // r0
  signed int v89; // r5
  unsigned int v90; // r4
  char *v91; // r6

  *((_DWORD *)a2 + 38) = -1;
  v8 = (char *)this + 12;
  v7 = *((_DWORD *)this + 3);
  if ( *((_DWORD *)v8 + 1) == v7 )
    goto LABEL_8;
  v10 = 0;
  v11 = 0;
  while ( rglString::same_as(a3, (const rglString *)(v7 + v10)) != 1 )
  {
    v7 = *((_DWORD *)this + 3);
    ++v11;
    v10 += 144;
    if ( v11 >= (unsigned int)(954437177 * ((*((_DWORD *)this + 4) - v7) >> 4)) )
    {
      v11 = *((_DWORD *)a2 + 38);
      goto LABEL_7;
    }
  }
  *((_DWORD *)a2 + 38) = v11;
LABEL_7:
  if ( v11 < 0 )
  {
LABEL_8:
    *((_DWORD *)a2 + 38) = 954437177 * ((*((_DWORD *)this + 4) - *((_DWORD *)this + 3)) >> 4);
    v12 = (rglString *)*((_DWORD *)this + 4);
    if ( v12 == *((rglString **)this + 5) )
    {
      std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)v8, a3);
    }
    else
    {
      v13 = 0;
      if ( v12 )
      {
        rglString::rglString(v12, a3);
        v13 = *((_DWORD *)this + 4);
      }
      *((_DWORD *)this + 4) = v13 + 144;
    }
  }
  *((_DWORD *)a2 + 39) = *a4;
  if ( (*(int (__fastcall **)(rglResource *))(*(_DWORD *)a2 + 8))(a2) == 1 )
  {
    if ( dword_4511BC )
    {
      for ( i = *((_DWORD *)this + 9); i != *((_DWORD *)this + 10); i += 4 )
      {
        if ( rglString::same_as((rglString *)(*(_DWORD *)i + 4), (rglResource *)((char *)a2 + 4)) == 1 )
        {
          v15 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)i + 4));
          rgl_post_warning_line("attempt to reregister mesh %s->new mesh will be ignored", v15);
        }
      }
    }
    if ( *((int *)a2 + 4) <= 1 )
    {
      v16 = (const char *)rglString::char_p((rglResource *)((char *)a2 + 4));
      v17 = (const char *)rglString::char_p(a3);
      rgl_error("Mesh names should have at least 2 characters: rename \"%s\", in file \"%s\"", v16, v17);
    }
    v18 = (char *)*((_DWORD *)this + 10);
    if ( v18 == *((char **)this + 11) )
    {
      v25 = (_BYTE *)*((_DWORD *)this + 9);
      v26 = 0;
      v27 = v18 - v25;
      v28 = 0x100000001LL;
      if ( v27 >> 2 )
        HIDWORD(v28) = v27 >> 2;
      v29 = HIDWORD(v28) + (v27 >> 2);
      if ( !(v29 >> 30) )
        LODWORD(v28) = v29 >> 30;
      HIDWORD(v28) = v29 < v27 >> 2;
      if ( v28 )
        v29 = 0x3FFFFFFF;
      if ( v29 )
      {
        if ( v29 >= 0x40000000 )
          goto LABEL_237;
        v26 = (char *)operator new(4 * v29);
      }
      v30 = &v26[4 * (v27 >> 2)];
      if ( v30 )
        *(_DWORD *)v30 = a2;
      if ( v27 >> 2 )
        memmove(v26, v25, v27);
      if ( v25 )
        operator delete(v25);
      *((_DWORD *)this + 9) = v26;
      *((_DWORD *)this + 10) = v30 + 4;
      *((_DWORD *)this + 11) = &v26[4 * v29];
    }
    else
    {
      v19 = 0;
      if ( v18 )
      {
        *(_DWORD *)v18 = a2;
        v19 = *((_DWORD *)this + 10);
      }
      *((_DWORD *)this + 10) = v19 + 4;
    }
    *((_BYTE *)this + 1084) = 0;
    goto LABEL_130;
  }
  if ( (*(int (__fastcall **)(rglResource *))(*(_DWORD *)a2 + 8))(a2) == 2 )
  {
    if ( dword_4511BC )
    {
      v20 = (char *)this + 1092;
      v21 = *((_DWORD *)this + 272);
      if ( v21 != *((_DWORD *)this + 273) )
      {
        do
        {
          if ( *((_DWORD *)a2 + 4)
            && *(_DWORD *)(*(_DWORD *)v21 + 16)
            && rglString::same_as((rglString *)(*(_DWORD *)v21 + 4), (rglResource *)((char *)a2 + 4)) == 1 )
          {
            v22 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)v21 + 4));
            rgl_post_warning_line("attempt to reregister texture %s->new texture will be ignored", v22);
          }
          v21 += 4;
        }
        while ( v21 != *(_DWORD *)v20 );
      }
    }
    else
    {
      v20 = (char *)this + 1092;
    }
    *((_DWORD *)a2 + 41) = *(_DWORD *)this;
    v33 = *(_DWORD *)this + 1;
    if ( v33 > 0x3E8 )
      v33 = 1;
    *(_DWORD *)this = v33;
    v34 = *(char **)v20;
    if ( *(_DWORD *)v20 == *((_DWORD *)this + 274) )
    {
      v35 = (_BYTE *)*((_DWORD *)this + 272);
      v36 = 0;
      v37 = v34 - v35;
      v38 = 0x100000001LL;
      if ( v37 >> 2 )
        HIDWORD(v38) = v37 >> 2;
      v39 = HIDWORD(v38) + (v37 >> 2);
      if ( !(v39 >> 30) )
        LODWORD(v38) = v39 >> 30;
      HIDWORD(v38) = v39 < v37 >> 2;
      if ( v38 )
        v39 = 0x3FFFFFFF;
      if ( v39 )
      {
        if ( v39 >= 0x40000000 )
          goto LABEL_237;
        v36 = (char *)operator new(4 * v39);
      }
      v40 = &v36[4 * (v37 >> 2)];
      if ( v40 )
        *(_DWORD *)v40 = a2;
      if ( v37 >> 2 )
        memmove(v36, v35, v37);
      if ( v35 )
        operator delete(v35);
      *((_DWORD *)this + 272) = v36;
      *(_DWORD *)v20 = v40 + 4;
      *((_DWORD *)this + 274) = &v36[4 * v39];
      goto LABEL_130;
    }
LABEL_127:
    v53 = 0;
    if ( v34 )
    {
      *(_DWORD *)v34 = a2;
      v53 = *(_DWORD *)v20;
    }
    *(_DWORD *)v20 = v53 + 4;
    goto LABEL_130;
  }
  if ( (*(int (__fastcall **)(rglResource *))(*(_DWORD *)a2 + 8))(a2) == 4 )
  {
    if ( dword_4511BC )
    {
      v20 = (char *)this + 1116;
      v23 = *((_DWORD *)this + 278);
      if ( v23 != *((_DWORD *)this + 279) )
      {
        do
        {
          if ( *((_DWORD *)a2 + 4)
            && *(_DWORD *)(*(_DWORD *)v23 + 16)
            && rglString::same_as((rglString *)(*(_DWORD *)v23 + 4), (rglResource *)((char *)a2 + 4)) == 1 )
          {
            v24 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)v23 + 4));
            rgl_post_warning_line("attempt to reregister shader %s->new shader will be ignored", v24);
          }
          v23 += 4;
        }
        while ( v23 != *(_DWORD *)v20 );
      }
    }
    else
    {
      v20 = (char *)this + 1116;
    }
    *((_DWORD *)a2 + 41) = *((_DWORD *)this + 2);
    v43 = *((_DWORD *)this + 2) + 1;
    if ( v43 > 0x3E8 )
      v43 = 1;
    *((_DWORD *)this + 2) = v43;
    v34 = *(char **)v20;
    if ( *(_DWORD *)v20 != *((_DWORD *)this + 280) )
      goto LABEL_127;
    v44 = (_BYTE *)*((_DWORD *)this + 278);
    v45 = 0;
    v46 = v34 - v44;
    v47 = 0x100000001LL;
    if ( v46 >> 2 )
      HIDWORD(v47) = v46 >> 2;
    v48 = HIDWORD(v47) + (v46 >> 2);
    if ( !(v48 >> 30) )
      LODWORD(v47) = v48 >> 30;
    HIDWORD(v47) = v48 < v46 >> 2;
    if ( v47 )
      v48 = 0x3FFFFFFF;
    if ( v48 )
    {
      if ( v48 >= 0x40000000 )
        goto LABEL_237;
      v45 = (char *)operator new(4 * v48);
    }
    v49 = &v45[4 * (v46 >> 2)];
    if ( v49 )
      *(_DWORD *)v49 = a2;
    if ( v46 >> 2 )
      memmove(v45, v44, v46);
    if ( v44 )
      operator delete(v44);
    *((_DWORD *)this + 278) = v45;
    *(_DWORD *)v20 = v49 + 4;
    *((_DWORD *)this + 280) = &v45[4 * v48];
  }
  else if ( (*(int (__fastcall **)(rglResource *))(*(_DWORD *)a2 + 8))(a2) == 3 )
  {
    if ( dword_4511BC )
    {
      v20 = (char *)this + 1140;
      v31 = *((_DWORD *)this + 284);
      if ( v31 != *((_DWORD *)this + 285) )
      {
        do
        {
          if ( *((_DWORD *)a2 + 4)
            && *(_DWORD *)(*(_DWORD *)v31 + 16)
            && rglString::same_as((rglString *)(*(_DWORD *)v31 + 4), (rglResource *)((char *)a2 + 4)) == 1 )
          {
            v32 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)v31 + 4));
            rgl_post_warning_line("attempt to reregister material %s->new material will be ignored", v32);
          }
          v31 += 4;
        }
        while ( v31 != *(_DWORD *)v20 );
      }
    }
    else
    {
      v20 = (char *)this + 1140;
    }
    *((_DWORD *)a2 + 40) = *((_DWORD *)this + 1);
    v52 = *((_DWORD *)this + 1) + 1;
    if ( v52 > 0x3E8 )
      v52 = 1;
    *((_DWORD *)this + 1) = v52;
    v34 = *(char **)v20;
    if ( *(_DWORD *)v20 != *((_DWORD *)this + 286) )
      goto LABEL_127;
    v63 = (_BYTE *)*((_DWORD *)this + 284);
    v64 = 0;
    v65 = v34 - v63;
    v66 = 0x100000001LL;
    if ( v65 >> 2 )
      HIDWORD(v66) = v65 >> 2;
    v67 = HIDWORD(v66) + (v65 >> 2);
    if ( !(v67 >> 30) )
      LODWORD(v66) = v67 >> 30;
    HIDWORD(v66) = v67 < v65 >> 2;
    if ( v66 )
      v67 = 0x3FFFFFFF;
    if ( v67 )
    {
      if ( v67 >= 0x40000000 )
        goto LABEL_237;
      v64 = (char *)operator new(4 * v67);
    }
    v68 = &v64[4 * (v65 >> 2)];
    if ( v68 )
      *(_DWORD *)v68 = a2;
    if ( v65 >> 2 )
      memmove(v64, v63, v65);
    if ( v63 )
      operator delete(v63);
    *((_DWORD *)this + 284) = v64;
    *(_DWORD *)v20 = v68 + 4;
    *((_DWORD *)this + 286) = &v64[4 * v67];
  }
  else if ( (*(int (__fastcall **)(rglResource *))(*(_DWORD *)a2 + 8))(a2) == 6 )
  {
    if ( dword_4511BC )
    {
      for ( j = *((_DWORD *)this + 287); j != *((_DWORD *)this + 288); j += 4 )
      {
        if ( rglString::same_as((rglString *)(*(_DWORD *)j + 4), (rglResource *)((char *)a2 + 4)) == 1 )
        {
          v42 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)j + 4));
          rgl_post_warning_line("attempt to reregister body %s->new body will be ignored", v42);
        }
      }
    }
    else
    {
      j = *((_DWORD *)this + 288);
    }
    if ( j == *((_DWORD *)this + 289) )
    {
      v72 = (void *)*((_DWORD *)this + 287);
      v73 = 0;
      v74 = 0x100000001LL;
      v75 = j - (_DWORD)v72;
      if ( (j - (int)v72) >> 2 )
        HIDWORD(v74) = v75 >> 2;
      v76 = HIDWORD(v74) + (v75 >> 2);
      if ( !(v76 >> 30) )
        LODWORD(v74) = v76 >> 30;
      HIDWORD(v74) = v76 < v75 >> 2;
      if ( v74 )
        v76 = 0x3FFFFFFF;
      if ( v76 )
      {
        if ( v76 >= 0x40000000 )
          goto LABEL_237;
        v73 = (char *)operator new(4 * v76);
      }
      v77 = &v73[4 * (v75 >> 2)];
      if ( v77 )
        *(_DWORD *)v77 = a2;
      if ( v75 >> 2 )
        memmove(v73, v72, v75);
      if ( v72 )
        operator delete(v72);
      *((_DWORD *)this + 287) = v73;
      *((_DWORD *)this + 288) = v77 + 4;
      *((_DWORD *)this + 289) = &v73[4 * v76];
    }
    else
    {
      v71 = 0;
      if ( j )
      {
        *(_DWORD *)j = a2;
        v71 = *((_DWORD *)this + 288);
      }
      *((_DWORD *)this + 288) = v71 + 4;
    }
  }
  else if ( (*(int (__fastcall **)(rglResource *))(*(_DWORD *)a2 + 8))(a2) == 7 )
  {
    if ( dword_4511BC )
    {
      for ( k = *((_DWORD *)this + 290); k != *((_DWORD *)this + 291); k += 4 )
      {
        if ( rglString::same_as((rglString *)(*(_DWORD *)k + 4), (rglResource *)((char *)a2 + 4)) == 1 )
        {
          v51 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)k + 4));
          rgl_post_warning_line("attempt to reregister skeleton model %s->new skeleton model will be ignored", v51);
        }
      }
    }
    else
    {
      k = *((_DWORD *)this + 291);
    }
    if ( k == *((_DWORD *)this + 292) )
    {
      v79 = (void *)*((_DWORD *)this + 290);
      v80 = 0;
      v81 = 0x100000001LL;
      v82 = k - (_DWORD)v79;
      if ( (k - (int)v79) >> 2 )
        HIDWORD(v81) = v82 >> 2;
      v83 = HIDWORD(v81) + (v82 >> 2);
      if ( !(v83 >> 30) )
        LODWORD(v81) = v83 >> 30;
      HIDWORD(v81) = v83 < v82 >> 2;
      if ( v81 )
        v83 = 0x3FFFFFFF;
      if ( v83 )
      {
        if ( v83 >= 0x40000000 )
          goto LABEL_237;
        v80 = (char *)operator new(4 * v83);
      }
      v84 = &v80[4 * (v82 >> 2)];
      if ( v84 )
        *(_DWORD *)v84 = a2;
      if ( v82 >> 2 )
        memmove(v80, v79, v82);
      if ( v79 )
        operator delete(v79);
      *((_DWORD *)this + 290) = v80;
      *((_DWORD *)this + 291) = v84 + 4;
      *((_DWORD *)this + 292) = &v80[4 * v83];
    }
    else
    {
      v78 = 0;
      if ( k )
      {
        *(_DWORD *)k = a2;
        v78 = *((_DWORD *)this + 291);
      }
      *((_DWORD *)this + 291) = v78 + 4;
    }
  }
  else
  {
    if ( (*(int (__fastcall **)(rglResource *))(*(_DWORD *)a2 + 8))(a2) != 8 )
      rgl_error("Unrecognized resource type.");
    if ( dword_4511BC )
    {
      for ( m = *((_DWORD *)this + 293); m != *((_DWORD *)this + 294); m += 4 )
      {
        if ( rglString::same_as((rglString *)(*(_DWORD *)m + 4), (rglResource *)((char *)a2 + 4)) == 1 )
        {
          v70 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)m + 4));
          rgl_post_warning_line("attempt to reregister skeleton anim %s->new skeleton anim will be ignored", v70);
        }
      }
    }
    else
    {
      m = *((_DWORD *)this + 294);
    }
    if ( m == *((_DWORD *)this + 295) )
    {
      v86 = (void *)*((_DWORD *)this + 293);
      v87 = 0;
      v88 = 0x100000001LL;
      v89 = m - (_DWORD)v86;
      if ( (m - (int)v86) >> 2 )
        HIDWORD(v88) = v89 >> 2;
      v90 = HIDWORD(v88) + (v89 >> 2);
      if ( !(v90 >> 30) )
        LODWORD(v88) = v90 >> 30;
      HIDWORD(v88) = v90 < v89 >> 2;
      if ( v88 )
        v90 = 0x3FFFFFFF;
      if ( v90 )
      {
        if ( v90 >= 0x40000000 )
          goto LABEL_237;
        v87 = (char *)operator new(4 * v90);
      }
      v91 = &v87[4 * (v89 >> 2)];
      if ( v91 )
        *(_DWORD *)v91 = a2;
      if ( v89 >> 2 )
        memmove(v87, v86, v89);
      if ( v86 )
        operator delete(v86);
      *((_DWORD *)this + 293) = v87;
      *((_DWORD *)this + 294) = v91 + 4;
      *((_DWORD *)this + 295) = &v87[4 * v90];
    }
    else
    {
      v85 = 0;
      if ( m )
      {
        *(_DWORD *)m = a2;
        v85 = *((_DWORD *)this + 294);
      }
      *((_DWORD *)this + 294) = v85 + 4;
    }
  }
LABEL_130:
  v54 = (char *)*((_DWORD *)this + 302);
  if ( v54 != *((char **)this + 303) )
  {
    v55 = 0;
    if ( v54 )
    {
      *(_DWORD *)v54 = a2;
      v55 = *((_DWORD *)this + 302);
    }
    result = (char *)(v55 + 4);
    *((_DWORD *)this + 302) = v55 + 4;
    return result;
  }
  v57 = (_BYTE *)*((_DWORD *)this + 301);
  v58 = 0;
  v59 = v54 - v57;
  v60 = 0x100000001LL;
  if ( v59 >> 2 )
    HIDWORD(v60) = v59 >> 2;
  v61 = HIDWORD(v60) + (v59 >> 2);
  if ( !(v61 >> 30) )
    LODWORD(v60) = v61 >> 30;
  HIDWORD(v60) = v61 < v59 >> 2;
  if ( v60 )
    v61 = 0x3FFFFFFF;
  if ( v61 )
  {
    if ( v61 < 0x40000000 )
    {
      v58 = (char *)operator new(4 * v61);
      goto LABEL_143;
    }
LABEL_237:
    sub_3890B0();
  }
LABEL_143:
  v62 = &v58[4 * (v59 >> 2)];
  if ( v62 )
    *(_DWORD *)v62 = a2;
  if ( v59 >> 2 )
    memmove(v58, v57, v59);
  if ( v57 )
    operator delete(v57);
  *((_DWORD *)this + 301) = v58;
  result = &v58[4 * v61];
  *((_DWORD *)this + 302) = v62 + 4;
  *((_DWORD *)this + 303) = result;
  return result;
}
