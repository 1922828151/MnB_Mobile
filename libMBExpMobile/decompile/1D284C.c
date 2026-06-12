/*
 * func-name: _ZN10rglAI_mesh4copyERK15rglMatrix_frame
 * func-address: 0x1d284c
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x1183d0, 0x11851c, 0x11863c
 */

_DWORD *__fastcall rglAI_mesh::copy(_DWORD *a1, float *a2)
{
  float v2; // s0
  float v3; // s4
  float v4; // s2
  float v5; // s16
  float v6; // s18
  float v7; // s19
  float v8; // s26
  float v9; // s22
  float v10; // s24
  float v11; // r0
  float v12; // s25
  float v13; // s24
  float v14; // s26
  _DWORD *result; // r0
  int v16; // r0
  _DWORD *v17; // r3
  int v18; // r1
  _DWORD *v19; // r2
  int v20; // r0
  _DWORD *v21; // r3
  int v22; // r1
  _DWORD *v23; // r2
  int v24; // r0
  int v25; // r3
  int v26; // r1
  int v27; // r2
  _DWORD *i; // r0
  _DWORD *j; // r0
  int v30; // r7
  int v31; // r5
  int v32; // r9
  int v33; // r11
  int v34; // r10
  int v35; // r10
  int v36; // t1
  int v37; // r1
  int v38; // r0
  int v39; // r5
  float v40; // s2
  float v41; // s4
  int v42; // r1
  float v43; // s0
  int v44; // r2
  _DWORD *v45; // r3
  int v46; // r1
  int v47; // r0
  int v48; // r5
  int v49; // r5
  int v50; // r1
  int v51; // r2
  _DWORD *v52; // r3
  _DWORD *v53; // r2
  int v54; // r3
  _DWORD *v55; // r5
  _DWORD *v56; // r1
  int v57; // r2
  int v58; // r5
  _DWORD *v59; // r7
  _DWORD *v60; // r6
  int v61; // r5
  bool v62; // cc
  int v63; // r7
  _DWORD *v64; // r6
  int v65; // r7
  bool v66; // cc

  v2 = a2[5];
  v3 = a2[6] * 0.0;
  v4 = a2[4];
  v5 = a2[12];
  v6 = a2[14];
  v7 = a2[13];
  v8 = v3 - v4;
  v9 = v2 - v3;
  v10 = (float)(v4 * 0.0) - (float)(v2 * 0.0);
  v11 = sqrtf((float)(v10 * v10) + (float)((float)(v9 * v9) + (float)(v8 * v8)));
  if ( v11 <= 1.0e-10 )
  {
    v12 = 1.0;
    v14 = 0.0;
    v13 = 0.0;
  }
  else
  {
    v12 = v8 * (float)(1.0 / v11);
    v13 = v10 * (float)(1.0 / v11);
    v14 = v9 * (float)(1.0 / v11);
  }
  result = (_DWORD *)a1[21];
  if ( result == (int *)((char *)&dword_0 + 2) )
  {
    v16 = dword_7B8FAC;
    if ( dword_7B8FAC )
    {
      v17 = (_DWORD *)dword_7B8FAC;
      v18 = dword_7B8FB4;
      do
      {
        v19 = v17;
        v17 = (_DWORD *)*v17;
      }
      while ( v17 );
      *v19 = *(_DWORD *)(dword_7B8FB4 + 12);
      *(_DWORD *)(v18 + 12) = v16;
      dword_7B8FAC = 0;
      dword_7B8FB0 = 0;
      off_7B8FB8 = 0;
    }
    v20 = dword_7B8FBC;
    if ( dword_7B8FBC )
    {
      v21 = (_DWORD *)dword_7B8FBC;
      v22 = dword_7B8FC4;
      do
      {
        v23 = v21;
        v21 = (_DWORD *)*v21;
      }
      while ( v21 );
      *v23 = *(_DWORD *)(dword_7B8FC4 + 12);
      *(_DWORD *)(v22 + 12) = v20;
      dword_7B8FBC = 0;
      dword_7B8FC0 = 0;
      off_7B8FC8 = 0;
    }
    v24 = dword_7B8FCC;
    if ( dword_7B8FCC )
    {
      v25 = dword_7B8FCC;
      v26 = dword_7B8FD4;
      do
      {
        v27 = v25;
        v25 = *(_DWORD *)(v25 + 16);
      }
      while ( v25 );
      *(_DWORD *)(v27 + 16) = *(_DWORD *)(dword_7B8FD4 + 12);
      *(_DWORD *)(v26 + 12) = v24;
      dword_7B8FCC = 0;
      dword_7B8FD0 = 0;
      off_7B8FD8 = 0;
    }
    for ( i = (_DWORD *)a1[9]; i; i = (_DWORD *)*i )
      i[5] = -1;
    for ( j = (_DWORD *)a1[13]; j; j = (_DWORD *)*j )
      j[13] = -1;
    v30 = a1[17];
    if ( v30 )
    {
      while ( 1 )
      {
        if ( *(_BYTE *)(v30 + 92) )
        {
          v31 = dword_7B8FD4;
          v32 = *(_DWORD *)(dword_7B8FD4 + 12);
          if ( !v32 )
          {
            rglPool<rglAI_mesh_face>::allocate_new_chunk(dword_7B8FD4);
            v32 = *(_DWORD *)(v31 + 12);
          }
          *(_DWORD *)(v31 + 12) = *(_DWORD *)(v32 + 16);
          *(_DWORD *)(v32 + 16) = 0;
          *(_DWORD *)(v32 + 24) = 0;
          *(_DWORD *)(v32 + 20) = 0;
          *(_DWORD *)(v32 + 88) = 1;
          *(_BYTE *)(v32 + 92) = 0;
          *(_DWORD *)(v32 + 96) = 0;
          *(_QWORD *)v32 = 0;
          *(_QWORD *)(v32 + 8) = 0;
          *(_QWORD *)(v32 + 52) = 0;
          *(_QWORD *)(v32 + 60) = 0;
          *(_DWORD *)(v32 + 68) = 0;
          *(_BYTE *)(v32 + 100) = 1;
          *(_QWORD *)(v32 + 28) = 0;
          *(_QWORD *)(v32 + 36) = 0;
          *(_DWORD *)(v32 + 44) = 0;
          *(_DWORD *)(v32 + 48) = 1065353216;
          *(_QWORD *)(v32 + 72) = 0;
          *(_QWORD *)(v32 + 80) = 0;
          if ( dword_7B8FCC )
            *(_DWORD *)(dword_7B8FD0 + 16) = v32;
          else
            dword_7B8FCC = v32;
          v33 = 0;
          dword_7B8FD0 = v32;
          off_7B8FD8 = (_UNKNOWN *)((char *)off_7B8FD8 + 1);
          *(_DWORD *)(v32 + 68) = *(_DWORD *)(v30 + 68);
          if ( *(int *)(v30 + 68) >= 1 )
            break;
        }
LABEL_76:
        v30 = *(_DWORD *)(v30 + 16);
        if ( !v30 )
          goto LABEL_77;
      }
      while ( 1 )
      {
        v34 = v30 + 4 * v33;
        v36 = *(_DWORD *)(v34 + 52);
        v35 = v34 + 52;
        v37 = *(_DWORD *)(v36 + 20);
        if ( v37 < 0 )
          goto LABEL_33;
        v38 = dword_7B8FAC;
        if ( v37 >= 1 )
        {
          do
          {
            v38 = *(_DWORD *)v38;
            --v37;
          }
          while ( v37 );
        }
        if ( !v38 )
        {
LABEL_33:
          v39 = dword_7B8FB4;
          v38 = *(_DWORD *)(dword_7B8FB4 + 12);
          if ( !v38 )
          {
            rglPool<rglAI_mesh_vertex>::allocate_new_chunk(dword_7B8FB4);
            v38 = *(_DWORD *)(v39 + 12);
          }
          *(_DWORD *)(v39 + 12) = *(_DWORD *)v38;
          *(_DWORD *)(v38 + 20) = 0;
          *(_QWORD *)v38 = 0;
          *(_QWORD *)(v38 + 8) = 0;
          *(_BYTE *)(v38 + 16) = 0;
          if ( dword_7B8FAC )
            *(_DWORD *)dword_7B8FB0 = v38;
          else
            dword_7B8FAC = v38;
          dword_7B8FB0 = v38;
          off_7B8FB8 = (_UNKNOWN *)((char *)off_7B8FB8 + 1);
          v40 = *(float *)(*(_DWORD *)v35 + 8) - v7;
          v41 = *(float *)(*(_DWORD *)v35 + 4) - v5;
          v42 = -1;
          v43 = *(float *)(*(_DWORD *)v35 + 12) - v6;
          *(float *)(v38 + 4) = (float)((float)(v14 * v41) + (float)(v12 * v40)) + (float)(v13 * v43);
          *(float *)(v38 + 8) = (float)((float)((float)((float)(v13 * 0.0) - v12) * v41)
                                      + (float)((float)(v14 - (float)(v13 * 0.0)) * v40))
                              + (float)((float)((float)(v12 * 0.0) - (float)(v14 * 0.0)) * v43);
          *(float *)(v38 + 12) = v43 + (float)((float)(v41 * 0.0) + (float)(v40 * 0.0));
          if ( v38 )
          {
            v44 = 0;
            v45 = (_DWORD *)dword_7B8FAC;
            while ( v45 )
            {
              if ( v45 == (_DWORD *)v38 )
              {
                v42 = v44;
                break;
              }
              v45 = (_DWORD *)*v45;
              ++v44;
            }
          }
          *(_DWORD *)(*(_DWORD *)v35 + 20) = v42;
        }
        *(_DWORD *)(v32 + 4 * v33 + 52) = v38;
        v46 = *(_DWORD *)(*(_DWORD *)(v30 + 4 * v33) + 52);
        if ( v46 < 0 )
          goto LABEL_49;
        v47 = dword_7B8FBC;
        if ( v46 >= 1 )
        {
          do
          {
            v47 = *(_DWORD *)v47;
            --v46;
          }
          while ( v46 );
        }
        if ( !v47 )
        {
LABEL_49:
          v48 = dword_7B8FC4;
          v47 = *(_DWORD *)(dword_7B8FC4 + 12);
          if ( !v47 )
          {
            rglPool<rglAI_mesh_edge>::allocate_new_chunk(dword_7B8FC4);
            v47 = *(_DWORD *)(v48 + 12);
          }
          *(_DWORD *)(v48 + 12) = *(_DWORD *)v47;
          *(_QWORD *)(v47 + 9) = 0;
          *(_QWORD *)(v47 + 17) = 0;
          *(_QWORD *)v47 = 0;
          *(_QWORD *)(v47 + 8) = 0;
          *(_DWORD *)(v47 + 28) = 1065353216;
          *(_DWORD *)(v47 + 32) = 1065353216;
          *(_QWORD *)(v47 + 52) = 0;
          *(_QWORD *)(v47 + 60) = 0;
          *(_QWORD *)(v47 + 36) = 0;
          *(_QWORD *)(v47 + 44) = 0;
          if ( dword_7B8FBC )
            *(_DWORD *)dword_7B8FC0 = v47;
          else
            dword_7B8FBC = v47;
          v49 = -1;
          dword_7B8FC0 = v47;
          off_7B8FC8 = (_UNKNOWN *)((char *)off_7B8FC8 + 1);
          v50 = -1;
          if ( v47 )
          {
            v51 = 0;
            v49 = -1;
            v52 = (_DWORD *)dword_7B8FBC;
            if ( dword_7B8FBC )
            {
              while ( v52 != (_DWORD *)v47 )
              {
                v52 = (_DWORD *)*v52;
                ++v51;
                if ( !v52 )
                {
                  v49 = -1;
                  goto LABEL_60;
                }
              }
              v49 = v51;
            }
          }
LABEL_60:
          *(_DWORD *)(*(_DWORD *)(v30 + 4 * v33) + 52) = v49;
          v53 = *(_DWORD **)(v30 + 4 * v33);
          if ( v53 )
          {
            v54 = 0;
            v55 = (_DWORD *)a1[13];
            while ( v55 )
            {
              if ( v55 == v53 )
              {
                v50 = v54;
                break;
              }
              v55 = (_DWORD *)*v55;
              ++v54;
            }
          }
          *(_DWORD *)(v47 + 52) = v50;
        }
        v56 = *(_DWORD **)(v32 + 4 * v33);
        if ( !v56 )
          goto LABEL_73;
        v57 = v56[4];
        if ( v56[3] == v32 )
          break;
        if ( v57 == v32 )
          goto LABEL_71;
LABEL_72:
        *(_DWORD *)(v32 + 4 * v33) = 0;
LABEL_73:
        if ( v47 )
        {
          *(_DWORD *)(v32 + 4 * v33) = v47;
          *(_DWORD *)(v47 + 4 * (*(_DWORD *)(v47 + 20))++ + 12) = v32;
        }
        if ( ++v33 >= *(_DWORD *)(v30 + 68) )
          goto LABEL_76;
      }
      v56[3] = v57;
LABEL_71:
      v56[4] = 0;
      --v56[5];
      goto LABEL_72;
    }
LABEL_77:
    result = (_DWORD *)dword_7B8FBC;
    if ( dword_7B8FBC )
    {
      do
      {
        v58 = result[13];
        v59 = 0;
        v60 = 0;
        if ( v58 >= 0 )
        {
          v60 = (_DWORD *)a1[13];
          if ( v58 >= 1 )
          {
            do
            {
              v60 = (_DWORD *)*v60;
              --v58;
            }
            while ( v58 );
          }
        }
        v61 = *(_DWORD *)(v60[1] + 20);
        v62 = v61 < 0;
        if ( v61 >= 0 )
        {
          v59 = (_DWORD *)dword_7B8FAC;
          v62 = v61 < 1;
        }
        if ( !v62 )
        {
          do
          {
            v59 = (_DWORD *)*v59;
            --v61;
          }
          while ( v61 );
        }
        result[1] = v59;
        v63 = v60[2];
        v64 = 0;
        v65 = *(_DWORD *)(v63 + 20);
        v66 = v65 < 0;
        if ( v65 >= 0 )
        {
          v64 = (_DWORD *)dword_7B8FAC;
          v66 = v65 < 1;
        }
        if ( !v66 )
        {
          do
          {
            v64 = (_DWORD *)*v64;
            --v65;
          }
          while ( v65 );
        }
        result[2] = v64;
        result = (_DWORD *)*result;
      }
      while ( result );
    }
  }
  return result;
}
