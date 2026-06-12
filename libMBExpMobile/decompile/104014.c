/*
 * func-name: _ZN13Face_instance16mirror_copy_meshEP7rglMeshPiRib
 * func-address: 0x104014
 * export-type: decompile
 * callers: 0x102f90
 * callees: 0x50dac, 0x516b8, 0x51b44, 0x51be0, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xac614, 0xacb9c, 0xf16b8, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Face_instance::mirror_copy_mesh(Face_instance *this, rglMesh *a2, int *a3, int *a4, int a5)
{
  rglMesh *v5; // r9
  int v7; // r0
  unsigned int v8; // r1
  int v9; // r5
  int v10; // r7
  int v11; // r8
  __int64 *v12; // r1
  __int64 v13; // d16
  char *v14; // r8
  int v15; // r6
  int v16; // r0
  int v17; // r4
  unsigned int v18; // r7
  size_t v19; // r1
  bool v20; // cc
  char *v21; // r4
  char *v22; // r5
  unsigned int v23; // r0
  _DWORD *v24; // r2
  int v25; // r10
  const void *v26; // r1
  int v27; // r11
  int v28; // r4
  char *v29; // r6
  __int64 v30; // d16
  float *v31; // r6
  float v32; // r0
  float v33; // s0
  __int64 *v34; // r0
  __int64 v35; // d16
  float *v36; // r1
  char *v37; // r0
  int v38; // r1
  _DWORD *v39; // r2
  unsigned int v40; // r0
  char *v41; // r5
  char *v42; // r11
  int v43; // lr
  int v44; // r6
  int v45; // r1
  int v46; // r2
  int v47; // r0
  unsigned __int16 v48; // r0
  char *v49; // r8
  int v50; // r0
  unsigned int v51; // r9
  char *v52; // r7
  int v53; // r1
  unsigned int v54; // r10
  char *v55; // r4
  int v56; // r0
  __int16 v57; // r1
  int v58; // r0
  int v59; // r0
  __int16 v60; // r1
  int result; // r0
  _DWORD *v63; // [sp+14h] [bp-8009Ch]
  int v64; // [sp+14h] [bp-8009Ch]
  unsigned int v65; // [sp+18h] [bp-80098h]
  int *v67; // [sp+1Ch] [bp-80094h]
  char v68; // [sp+24h] [bp-8008Ch] BYREF
  char v69; // [sp+28h] [bp-80088h] BYREF
  __int64 v70; // [sp+4Ch] [bp-80064h]
  int v71; // [sp+54h] [bp-8005Ch]
  __int64 v72; // [sp+70h] [bp-80040h] BYREF
  int v73; // [sp+78h] [bp-80038h]
  _DWORD v74[131040]; // [sp+80h] [bp-80030h] BYREF

  v5 = a2;
  if ( !*((_BYTE *)a2 + 400) )
  {
    std::vector<rglMesh_face>::operator=((int)a2 + 388, (char **)(*((_DWORD *)a2 + 40) + 388));
    *((_BYTE *)v5 + 400) = 1;
  }
  if ( !*((_BYTE *)v5 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)v5 + 85, (char **)(*((_DWORD *)v5 + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)v5 + 88, (__int64 **)(*((_DWORD *)v5 + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)v5 + 364, (__int64 **)(*((_DWORD *)v5 + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)v5 + 94, (char **)(*((_DWORD *)v5 + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)v5 + 432, *((_DWORD *)v5 + 40) + 432);
    *((_BYTE *)v5 + 401) = 1;
  }
  v7 = -1431655765 * ((*((_DWORD *)v5 + 92) - *((_DWORD *)v5 + 91)) >> 3);
  if ( *((_DWORD *)v5 + 92) != *((_DWORD *)v5 + 91) )
  {
    v8 = 0;
    do
    {
      a3[v8] = v8;
      v74[v8++ + 0x10000] = -1;
      v7 = -1431655765 * ((*((_DWORD *)v5 + 92) - *((_DWORD *)v5 + 91)) >> 3);
    }
    while ( v8 < v7 );
  }
  *a4 = v7;
  if ( v7 >= 1 )
  {
    v9 = 0;
    v10 = 0;
    v11 = v7;
    do
    {
      v12 = (__int64 *)(*((_DWORD *)v5 + 91) + v9);
      if ( *(float *)v12 > 0.001 )
      {
        v13 = *v12;
        v73 = *((_DWORD *)v12 + 2);
        HIDWORD(v72) = HIDWORD(v13);
        *(float *)&v72 = -*(float *)&v13;
        rglMesh::add_vertex((int)v5, &v72);
        a3[v11] = v10;
        v74[v10 + 0x10000] = v11++;
        v7 = *a4;
      }
      ++v10;
      v9 += 24;
    }
    while ( v10 < v7 );
  }
  v14 = &v68;
  v15 = *((_DWORD *)v5 + 85);
  v67 = (int *)((char *)v5 + 340);
  v16 = *((_DWORD *)v5 + 86);
  v17 = v16 - v15;
  v18 = 954437177 * ((v16 - v15) >> 3);
  if ( v16 != v15 )
  {
    v19 = 4;
    if ( v18 > 1 )
      v19 = -477218588 * ((v16 - v15) >> 3);
    memset(v74, 255, v19);
  }
  v20 = v17 < 1;
  v21 = &v68;
  if ( !v20 )
  {
    v22 = &v69;
    v23 = v18 - 1;
    v24 = v74;
    v25 = 0;
    while ( 1 )
    {
      v26 = (const void *)(v15 + v25);
      v65 = v23;
      v27 = *(unsigned __int16 *)(v15 + v25 + 56);
      v63 = v24;
      v28 = v74[v27 + 0x10000];
      if ( v28 < 0 )
      {
        *(_DWORD *)(v15 + v25) = 0;
        v31 = (float *)(*v67 + v25);
        v32 = sqrtf((float)((float)(*v31 * *v31) + (float)(v31[1] * v31[1])) + (float)(v31[2] * v31[2]));
        if ( v32 <= 1.0e-10 )
        {
          v33 = 0.0;
          *v31 = 0.0;
          v31[1] = 1.0;
        }
        else
        {
          *v31 = (float)(1.0 / v32) * *v31;
          v31[1] = (float)(1.0 / v32) * v31[1];
          v33 = (float)(1.0 / v32) * v31[2];
        }
        v21 = v14;
        v31[2] = v33;
        v34 = (__int64 *)(*v67 + v25);
        v35 = *v34;
        *((_DWORD *)v34 + 11) = *((_DWORD *)v34 + 2);
        *(__int64 *)((char *)v34 + 36) = v35;
        v36 = (float *)(*v67 + v25);
        if ( v36[12] <= 0.51 )
        {
          v40 = v65;
          v29 = v22;
          v39 = v63;
          goto LABEL_36;
        }
        v29 = v22;
        qmemcpy(v22, v36, 0x44u);
        *((_WORD *)v14 + 30) = v27;
      }
      else
      {
        v29 = v22;
        qmemcpy(v22, v26, 0x44u);
        *((_WORD *)v14 + 30) = v28;
        v21 = v14;
        *((float *)v14 + 1) = -*((float *)v14 + 1);
        v30 = *(_QWORD *)(v14 + 4);
        v71 = *((_DWORD *)v14 + 3);
        v70 = v30;
      }
      *((_DWORD *)v21 + 18) = 0;
      if ( a5 == 1 )
        *((float *)v21 + 13) = 1.0 - *((float *)v21 + 13);
      v37 = (char *)*((_DWORD *)v5 + 86);
      if ( v37 == *((char **)v5 + 87) )
      {
        std::vector<rglCorner>::_M_emplace_back_aux<rglCorner const&>(v67, v29);
      }
      else
      {
        v38 = 0;
        if ( v37 )
        {
          qmemcpy(v37, v29, 0x48u);
          v38 = *((_DWORD *)v5 + 86);
        }
        *((_DWORD *)v5 + 86) = v38 + 72;
      }
      v39 = v63;
      v40 = v65;
      *v63 = v18++;
LABEL_36:
      v22 = v29;
      if ( !v40 )
        break;
      v14 = v21;
      v25 += 72;
      v24 = v39 + 1;
      v23 = v40 - 1;
      v15 = *v67;
    }
  }
  v41 = (char *)*((_DWORD *)v5 + 97);
  v42 = (char *)*((_DWORD *)v5 + 98);
  if ( v42 - v41 >= 1 )
  {
    v43 = 0;
    v44 = 0;
    v64 = -1431655765 * ((v42 - v41) >> 1);
    while ( 1 )
    {
      v45 = *(unsigned __int16 *)&v41[v43];
      v46 = *(unsigned __int16 *)&v41[v43 + 2];
      *(_WORD *)v21 = *(_WORD *)&v41[v43 + 4];
      *((_DWORD *)v21 - 1) = v45 | (v46 << 16);
      v47 = 0;
      if ( (int)v74[*(unsigned __int16 *)&v41[v43]] >= 0 )
      {
        *((_WORD *)v21 - 2) = v74[*((unsigned __int16 *)v21 - 2)];
        v47 = 1;
      }
      if ( (int)v74[*(unsigned __int16 *)&v41[v43 + 2]] >= 0 )
      {
        *((_WORD *)v21 - 1) = v74[*((unsigned __int16 *)v21 - 1)];
        v47 = 1;
      }
      if ( (int)v74[*(unsigned __int16 *)&v41[v43 + 4]] < 0 )
      {
        if ( !v47 )
          goto LABEL_65;
      }
      else
      {
        *(_WORD *)v21 = v74[*(unsigned __int16 *)v21];
      }
      v48 = *((_WORD *)v21 - 1);
      *((_WORD *)v21 - 1) = *(_WORD *)v21;
      *(_WORD *)v21 = v48;
      if ( v42 == *((char **)v5 + 99) )
      {
        v49 = v21;
        v50 = (v42 - v41) >> 1;
        v51 = -1431655765 * v50;
        v52 = 0;
        v53 = -1431655765 * v50;
        if ( v42 == v41 )
          v53 = 1;
        v54 = v53 - 1431655765 * v50;
        if ( v54 < v51 || v54 > 0x2AAAAAAA )
          v54 = 715827882;
        if ( v54 )
        {
          if ( v54 >= 0x2AAAAAAB )
            sub_3890B0();
          v52 = (char *)operator new(6 * v54);
        }
        v55 = &v52[6 * v51];
        if ( v55 )
        {
          v56 = *((_DWORD *)v49 - 1);
          v57 = *(_WORD *)v49;
          *(_WORD *)v55 = v56;
          *((_WORD *)v55 + 2) = v57;
          *((_WORD *)v55 + 1) = HIWORD(v56);
        }
        v5 = a2;
        if ( v42 != v41 )
          memmove(v52, v41, v42 - v41);
        v42 = v55 + 6;
        if ( v41 )
          operator delete(v41);
        *((_DWORD *)a2 + 97) = v52;
        v21 = v49;
        *((_DWORD *)a2 + 98) = v42;
        *((_DWORD *)a2 + 99) = &v52[6 * v54];
      }
      else
      {
        v58 = 0;
        if ( v42 )
        {
          v59 = *((_DWORD *)v21 - 1);
          v60 = *(_WORD *)v21;
          *(_WORD *)v42 = v59;
          *((_WORD *)v42 + 2) = v60;
          *((_WORD *)v42 + 1) = HIWORD(v59);
          v58 = *((_DWORD *)v5 + 98);
        }
        v42 = (char *)(v58 + 6);
        *((_DWORD *)v5 + 98) = v58 + 6;
      }
LABEL_65:
      if ( ++v44 >= v64 )
        break;
      v43 += 6;
      v41 = (char *)*((_DWORD *)v5 + 97);
    }
  }
  result = 1;
  *((_BYTE *)v5 + 528) = 1;
  *((_BYTE *)v5 + 560) = 1;
  return result;
}
