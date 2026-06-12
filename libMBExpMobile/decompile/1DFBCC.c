/*
 * func-name: _ZN7rglMesh13add_line_listERKfiPS0_iRKm
 * func-address: 0x1dfbcc
 * export-type: decompile
 * callers: none
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4, 0x3518fc, 0x351a4c, 0x3a1134
 */

int __fastcall rglMesh::add_line_list(rglMesh *this, float *a2, int a3, const float *a4, int a5, unsigned int *a6)
{
  int v8; // r0
  float v9; // s16
  float v10; // s20
  float v11; // s24
  float v12; // s0
  int v13; // r0
  float v14; // s22
  float v15; // s4
  __int16 v16; // r11
  float v17; // s24
  float v18; // s24
  __int16 v19; // r9
  __int16 v20; // r7
  rglMesh *v21; // r0
  float *v22; // r1
  float v23; // s24
  __int16 v24; // r0
  float v25; // s26
  __int16 v26; // r8
  __int16 v27; // r9
  __int16 v28; // r8
  int v29; // r0
  int v30; // r2
  unsigned int v31; // r7
  int v32; // r0
  int v33; // r2
  unsigned int v34; // r7
  int result; // r0
  int *v36; // [sp+18h] [bp-160h]
  int v37; // [sp+1Ch] [bp-15Ch]
  __int16 v40; // [sp+28h] [bp-150h]
  int v41; // [sp+2Ch] [bp-14Ch]
  int v42; // [sp+30h] [bp-148h]
  __int16 v43; // [sp+34h] [bp-144h]
  int v44; // [sp+38h] [bp-140h] BYREF
  int v45; // [sp+3Ch] [bp-13Ch] BYREF
  float v46[3]; // [sp+40h] [bp-138h] BYREF
  int v47; // [sp+4Ch] [bp-12Ch] BYREF
  float v48[3]; // [sp+50h] [bp-128h] BYREF
  int v49; // [sp+5Ch] [bp-11Ch] BYREF
  _DWORD v50[2]; // [sp+60h] [bp-118h] BYREF
  __int64 v51; // [sp+68h] [bp-110h] BYREF
  int v52; // [sp+70h] [bp-108h]
  float v53[4]; // [sp+78h] [bp-100h] BYREF
  __int64 v54; // [sp+88h] [bp-F0h] BYREF
  float v55; // [sp+90h] [bp-E8h]
  unsigned __int64 v56; // [sp+98h] [bp-E0h] BYREF
  float v57; // [sp+A0h] [bp-D8h]
  float v58[4]; // [sp+A8h] [bp-D0h] BYREF
  __int64 v59; // [sp+B8h] [bp-C0h] BYREF
  float v60; // [sp+C0h] [bp-B8h]
  unsigned __int64 v61; // [sp+C8h] [bp-B0h] BYREF
  float v62; // [sp+D0h] [bp-A8h]
  float v63[4]; // [sp+D8h] [bp-A0h] BYREF
  __int64 v64; // [sp+E8h] [bp-90h] BYREF
  float v65; // [sp+F0h] [bp-88h]
  __int64 v66; // [sp+F8h] [bp-80h] BYREF
  float v67; // [sp+100h] [bp-78h]
  __int64 v68; // [sp+108h] [bp-70h] BYREF
  float v69; // [sp+110h] [bp-68h]

  if ( (byte_3D9F90 & 1) == 0 && _cxa_guard_acquire((__guard *)&byte_3D9F90) )
  {
    *(_QWORD *)&dword_3D9FA8 = 0x3EE666663F47AE14LL;
    _cxa_guard_release((__guard *)&byte_3D9F90);
  }
  if ( (byte_3D9F94 & 1) == 0 && _cxa_guard_acquire((__guard *)&byte_3D9F94) )
  {
    dbl_3D9FB0 = 0.0;
    _cxa_guard_release((__guard *)&byte_3D9F94);
  }
  v8 = a5;
  if ( a5 >= 1 )
  {
    v36 = (int *)((char *)this + 388);
    v37 = a3 - 1;
    v9 = 1.0 / (float)a5;
    v10 = v9 * -2.0;
    do
    {
      v11 = v10;
      v42 = v8;
      v10 = v9 + v10;
      v41 = a3 % a5;
      v12 = *a2;
      v13 = a3 % a5 - 1;
      if ( v13 < 0 )
        v13 = 0;
      v14 = v12 + a4[v41];
      if ( v13 == v37 )
        v13 = 0;
      v15 = a4[v13];
      *(float *)&v68 = v11;
      *((float *)&v68 + 1) = v12 + v15;
      v69 = 0.0;
      v16 = rglMesh::add_vertex((int)this, &v68);
      if ( fabsf(v14 - (float)(v12 + v15)) <= (float)(v10 - v11) )
      {
        v23 = v69;
        v56 = __PAIR64__(LODWORD(v14), LODWORD(v10));
        v57 = v69;
        v19 = rglMesh::add_vertex((int)this, (__int64 *)&v56);
        *(float *)&v54 = v10;
        *((float *)&v54 + 1) = v14 + 0.004;
        v55 = v23;
        v24 = rglMesh::add_vertex((int)this, &v54);
        v22 = v53;
        v20 = v24;
        v21 = this;
        LODWORD(v53[0]) = v68;
        v53[1] = *((float *)&v68 + 1) + 0.004;
        v53[2] = v23;
      }
      else
      {
        v17 = *((float *)&v68 + 1);
        if ( (float)(v14 - *((float *)&v68 + 1)) <= 0.0 )
        {
          v25 = v69;
          v61 = __PAIR64__(LODWORD(v14), LODWORD(v10));
          v62 = v69;
          v19 = rglMesh::add_vertex((int)this, (__int64 *)&v61);
          *(float *)&v59 = v10 + 0.004;
          *((float *)&v59 + 1) = v14;
          v60 = v25;
          v20 = rglMesh::add_vertex((int)this, &v59);
          v21 = this;
          v22 = v58;
          v58[0] = *(float *)&v68 + 0.004;
          v58[1] = v17;
          v58[2] = v25;
        }
        else
        {
          *(float *)&v66 = *(float *)&v68 + 0.004;
          HIDWORD(v66) = HIDWORD(v68);
          v18 = v69;
          v67 = v69;
          v19 = rglMesh::add_vertex((int)this, &v66);
          *(float *)&v64 = v10 + 0.004;
          *((float *)&v64 + 1) = v14;
          v65 = v18;
          v20 = rglMesh::add_vertex((int)this, &v64);
          v63[0] = v10;
          v63[1] = v14;
          v21 = this;
          v63[2] = v18;
          v22 = v63;
        }
      }
      v26 = rglMesh::add_vertex((int)v21, (__int64 *)v22);
      v51 = 0;
      v52 = 1065353216;
      v50[0] = dword_3D9FA8;
      v49 = 0;
      *(float *)&v50[1] = *(float *)&dword_3D9FAC - *((float *)&dbl_3D9FB0 + 1);
      v43 = rglMesh::add_face_corner((int)this, v16, v50, a6, &v51, &v49);
      v47 = 0;
      v48[0] = *(float *)&dword_3D9FA8 + *(float *)&dbl_3D9FB0;
      v48[1] = *(float *)&dword_3D9FAC - *((float *)&dbl_3D9FB0 + 1);
      v40 = rglMesh::add_face_corner((int)this, v19, v48, a6, &v51, &v47);
      v45 = 0;
      v46[0] = *(float *)&dword_3D9FA8 + *(float *)&dbl_3D9FB0;
      LODWORD(v46[1]) = dword_3D9FAC;
      v27 = rglMesh::add_face_corner((int)this, v20, v46, a6, &v51, &v45);
      v44 = 0;
      v28 = rglMesh::add_face_corner((int)this, v26, &dword_3D9FA8, a6, &v51, &v44);
      if ( !*((_BYTE *)this + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v36, (char **)(*((_DWORD *)this + 40) + 388));
        *((_BYTE *)this + 400) = 1;
      }
      v29 = *((_DWORD *)this + 97);
      v30 = *((_DWORD *)this + 98) - v29;
      v31 = -1431655765 * (v30 >> 1);
      if ( v30 == -6 )
      {
        if ( v31 + 1 < v31 )
          *((_DWORD *)this + 98) = v29 + 6 * (v31 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v36, 1u);
        v29 = *v36;
      }
      *(_WORD *)(v29 + 6 * v31) = v43;
      *(_WORD *)(*((_DWORD *)this + 97) + 6 * v31 + 2) = v40;
      *(_WORD *)(*((_DWORD *)this + 97) + 6 * v31 + 4) = v27;
      if ( !*((_BYTE *)this + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v36, (char **)(*((_DWORD *)this + 40) + 388));
        *((_BYTE *)this + 400) = 1;
      }
      v32 = *((_DWORD *)this + 97);
      v33 = *((_DWORD *)this + 98) - v32;
      v34 = -1431655765 * (v33 >> 1);
      if ( v33 == -6 )
      {
        if ( v34 + 1 < v34 )
          *((_DWORD *)this + 98) = v32 + 6 * (v34 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v36, 1u);
        v32 = *v36;
      }
      *(_WORD *)(v32 + 6 * v34) = v43;
      *(_WORD *)(*v36 + 6 * v34 + 2) = v27;
      *(_WORD *)(*v36 + 6 * v34 + 4) = v28;
      a3 = v41 + 1;
      v8 = v42 - 1;
    }
    while ( v42 != 1 );
  }
  result = 1;
  *((_BYTE *)this + 528) = 1;
  *((_BYTE *)this + 560) = 1;
  return result;
}
