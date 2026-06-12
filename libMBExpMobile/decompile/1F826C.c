/*
 * func-name: _ZN19rglResource_manager18get_meta_mesh_lodsERK9rglStringP11rglMesh_lod
 * func-address: 0x1f826c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xa9fa0, 0x10d4fc, 0x20ddcc, 0x20df1c, 0x20e020, 0x20e490
 */

int __fastcall rglResource_manager::get_meta_mesh_lods(rglResource_manager *this, const rglString *a2, rglMesh_lod *a3)
{
  _DWORD *v6; // r6
  int v7; // r8
  int v8; // r7
  int i; // r0
  int v10; // r10
  int v11; // r1
  int v12; // r4
  unsigned __int8 *v13; // r0
  int v14; // r2
  int v15; // r0
  char *v16; // r1
  int *v17; // r1
  _DWORD *v18; // r2
  _DWORD *v19; // t1
  int v20; // r0
  int v21; // r7
  _DWORD *v22; // r6
  char *v23; // r5
  char *v24; // r5
  int v25; // t1
  _DWORD *v26; // r4
  int v27; // r0
  int v28; // r0
  unsigned int v29; // r1
  rglString *v32; // [sp+4h] [bp-C4h]
  _BYTE v33[144]; // [sp+10h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v33);
  v6 = (_DWORD *)*((_DWORD *)this + 9);
  v7 = 0;
  if ( v6 == *((_DWORD **)this + 10) )
    goto LABEL_36;
  v8 = *((_DWORD *)a2 + 3);
  v7 = 0;
  v32 = a2;
  for ( i = rglString::begins_with((rglString *)(*v6 + 4), a2); ; i = rglString::begins_with(
                                                                        (rglString *)(*v6 + 4),
                                                                        v32) )
  {
    if ( i != 1 )
      goto LABEL_28;
    v12 = 0;
    if ( v8 == *(_DWORD *)(*v6 + 16) )
      goto LABEL_21;
    v13 = (unsigned __int8 *)rglString::operator[](*v6 + 4);
    v11 = *v6;
    v14 = *v13;
    v15 = *(_DWORD *)(*v6 + 16);
    if ( v14 == 46 )
    {
      if ( v15 > v8 + 4
        && (*(_BYTE *)rglString::operator[](v11 + 4) == 108 || *(_BYTE *)rglString::operator[](*v6 + 4) == 76)
        && (*(_BYTE *)rglString::operator[](*v6 + 4) == 111 || *(_BYTE *)rglString::operator[](*v6 + 4) == 79)
        && (*(_BYTE *)rglString::operator[](*v6 + 4) == 100 || *(_BYTE *)rglString::operator[](*v6 + 4) == 68) )
      {
        v12 = 4;
        if ( *(_BYTE *)rglString::operator[](*v6 + 4) != 52 )
        {
          v12 = 3;
          if ( *(_BYTE *)rglString::operator[](*v6 + 4) != 51 )
          {
            v12 = 2;
            if ( *(_BYTE *)rglString::operator[](*v6 + 4) != 50 )
              v12 = *(unsigned __int8 *)rglString::operator[](*v6 + 4) == 49;
          }
        }
      }
LABEL_21:
      v16 = (char *)a3 + 12 * v12;
      v19 = (_DWORD *)*((_DWORD *)v16 + 1);
      v17 = (int *)(v16 + 4);
      v18 = v19;
      if ( v19 == (_DWORD *)v17[1] )
      {
        std::vector<rglMesh *>::_M_emplace_back_aux<rglMesh * const&>((int)a3 + 12 * v12, v6);
      }
      else
      {
        v20 = 0;
        if ( v18 )
        {
          *v18 = *v6;
          v20 = *v17;
        }
        *v17 = v20 + 4;
      }
      if ( v12 >= v7 )
        v7 = v12 + 1;
      goto LABEL_28;
    }
    v10 = v8;
    if ( v8 < v15 )
    {
      do
      {
        rglString::operator[](v11 + 4);
        v11 = *v6;
        ++v10;
      }
      while ( v10 < *(_DWORD *)(*v6 + 16) );
    }
LABEL_28:
    if ( ++v6 == *((_DWORD **)this + 10) )
      break;
  }
  if ( v7 - 1 > 1 )
  {
    v21 = 1;
    do
    {
      v22 = (_DWORD *)((char *)a3 + 12 * v21);
      if ( v22[1] == *v22 )
      {
        v23 = (char *)a3 + 12 * v21;
        v25 = *((_DWORD *)v23 - 3);
        v24 = v23 - 12;
        v26 = v24 + 4;
        v27 = *((_DWORD *)v24 + 1) - v25;
        if ( v27 >> 2 )
        {
          std::vector<rglMesh *>::_M_default_append((int)a3 + 12 * v21, v27 >> 2);
          v28 = *(_DWORD *)v24;
          v29 = 0;
          if ( *v26 != *(_DWORD *)v24 )
          {
            do
            {
              *(_DWORD *)(*v22 + 4 * v29) = *(_DWORD *)(v28 + 4 * v29);
              ++v29;
              v28 = *(_DWORD *)v24;
            }
            while ( v29 < (*v26 - *(_DWORD *)v24) >> 2 );
          }
        }
      }
      ++v21;
    }
    while ( v21 != v7 - 1 );
  }
LABEL_36:
  rglString::~rglString((rglString *)v33);
  return v7;
}
