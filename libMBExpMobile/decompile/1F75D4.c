/*
 * func-name: _ZN19rglResource_manager21create_meta_mesh_copyERK9rglStringb
 * func-address: 0x1f75d4
 * export-type: decompile
 * callers: 0xcd948, 0xcda1c, 0xe0730, 0xe6180, 0xea630, 0xeafb4, 0x1cfc24, 0x1f7488, 0x24973c, 0x24ca68, 0x2caed8, 0x2db46c, 0x303cc8
 * callees: 0x50dac, 0x512bc, 0xa9fa0, 0xad160, 0x1f8058, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e020, 0x20e07c, 0x20e0d8, 0x20e490, 0x2133ac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglResource_manager::create_meta_mesh_copy(rglResource_manager *this, const rglString *a2, int a3)
{
  rglResource_manager *v3; // r10
  const rglString *v4; // r8
  int v6; // r11
  int v7; // r5
  const char *v8; // r0
  char v9; // r4
  int v10; // r0
  _DWORD *v11; // r7
  int v12; // r6
  int v13; // r6
  int v14; // r4
  bool v15; // zf
  _DWORD *v16; // r8
  _DWORD *v17; // r0
  int *v18; // r4
  char **v19; // r9
  void *v20; // r10
  int v21; // r1
  signed int v22; // r7
  char *v23; // r6
  int v24; // r0
  unsigned int v25; // r11
  char *v26; // r5
  _DWORD *v27; // r5
  char *v28; // r0
  int copy; // r0
  int *v30; // r2
  int *v31; // r6
  char *v32; // r7
  _BYTE *v33; // r8
  int v34; // r1
  signed int v35; // r4
  int v36; // r2
  unsigned int v37; // r10
  int v38; // r1
  int v39; // r5
  int *v40; // r11
  int v41; // r1
  int v42; // r1
  int v43; // r0
  int v44; // r9
  int v45; // r10
  _DWORD *v46; // r5
  int v47; // r7
  int *v48; // r7
  int v49; // t1
  _DWORD *v50; // r4
  int v51; // r1
  int v52; // r0
  unsigned int v53; // r6
  int v55; // [sp+0h] [bp-F8h]
  unsigned __int8 *v56; // [sp+8h] [bp-F0h]
  unsigned __int8 *v57; // [sp+Ch] [bp-ECh]
  int v58; // [sp+10h] [bp-E8h]
  _DWORD *v60; // [sp+18h] [bp-E0h]
  _DWORD *v61; // [sp+1Ch] [bp-DCh]
  int v62; // [sp+28h] [bp-D0h]
  int v63; // [sp+2Ch] [bp-CCh]
  int v64; // [sp+30h] [bp-C8h]
  unsigned int v65; // [sp+34h] [bp-C4h]
  int v67; // [sp+3Ch] [bp-BCh]
  _BYTE v68[144]; // [sp+40h] [bp-B8h] BYREF

  v3 = this;
  v4 = a2;
  v6 = operator new(0x14Cu);
  *(_QWORD *)v6 = 0;
  *(_DWORD *)(v6 + 8) = 0;
  *(_DWORD *)(v6 + 16) = 0;
  *(_DWORD *)(v6 + 20) = 0;
  *(_DWORD *)(v6 + 24) = 0;
  *(_DWORD *)(v6 + 32) = 0;
  *(_DWORD *)(v6 + 36) = 0;
  *(_DWORD *)(v6 + 40) = 0;
  *(_QWORD *)(v6 + 96) = 0;
  *(_QWORD *)(v6 + 104) = 0;
  *(_QWORD *)(v6 + 80) = 0;
  *(_QWORD *)(v6 + 88) = 0;
  *(_QWORD *)(v6 + 64) = 0;
  *(_QWORD *)(v6 + 72) = 0;
  *(_QWORD *)(v6 + 48) = 0;
  *(_QWORD *)(v6 + 56) = 0;
  v63 = v6;
  rglString::rglString((rglString *)(v6 + 188));
  *(_DWORD *)(v6 + 112) = 0;
  *(_DWORD *)(v6 + 120) = 1065353216;
  *(_DWORD *)(v6 + 124) = 0;
  *(_DWORD *)(v6 + 128) = 0;
  *(_DWORD *)(v6 + 136) = 0;
  *(_DWORD *)(v6 + 140) = 1065353216;
  *(_DWORD *)(v6 + 144) = 0;
  *(_DWORD *)(v6 + 152) = 0;
  *(_DWORD *)(v6 + 156) = 0;
  *(_DWORD *)(v6 + 160) = 1065353216;
  *(_DWORD *)(v6 + 184) = 0xFFFF;
  *(_DWORD *)(v6 + 168) = 0;
  *(_DWORD *)(v6 + 172) = 0;
  *(_DWORD *)(v6 + 176) = 0;
  *(_DWORD *)(v6 + 116) = 0;
  rglString::rglString((rglString *)v68);
  v7 = *((_DWORD *)v4 + 3);
  rglString::operator=(v6 + 188, v4);
  if ( *((int *)v4 + 3) <= 1 )
  {
    v8 = (const char *)rglString::char_p(v4);
    rgl_warning("Incorrect mesh prefix for meta mesh copy: %s (ref:%d)", v8, a3);
    goto LABEL_85;
  }
  v62 = a3;
  v9 = 0;
  v57 = (unsigned __int8 *)rglString::operator[](v4, 0);
  v56 = (unsigned __int8 *)rglString::operator[](v4, 1);
  v10 = *((_DWORD *)v3 + 12);
  v65 = *((_DWORD *)v3 + *v57 + 15);
  if ( v65 < (*((_DWORD *)v3 + 13) - v10) >> 2 )
  {
    v64 = v7 + 4;
    v58 = v7;
    v55 = v6 + 52;
    while ( 1 )
    {
      if ( *(unsigned __int8 *)rglString::operator[](*(_DWORD *)(v10 + 4 * v65) + 4) != *v57 )
        goto LABEL_73;
      v11 = *(_DWORD **)(*((_DWORD *)v3 + 12) + 4 * v65);
      v12 = *v56;
      if ( v12 != *(unsigned __int8 *)rglString::operator[](v11 + 1)
        || rglString::begins_with((rglString *)(v11 + 1), v4) != 1 )
      {
        v15 = (v9 & 1) == 0;
        v9 = 0;
        if ( !v15 )
          goto LABEL_73;
        goto LABEL_72;
      }
      v13 = 0;
      if ( v58 == v11[4] )
      {
        v14 = v64;
        goto LABEL_25;
      }
      v9 = 1;
      if ( *(_BYTE *)rglString::operator[](v11 + 1) == 46 )
        break;
LABEL_72:
      v10 = *((_DWORD *)v3 + 12);
      if ( ++v65 >= (*((_DWORD *)v3 + 13) - v10) >> 2 )
        goto LABEL_73;
    }
    v14 = v64;
    if ( v11[4] > v64
      && (*(_BYTE *)rglString::operator[](v11 + 1) == 108 || *(_BYTE *)rglString::operator[](v11 + 1) == 76)
      && (*(_BYTE *)rglString::operator[](v11 + 1) == 111 || *(_BYTE *)rglString::operator[](v11 + 1) == 79)
      && (*(_BYTE *)rglString::operator[](v11 + 1) == 100 || *(_BYTE *)rglString::operator[](v11 + 1) == 68) )
    {
      v13 = 4;
      if ( *(_BYTE *)rglString::operator[](v11 + 1) != 52 )
      {
        v13 = 3;
        if ( *(_BYTE *)rglString::operator[](v11 + 1) != 51 )
        {
          v13 = 2;
          if ( *(_BYTE *)rglString::operator[](v11 + 1) != 50 )
            v13 = *(unsigned __int8 *)rglString::operator[](v11 + 1) == 49;
        }
      }
    }
LABEL_25:
    v64 = v14;
    v16 = (_DWORD *)(v55 + 12 * v13);
    if ( v62 == 1 )
    {
      v18 = v16 + 1;
      v17 = (_DWORD *)v16[1];
      v19 = (char **)(v16 + 2);
      if ( v17 != (_DWORD *)v16[2] )
      {
        v41 = 0;
        if ( v17 )
        {
          *v17 = v11;
          v41 = *v18;
        }
        v3 = this;
        *v18 = v41 + 4;
        goto LABEL_70;
      }
      v20 = (void *)*v16;
      v21 = 1;
      v61 = v11;
      v22 = (signed int)v17 - *v16;
      v67 = v13;
      v23 = 0;
      v24 = 1;
      if ( v22 >> 2 )
        v24 = v22 >> 2;
      v25 = v24 + (v22 >> 2);
      if ( !(v25 >> 30) )
        v21 = v25 >> 30;
      if ( (v25 < v22 >> 2) | v21 )
        v25 = 0x3FFFFFFF;
      if ( v25 )
      {
        if ( v25 >= 0x40000000 )
          goto LABEL_86;
        v23 = (char *)operator new(4 * v25);
      }
      v26 = &v23[4 * (v22 >> 2)];
      if ( v26 )
        *(_DWORD *)v26 = v61;
      if ( v22 >> 2 )
        memmove(v23, v20, v22);
      v27 = v26 + 4;
      if ( v20 )
        operator delete(v20);
      *v16 = v23;
      v28 = &v23[4 * v25];
      *v18 = (int)v27;
    }
    else
    {
      v67 = v13;
      copy = rglMesh::create_copy((rglMesh *)v11);
      v31 = v16 + 1;
      v30 = (int *)v16[1];
      v19 = (char **)(v16 + 2);
      if ( v30 != (int *)v16[2] )
      {
        v42 = 0;
        if ( v30 )
        {
          *v30 = copy;
          v42 = *v31;
        }
        *v31 = v42 + 4;
        goto LABEL_69;
      }
      v60 = v16;
      v32 = 0;
      v33 = (_BYTE *)*v16;
      v34 = 1;
      v35 = (char *)v30 - v33;
      v36 = 0;
      if ( v35 >> 2 )
        v34 = v35 >> 2;
      v37 = v34 + (v35 >> 2);
      v38 = 1;
      if ( v37 < v35 >> 2 )
        v36 = 1;
      if ( !(v37 >> 30) )
        v38 = v37 >> 30;
      if ( v36 | v38 )
        v37 = 0x3FFFFFFF;
      if ( v37 )
      {
        v39 = copy;
        if ( v37 >= 0x40000000 )
LABEL_86:
          sub_3890B0();
        v32 = (char *)operator new(4 * v37);
        copy = v39;
      }
      v40 = (int *)&v32[4 * (v35 >> 2)];
      if ( v40 )
        *v40 = copy;
      if ( v35 >> 2 )
        memmove(v32, v33, v35);
      if ( v33 )
        operator delete(v33);
      *v60 = v32;
      v28 = &v32[4 * v37];
      *v31 = (int)(v40 + 1);
    }
    v6 = v63;
    *v19 = v28;
LABEL_69:
    v3 = this;
    v13 = v67;
LABEL_70:
    v9 = 1;
    v4 = a2;
    if ( v13 >= *(_DWORD *)(v6 + 112) )
      *(_DWORD *)(v6 + 112) = v13 + 1;
    goto LABEL_72;
  }
LABEL_73:
  v43 = *(_DWORD *)(v6 + 112);
  if ( v43 - 1 >= 2 )
  {
    v44 = v6 + 52;
    v45 = 1;
    do
    {
      v46 = (_DWORD *)(v44 + 12 * v45);
      if ( v46[1] == *v46 )
      {
        v47 = v44 + 12 * v45;
        v49 = *(_DWORD *)(v47 - 12);
        v48 = (int *)(v47 - 12);
        v50 = v48 + 1;
        v51 = v48[1] - v49;
        if ( v51 >> 2 )
        {
          std::vector<rglMesh *>::_M_default_append(v44 + 12 * v45, v51 >> 2);
          v52 = *v48;
          if ( *v50 != *v48 )
          {
            v53 = 0;
            if ( v62 == 1 )
            {
              do
              {
                *(_DWORD *)(*v46 + 4 * v53) = *(_DWORD *)(v52 + 4 * v53);
                ++v53;
                v52 = *v48;
              }
              while ( v53 < (*v50 - *v48) >> 2 );
            }
            else
            {
              do
              {
                *(_DWORD *)(*v46 + 4 * v53) = rglMesh::create_copy(*(rglMesh **)(v52 + 4 * v53));
                ++v53;
                v52 = *v48;
              }
              while ( v53 < (*v50 - *v48) >> 2 );
            }
          }
          v43 = *(_DWORD *)(v6 + 112);
        }
      }
      ++v45;
    }
    while ( v45 < v43 - 1 );
  }
  rglMeta_mesh::calculate_bounding_box((rglMeta_mesh *)v6);
LABEL_85:
  rglString::~rglString((rglString *)v68);
  return v6;
}
