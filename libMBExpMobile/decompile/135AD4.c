/*
 * func-name: _ZN7rglFont8add_textERK9rglStringRKfRK7rglVec2R7rglMeshRKmS4_S4_jS4_
 * func-address: 0x135ad4
 * export-type: decompile
 * callers: 0x134ac4, 0x135270, 0x1b390c, 0x213f84, 0x21b450, 0x21bf8c
 * callees: 0x103af4, 0x136154, 0x136338, 0x136554, 0x3a1088
 */

float *__fastcall rglFont::add_text(
        float *a1,
        int a2,
        int a3,
        float *a4,
        float *a5,
        rglMesh *a6,
        int a7,
        float *a8,
        float *a9,
        int a10,
        int *a11)
{
  float *v11; // r8
  float v13; // s24
  float v14; // s16
  float v15; // s0
  float v16; // s18
  float v17; // s28
  int v18; // r1
  int v19; // r2
  _BOOL4 v20; // r3
  float v21; // s22
  float v22; // s20
  float v23; // s26
  float v24; // r0
  float v25; // s2
  float v26; // s0
  float v27; // s0
  int v28; // r4
  int v29; // r0
  float *v30; // r1
  float v31; // s28
  float v32; // s21
  int v33; // r10
  char v34; // r5
  int v35; // r7
  int v36; // r0
  unsigned int v37; // r1
  float v38; // s0
  float v39; // s2
  float v40; // s0
  float v41; // s0
  float v42; // s2
  float v43; // s0
  int v44; // r11
  float v45; // s21
  int v46; // r8
  _DWORD *v47; // r0
  int v48; // r5
  float v49; // s0
  float v50; // s0
  float v51; // s21
  float v52; // s0
  float *result; // r0
  int v55; // [sp+20h] [bp-18h]
  int v56; // [sp+30h] [bp-8h]
  int v57; // [sp+38h] [bp+0h] BYREF
  int v58; // [sp+3Ch] [bp+4h] BYREF
  int v59; // [sp+40h] [bp+8h] BYREF
  int v60; // [sp+44h] [bp+Ch] BYREF
  unsigned int v61[16366]; // [sp+48h] [bp+10h] BYREF
  float v62; // [sp+10048h] [bp+10010h] BYREF
  float v63; // [sp+1004Ch] [bp+10014h]
  float v64; // [sp+10050h] [bp+10018h] BYREF
  float v65; // [sp+10054h] [bp+1001Ch]
  int v66; // [sp+10058h] [bp+10020h]

  v11 = a8;
  v13 = *a8;
  v64 = *a8;
  v14 = *a4;
  v65 = *a4;
  v66 = *a11;
  v15 = *(float *)(a2 + 32);
  v16 = (float)(v15 * *a5) / *(float *)(a2 + 24);
  v62 = v16;
  v17 = (float)(v15 * a5[1]) / *(float *)(a2 + 28);
  v63 = v17;
  sub_136154(a3, v61, &unk_3A5FD8, &v60);
  if ( (a10 & 0x102) != 0 )
  {
    v21 = 0.0;
    v22 = *a8;
    v23 = 0.0;
  }
  else
  {
    v59 = 0;
    v24 = COERCE_FLOAT(rglFont::get_word_width((rglFont *)a2, v61, v60, &v59, &v60));
    if ( (a10 & 0x10000) != 0 )
      v25 = *a5 * 0.5;
    else
      v25 = 0.0;
    v22 = *a8;
    v21 = (float)((float)(v16 * 1.001) * v24) + v25;
    v23 = 0.0;
    v26 = *a9 - *a8;
    if ( v21 > v26 )
    {
      if ( (a10 & 0x4000) != 0 )
      {
        v23 = v21 - v26;
      }
      else
      {
        v27 = v26 / v21;
        v16 = v27 * v16;
        v23 = 0.0;
        v62 = v16;
        v63 = v27 * v17;
      }
    }
  }
  v28 = v60;
  v29 = 0;
  v58 = 0;
  if ( v60 >= 1 )
  {
    v30 = &flt_136060;
    if ( (unsigned __int16)(a10 & 0x800) >> 11 )
      v30 = &flt_136064;
    v31 = *v30;
    v20 = (a10 & 0x18) == 0;
    v55 = v20 || (a10 & 0x300) == 512;
    v19 = a10 & 0x10000;
    v56 = a10 & 0x10000;
    while ( 1 )
    {
      v32 = v21;
      v18 = a10 & 0x4000;
      v33 = v28;
      if ( (a10 & 0x4000) == 0 )
      {
        v32 = 0.0;
        v34 = 1;
        v33 = v29;
        do
        {
          v35 = 0;
          v36 = v33;
          if ( v33 < v28 )
          {
            while ( 1 )
            {
              v37 = v61[v36];
              v35 = 0;
              if ( v37 == 9 )
                break;
              if ( v37 == 10 )
              {
                v35 = 1;
                break;
              }
              if ( v37 == 32 )
                break;
              ++v36;
              v35 = 0;
              if ( v36 >= v28 )
                goto LABEL_24;
            }
            ++v36;
          }
LABEL_24:
          v57 = v36;
          v38 = v16 * COERCE_FLOAT(rglFont::get_word_width((rglFont *)a2, v61, v28, &v58, &v57));
          v39 = v56 ? *a5 * 0.5 : 0.0;
          v40 = v38 + v39;
          if ( (v34 & 1) == 0 && v40 > (float)(*a9 - *v11) )
            break;
          v33 = v57;
          if ( v57 >= v28 )
          {
            v32 = v40;
            break;
          }
          v32 = v40;
          v34 = 0;
        }
        while ( !v35 );
      }
      if ( v55 == 1 )
        break;
      if ( (a10 & 0x10) != 0 )
      {
        v42 = v32 * 0.5;
        v43 = (float)(*v11 + *a9) * 0.5;
        goto LABEL_43;
      }
      if ( (a10 & 8) != 0 )
      {
        v43 = *a9 - v32;
        if ( v56 )
          v42 = *a5 * 0.25;
        else
          v42 = 0.0;
LABEL_43:
        v13 = v43 - v42;
LABEL_44:
        v64 = v13;
      }
      v44 = v58;
      if ( v58 < v33 )
      {
        v45 = v13 / v16;
        do
        {
          v46 = v61[v44];
          if ( v46 < 512 )
          {
            v48 = a2 + 28 * v46 + 88;
          }
          else
          {
            v47 = *(_DWORD **)(*(_DWORD *)(a2 + 72)
                             + 4 * (v46 % (unsigned int)((*(_DWORD *)(a2 + 76) - *(_DWORD *)(a2 + 72)) >> 2)));
            v48 = a2 + 40;
            if ( v47 )
            {
              while ( 1 )
              {
                v18 = v47[1];
                if ( v18 == v46 )
                  break;
                v47 = (_DWORD *)*v47;
                if ( !v47 )
                {
                  v48 = a2 + 40;
                  goto LABEL_54;
                }
              }
              v48 = (int)(v47 + 2);
            }
          }
LABEL_54:
          if ( v46 != 10 )
          {
            if ( v46 == 9 )
            {
              v13 = v16
                  * (float)(v45
                          + (float)((float)(*(float *)(a2 + 14424) * 0.25)
                                  + (float)((float)(int)(float)((float)((float)(v13 / v16) - v45) * 4.0) * 0.25)));
            }
            else
            {
              v64 = v13 + (float)(*(float *)(v48 + 16) * v16);
              rglFont::add_character_to_mesh(a2, v46, &v64, a8, a9, &v62, a6, a7);
              v16 = v62;
              v13 = v64 + (float)(*(float *)(v48 + 24) * v62);
            }
            v64 = v13;
          }
          ++v44;
        }
        while ( v44 != v33 );
      }
      v11 = a8;
      if ( v56 )
        v49 = *a5 * 0.25;
      else
        v49 = 0.0;
      if ( v22 < (float)(v13 + v49) )
      {
        if ( v56 )
          v50 = *a5 * 0.25;
        else
          v50 = 0.0;
        v22 = v13 + v50;
      }
      v51 = v65 + (float)(v31 * (float)((float)((float)(a5[1] * -0.9) * *(float *)(a2 + 32)) * *(float *)(a2 + 36)));
      v65 = v51;
      v13 = *a8;
      v58 = v33;
      v64 = v13;
      v29 = v33;
      if ( v33 >= v28 )
        goto LABEL_71;
    }
    v41 = *v11 - v23;
    if ( v56 )
      v13 = v41 + (float)(*a5 * 0.25);
    else
      v13 = v41 + 0.0;
    goto LABEL_44;
  }
  v51 = v14;
LABEL_71:
  rglMesh::compute_corner_normals(a6, v18, v19, v20);
  if ( (a10 & 0x110) == 0x110 )
    v52 = *a9 - *v11;
  else
    v52 = (float)(v22 - *v11) + 0.0001;
  result = a1;
  *a1 = v52;
  a1[1] = (float)(v14 - v51) + 0.001;
  return result;
}
