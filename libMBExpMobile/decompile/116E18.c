/*
 * func-name: _ZN10rglAI_mesh8add_faceEiRKiS1_S1_S1_S1_S1_S1_S1_
 * func-address: 0x116e18
 * export-type: decompile
 * callers: 0xded48, 0x1d31a0
 * callees: 0x1183d0
 */

int __fastcall rglAI_mesh::add_face(
        rglAI_mesh *this,
        int a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        int *a10)
{
  int v12; // r5
  int result; // r0
  _DWORD *v16; // r7
  int v17; // r1
  _DWORD *v18; // r6
  bool v19; // cc
  int v20; // r1
  bool v21; // cc
  _DWORD *v22; // r5
  int v23; // r1
  _DWORD *v24; // r3
  bool v25; // cc
  int v26; // r1
  bool v27; // cc
  _DWORD *v28; // r1
  int v29; // r2
  bool v30; // cc
  _DWORD *v31; // r2
  int v32; // r3
  int v33; // r2
  _DWORD *v34; // r1
  bool v35; // cc
  _DWORD *v36; // r2
  int v37; // r3
  int v38; // r2
  _DWORD *v39; // r1
  bool v40; // cc
  _DWORD *v41; // r2
  int v42; // r3
  int v43; // r2
  _DWORD *v44; // r1
  bool v45; // cc
  _DWORD *v46; // r2
  int v47; // r3

  v12 = *((_DWORD *)this + 19);
  result = *(_DWORD *)(v12 + 12);
  if ( !result )
  {
    rglPool<rglAI_mesh_face>::allocate_new_chunk(v12);
    result = *(_DWORD *)(v12 + 12);
  }
  *(_DWORD *)(v12 + 12) = *(_DWORD *)(result + 16);
  *(_DWORD *)(result + 16) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 88) = 1;
  *(_BYTE *)(result + 92) = 0;
  *(_DWORD *)(result + 96) = 0;
  *(_QWORD *)result = 0;
  *(_QWORD *)(result + 8) = 0;
  *(_QWORD *)(result + 52) = 0;
  *(_QWORD *)(result + 60) = 0;
  *(_DWORD *)(result + 68) = 0;
  *(_BYTE *)(result + 100) = 1;
  *(_QWORD *)(result + 28) = 0;
  *(_QWORD *)(result + 36) = 0;
  *(_DWORD *)(result + 44) = 0;
  *(_DWORD *)(result + 48) = 1065353216;
  *(_QWORD *)(result + 72) = 0;
  *(_QWORD *)(result + 80) = 0;
  if ( *((_DWORD *)this + 17) )
    *(_DWORD *)(*((_DWORD *)this + 18) + 16) = result;
  else
    *((_DWORD *)this + 17) = result;
  *((_DWORD *)this + 18) = result;
  ++*((_DWORD *)this + 20);
  *(_DWORD *)(result + 68) = a2;
  v16 = 0;
  v17 = *a3;
  v18 = 0;
  v19 = v17 < 0;
  if ( v17 >= 0 )
  {
    v16 = (_DWORD *)*((_DWORD *)this + 9);
    v19 = v17 < 1;
  }
  if ( !v19 )
  {
    do
    {
      v16 = (_DWORD *)*v16;
      --v17;
    }
    while ( v17 );
  }
  *(_DWORD *)(result + 52) = v16;
  v20 = *a4;
  v21 = *a4 < 0;
  if ( *a4 >= 0 )
  {
    v18 = (_DWORD *)*((_DWORD *)this + 9);
    v21 = v20 < 1;
  }
  if ( !v21 )
  {
    do
    {
      v18 = (_DWORD *)*v18;
      --v20;
    }
    while ( v20 );
  }
  *(_DWORD *)(result + 56) = v18;
  v22 = 0;
  v23 = *a5;
  v24 = 0;
  v25 = *a5 < 0;
  if ( *a5 >= 0 )
  {
    v22 = (_DWORD *)*((_DWORD *)this + 9);
    v25 = v23 < 1;
  }
  if ( !v25 )
  {
    do
    {
      v22 = (_DWORD *)*v22;
      --v23;
    }
    while ( v23 );
  }
  *(_DWORD *)(result + 60) = v22;
  v26 = *a6;
  v27 = *a6 < 0;
  if ( *a6 >= 0 )
  {
    v24 = (_DWORD *)*((_DWORD *)this + 9);
    v27 = v26 < 1;
  }
  if ( !v27 )
  {
    do
    {
      v24 = (_DWORD *)*v24;
      --v26;
    }
    while ( v26 );
  }
  *(_DWORD *)(result + 64) = v24;
  v28 = 0;
  v29 = *a7;
  v30 = *a7 < 0;
  if ( *a7 >= 0 )
  {
    v28 = (_DWORD *)*((_DWORD *)this + 13);
    v30 = v29 < 1;
  }
  if ( !v30 )
  {
    do
    {
      v28 = (_DWORD *)*v28;
      --v29;
    }
    while ( v29 );
  }
  v31 = *(_DWORD **)result;
  if ( *(_DWORD *)result )
  {
    v32 = v31[4];
    if ( v31[3] == result )
    {
      v31[3] = v32;
    }
    else if ( v32 != result )
    {
LABEL_32:
      *(_DWORD *)result = 0;
      goto LABEL_33;
    }
    v31[4] = 0;
    --v31[5];
    goto LABEL_32;
  }
