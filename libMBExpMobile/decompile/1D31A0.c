/*
 * func-name: _ZN10rglAI_mesh5pasteERK15rglMatrix_frame
 * func-address: 0x1d31a0
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x116e18, 0x11851c, 0x11863c
 */

void *__fastcall rglAI_mesh::paste(int a1, float *a2)
{
  float v3; // s0
  float v4; // s4
  float v5; // s2
  float v6; // s16
  float v7; // s18
  float v8; // s20
  float v9; // s22
  float v10; // s26
  float v11; // s24
  float v12; // r0
  float v13; // s24
  float v14; // s22
  float v15; // s26
  int *i; // r1
  int *j; // r0
  int k; // r1
  int v19; // r10
  int v20; // r8
  int m; // r6
  float v22; // s2
  float v23; // s4
  float v24; // s0
  int v25; // r5
  int v26; // r0
  _DWORD *v27; // r6
  _DWORD *v28; // r0
  int v29; // r11
  int v30; // r7
  int v31; // r1
  _DWORD *v32; // r2
  _DWORD *v33; // r0
  int v34; // r1
  _DWORD *v35; // r2
  int v36; // r5
  int v37; // r0
  int v38; // r3
  _DWORD *v39; // r7
  int v40; // r1
  bool v41; // cc
  _DWORD *v42; // r2
  bool v43; // cc
  void *result; // r0
  _DWORD *v45; // r5
  _DWORD *v46; // r2
  int v47; // r0
  int v48; // r1
  int v49; // r7
  int v50; // r3
  _DWORD *v51; // r6
  _DWORD *v52; // r2
  int v53; // r3
  _DWORD *v54; // r6
  _DWORD *v55; // r2
  int v56; // r0
  int v57; // r7
  int v58; // r3
  _DWORD *v59; // r6
  _DWORD *v60; // r2
  int v61; // r3
  _DWORD *v62; // r6
  int v63; // r0
  int v64; // r7
  int v65; // r3
  _DWORD *v66; // r6
  _DWORD *v67; // r2
  int v68; // r3
  _DWORD *v69; // r6
  _DWORD *v70; // r2
  int v71; // r0
  int v72; // r7
  int v73; // r3
  _DWORD *v74; // r6
  _DWORD *v75; // r2
  int v76; // r3
  _DWORD *v77; // r6
  int v78; // [sp+38h] [bp-88h] BYREF
  int v79; // [sp+3Ch] [bp-84h] BYREF
  int v80; // [sp+40h] [bp-80h] BYREF
  int v81; // [sp+44h] [bp-7Ch] BYREF
  int v82; // [sp+48h] [bp-78h] BYREF
  int v83; // [sp+4Ch] [bp-74h] BYREF
  int v84; // [sp+50h] [bp-70h] BYREF
  int v85; // [sp+54h] [bp-6Ch] BYREF

  v3 = a2[5];
  v4 = a2[6] * 0.0;
  v5 = a2[4];
  v6 = a2[12];
  v7 = a2[14];
  v8 = a2[13];
  v9 = v4 - v5;
  v10 = v3 - v4;
  v11 = (float)(v5 * 0.0) - (float)(v3 * 0.0);
  v12 = sqrtf((float)(v11 * v11) + (float)((float)(v10 * v10) + (float)(v9 * v9)));
  if ( v12 <= 1.0e-10 )
  {
    v14 = 1.0;
    v15 = 0.0;
    v13 = 0.0;
  }
  else
  {
    v13 = v11 * (float)(1.0 / v12);
    v14 = v9 * (float)(1.0 / v12);
    v15 = v10 * (float)(1.0 / v12);
  }
  *(_DWORD *)(a1 + 88) = 0;
  for ( i = *(int **)(a1 + 36); i; i = (int *)*i )
    *((_BYTE *)i + 16) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  for ( j = *(int **)(a1 + 52); j; j = (int *)*j )
    *((_BYTE *)j + 24) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  for ( k = *(_DWORD *)(a1 + 68); k; k = *(_DWORD *)(k + 16) )
    *(_BYTE *)(k + 92) = 0;
  v19 = *(_DWORD *)(a1 + 48);
  v20 = *(_DWORD *)(a1 + 64);
  for ( m = dword_7B8FAC; m; m = *(_DWORD *)m )
  {
    v22 = *(float *)(m + 4);
    v23 = *(float *)(m + 8);
    v24 = *(float *)(m + 12);
    v25 = *(_DWORD *)(a1 + 44);
    v26 = *(_DWORD *)(v25 + 12);
    if ( !v26 )
    {
      rglPool<rglAI_mesh_vertex>::allocate_new_chunk(*(_DWORD *)(a1 + 44));
      v26 = *(_DWORD *)(v25 + 12);
    }
    *(_DWORD *)(v25 + 12) = *(_DWORD *)v26;
    *(_DWORD *)(v26 + 20) = 0;
    *(_QWORD *)v26 = 0;
    *(_QWORD *)(v26 + 8) = 0;
    *(_BYTE *)(v26 + 16) = 0;
    if ( *(_DWORD *)(a1 + 36) )
      **(_DWORD **)(a1 + 40) = v26;
    else
      *(_DWORD *)(a1 + 36) = v26;
    *(_DWORD *)(a1 + 40) = v26;
    ++*(_DWORD *)(a1 + 48);
    *(float *)(v26 + 4) = v6
                        + (float)((float)((float)(v15 * v22) + (float)((float)((float)(v13 * 0.0) - v14) * v23))
                                + (float)(v24 * 0.0));
    *(float *)(v26 + 8) = v8
                        + (float)((float)((float)(v14 * v22) + (float)((float)(v15 - (float)(v13 * 0.0)) * v23))
                                + (float)(v24 * 0.0));
    *(float *)(v26 + 12) = v7
                         + (float)(v24
                                 + (float)((float)(v13 * v22)
                                         + (float)((float)((float)(v14 * 0.0) - (float)(v15 * 0.0)) * v23)));
  }
  v27 = (_DWORD *)dword_7B8FBC;
  if ( dword_7B8FBC )
  {
    do
    {
      v28 = (_DWORD *)v27[1];
      v29 = -1;
      v30 = -1;
      if ( v28 )
      {
        v31 = 0;
        v32 = (_DWORD *)dword_7B8FAC;
        v30 = -1;
        if ( dword_7B8FAC )
        {
          while ( v32 != v28 )
          {
            v32 = (_DWORD *)*v32;
            ++v31;
            if ( !v32 )
            {
              v30 = -1;
              goto LABEL_26;
            }
          }
          v30 = v31;
        }
      }
LABEL_26:
      v33 = (_DWORD *)v27[2];
      if ( v33 )
      {
        v34 = 0;
        v35 = (_DWORD *)dword_7B8FAC;
        while ( v35 )
        {
          if ( v35 == v33 )
          {
            v29 = v34;
            break;
          }
          v35 = (_DWORD *)*v35;
          ++v34;
        }
      }
      v36 = *(_DWORD *)(a1 + 60);
      v37 = *(_DWORD *)(v36 + 12);
      if ( !v37 )
      {
        rglPool<rglAI_mesh_edge>::allocate_new_chunk(*(_DWORD *)(a1 + 60));
        v37 = *(_DWORD *)(v36 + 12);
      }
      v38 = v30 + v19;
      *(_DWORD *)(v36 + 12) = *(_DWORD *)v37;
      v39 = 0;
      v40 = v29 + v19;
      *(_QWORD *)(v37 + 9) = 0;
      *(_QWORD *)(v37 + 17) = 0;
      *(_QWORD *)v37 = 0;
      *(_QWORD *)(v37 + 8) = 0;
      *(_DWORD *)(v37 + 28) = 1065353216;
      *(_DWORD *)(v37 + 32) = 1065353216;
      *(_QWORD *)(v37 + 52) = 0;
      *(_QWORD *)(v37 + 60) = 0;
      *(_QWORD *)(v37 + 36) = 0;
      *(_QWORD *)(v37 + 44) = 0;
      if ( *(_DWORD *)(a1 + 52) )
        **(_DWORD **)(a1 + 56) = v37;
      else
        *(_DWORD *)(a1 + 52) = v37;
      v41 = v38 < 0;
      *(_DWORD *)(a1 + 56) = v37;
      ++*(_DWORD *)(a1 + 64);
      if ( v38 >= 0 )
        v39 = *(_DWORD **)(a1 + 36);
      v42 = 0;
      if ( v38 >= 0 )
        v41 = v38 < 1;
      if ( !v41 )
      {
        do
        {
          v39 = (_DWORD *)*v39;
          --v38;
        }
        while ( v38 );
      }
      *(_DWORD *)(v37 + 4) = v39;
      v43 = v40 < 0;
      if ( v40 >= 0 )
      {
        v42 = *(_DWORD **)(a1 + 36);
        v43 = v40 < 1;
      }
      if ( !v43 )
      {
        do
        {
          v42 = (_DWORD *)*v42;
          --v40;
        }
        while ( v40 );
      }
      *(_DWORD *)(v37 + 8) = v42;
      v27 = (_DWORD *)*v27;
    }
    while ( v27 );
  }
  result = &basic_game;
  v45 = (_DWORD *)dword_7B8FCC;
  if ( dword_7B8FCC )
  {
    do
    {
      v46 = (_DWORD *)v45[13];
      v47 = -1;
      v48 = v45[17];
      v49 = -1;
      if ( v46 )
      {
        v50 = 0;
        v51 = (_DWORD *)dword_7B8FAC;
        v49 = -1;
        if ( dword_7B8FAC )
        {
          while ( v51 != v46 )
          {
            v51 = (_DWORD *)*v51;
            ++v50;
            if ( !v51 )
            {
              v49 = -1;
              goto LABEL_55;
            }
          }
          v49 = v50;
        }
      }
LABEL_55:
      v85 = v49 + v19;
      v52 = (_DWORD *)v45[14];
      if ( v52 )
      {
        v53 = 0;
        v54 = (_DWORD *)dword_7B8FAC;
        while ( v54 )
        {
          if ( v54 == v52 )
          {
            v47 = v53;
            break;
          }
          v54 = (_DWORD *)*v54;
          ++v53;
        }
      }
      v84 = v47 + v19;
      v55 = (_DWORD *)v45[15];
      v56 = -1;
      v57 = -1;
      if ( v55 )
      {
        v58 = 0;
        v59 = (_DWORD *)dword_7B8FAC;
        v57 = -1;
        if ( dword_7B8FAC )
        {
          while ( v59 != v55 )
          {
            v59 = (_DWORD *)*v59;
            ++v58;
            if ( !v59 )
            {
              v57 = -1;
              goto LABEL_67;
            }
          }
          v57 = v58;
        }
      }
LABEL_67:
      v83 = v57 + v19;
      v60 = (_DWORD *)v45[16];
      if ( v60 )
      {
        v61 = 0;
        v62 = (_DWORD *)dword_7B8FAC;
        while ( v62 )
        {
          if ( v62 == v60 )
          {
            v56 = v61;
            break;
          }
          v62 = (_DWORD *)*v62;
          ++v61;
        }
      }
      v82 = v56 + v19;
      v63 = -1;
      v64 = -1;
      if ( *v45 )
      {
        v65 = 0;
        v66 = (_DWORD *)dword_7B8FBC;
        v64 = -1;
        if ( dword_7B8FBC )
        {
          while ( v66 != (_DWORD *)*v45 )
          {
            v66 = (_DWORD *)*v66;
            ++v65;
            if ( !v66 )
            {
              v64 = -1;
              goto LABEL_79;
            }
          }
          v64 = v65;
        }
      }
LABEL_79:
      v81 = v64 + v20;
      v67 = (_DWORD *)v45[1];
      if ( v67 )
      {
        v68 = 0;
        v69 = (_DWORD *)dword_7B8FBC;
        while ( v69 )
        {
          if ( v69 == v67 )
          {
            v63 = v68;
            break;
          }
          v69 = (_DWORD *)*v69;
          ++v68;
        }
      }
      v80 = v63 + v20;
      v70 = (_DWORD *)v45[2];
      v71 = -1;
      v72 = -1;
      if ( v70 )
      {
        v73 = 0;
        v74 = (_DWORD *)dword_7B8FBC;
        v72 = -1;
        if ( dword_7B8FBC )
        {
          while ( v74 != v70 )
          {
            v74 = (_DWORD *)*v74;
            ++v73;
            if ( !v74 )
            {
              v72 = -1;
              goto LABEL_91;
            }
          }
          v72 = v73;
        }
      }
LABEL_91:
      v79 = v72 + v20;
      v75 = (_DWORD *)v45[3];
      if ( v75 )
      {
        v76 = 0;
        v77 = (_DWORD *)dword_7B8FBC;
        while ( v77 )
        {
          if ( v77 == v75 )
          {
            v71 = v76;
            break;
          }
          v77 = (_DWORD *)*v77;
          ++v76;
        }
      }
      v78 = v71 + v20;
      result = (void *)rglAI_mesh::add_face((rglAI_mesh *)a1, v48, &v85, &v84, &v83, &v82, &v81, &v80, &v79, &v78);
      v45 = (_DWORD *)v45[4];
    }
    while ( v45 );
  }
  return result;
}