LABEL_33:
  if ( v28 )
  {
    *(_DWORD *)result = v28;
    v28[v28[5]++ + 3] = result;
  }
  v33 = *a8;
  v34 = 0;
  v35 = *a8 < 0;
  if ( *a8 >= 0 )
  {
    v34 = (_DWORD *)*((_DWORD *)this + 13);
    v35 = v33 < 1;
  }
  if ( !v35 )
  {
    do
    {
      v34 = (_DWORD *)*v34;
      --v33;
    }
    while ( v33 );
  }
  v36 = *(_DWORD **)(result + 4);
  if ( v36 )
  {
    v37 = v36[4];
    if ( v36[3] == result )
    {
      v36[3] = v37;
    }
    else if ( v37 != result )
    {
LABEL_45:
      *(_DWORD *)(result + 4) = 0;
      goto LABEL_46;
    }
    v36[4] = 0;
    --v36[5];
    goto LABEL_45;
  }
LABEL_46:
  if ( v34 )
  {
    *(_DWORD *)(result + 4) = v34;
    v34[v34[5]++ + 3] = result;
  }
  v38 = *a9;
  v39 = 0;
  v40 = *a9 < 0;
  if ( *a9 >= 0 )
  {
    v39 = (_DWORD *)*((_DWORD *)this + 13);
    v40 = v38 < 1;
  }
  if ( !v40 )
  {
    do
    {
      v39 = (_DWORD *)*v39;
      --v38;
    }
    while ( v38 );
  }
  v41 = *(_DWORD **)(result + 8);
  if ( v41 )
  {
    v42 = v41[4];
    if ( v41[3] == result )
    {
      v41[3] = v42;
    }
    else if ( v42 != result )
    {
LABEL_58:
      *(_DWORD *)(result + 8) = 0;
      goto LABEL_59;
    }
    v41[4] = 0;
    --v41[5];
    goto LABEL_58;
  }
LABEL_59:
  if ( v39 )
  {
    *(_DWORD *)(result + 8) = v39;
    v39[v39[5]++ + 3] = result;
  }
  v43 = *a10;
  v44 = 0;
  v45 = *a10 < 0;
  if ( *a10 >= 0 )
  {
    v44 = (_DWORD *)*((_DWORD *)this + 13);
    v45 = v43 < 1;
  }
  if ( !v45 )
  {
    do
    {
      v44 = (_DWORD *)*v44;
      --v43;
    }
    while ( v43 );
  }
  v46 = *(_DWORD **)(result + 12);
  if ( v46 )
  {
    v47 = v46[4];
    if ( v46[3] == result )
    {
      v46[3] = v47;
    }
    else if ( v47 != result )
    {
LABEL_71:
      *(_DWORD *)(result + 12) = 0;
      goto LABEL_72;
    }
    v46[4] = 0;
    --v46[5];
    goto LABEL_71;
  }
LABEL_72:
  if ( v44 )
  {
    *(_DWORD *)(result + 12) = v44;
    v44[v44[5] + 3] = result;
    result = v44[5] + 1;
    v44[5] = result;
  }
  return result;
}
