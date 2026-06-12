/*
 * func-name: _ZN7rglMesh25remove_unused_vertex_dataEv
 * func-address: 0x1e0168
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0xaca1c, 0x10ce80
 */

int __fastcall rglMesh::remove_unused_vertex_data(rglMesh *this)
{
  int v2; // r11
  int v3; // r0
  char *v4; // r10
  int v5; // r1
  unsigned int v6; // r6
  int v7; // r3
  int v8; // r2
  int v9; // r2
  unsigned __int16 *v10; // r3
  unsigned int v11; // r4
  unsigned int v12; // r2
  int v13; // r7
  bool v14; // zf
  int v15; // r4
  _QWORD *v16; // r1
  _QWORD *v17; // r0
  __int64 v18; // d17
  __int64 v19; // d18
  int v20; // r2
  int v21; // r0
  unsigned int v22; // r1
  int v23; // r3
  int v24; // r0
  int v25; // r2
  int v26; // r3
  int v27; // r1
  _BOOL4 v28; // r3
  int v29; // r0
  int v30; // r2
  int v31; // r3
  int v32; // r1
  _BOOL4 v33; // r3

  v2 = 0;
  v4 = (char *)this + 364;
  v3 = *((_DWORD *)this + 91);
  v5 = *((_DWORD *)v4 + 1);
  if ( v5 != v3 )
  {
    v2 = 0;
    v6 = 0;
    do
    {
      v7 = *((_DWORD *)this + 97);
      v8 = *((_DWORD *)this + 98);
      if ( v8 == v7 )
      {
LABEL_10:
        v15 = -1431655765 * ((v5 - v3) >> 3) - 1;
        v16 = (_QWORD *)(v3 + 24 * v15);
        v17 = (_QWORD *)(v3 + 24 * v6);
        v18 = v16[1];
        v19 = v16[2];
        *v17 = *v16;
        v17[1] = v18;
        v17[2] = v19;
        qmemcpy((void *)(*((_DWORD *)this + 85) + 72 * v6), (const void *)(*((_DWORD *)this + 85) + 72 * v15), 0x48u);
        *(_WORD *)(*((_DWORD *)this + 85) + 72 * v6 + 56) = v6;
        v20 = *((_DWORD *)this + 97);
        if ( *((_DWORD *)this + 98) != v20 )
        {
          v21 = 2;
          v22 = 0;
          do
          {
            ++v22;
            if ( *(unsigned __int16 *)(v20 + v21 - 2) == v15 )
            {
              *(_WORD *)(v20 + v21 - 2) = v6;
              v20 = *((_DWORD *)this + 97);
            }
            if ( *(unsigned __int16 *)(v20 + v21) == v15 )
            {
              *(_WORD *)(v20 + v21) = v6;
              v20 = *((_DWORD *)this + 97);
            }
            v23 = v20 + v21;
            v21 += 6;
            if ( *(unsigned __int16 *)(v23 + 2) == v15 )
            {
              *(_WORD *)(v23 + 2) = v6;
              v20 = *((_DWORD *)this + 97);
            }
          }
          while ( v22 < -1431655765 * ((*((_DWORD *)this + 98) - v20) >> 1) );
        }
        v24 = *((_DWORD *)this + 91);
        v25 = *((_DWORD *)this + 92);
        v26 = -1431655765 * ((v25 - v24) >> 3);
        v27 = v26 - 1;
        v28 = v26 != 0;
        if ( v25 == v24 )
        {
          std::vector<rglMesh_vertex>::_M_default_append(v4, 0xFFFFFFFF);
        }
        else if ( v28 )
        {
          *((_DWORD *)this + 92) = v24 + 24 * v27;
        }
        v29 = *((_DWORD *)this + 85);
        v30 = *((_DWORD *)this + 86);
        v31 = 954437177 * ((v30 - v29) >> 3);
        v32 = v31 - 1;
        v33 = v31 != 0;
        if ( v30 == v29 )
        {
          std::vector<rglCorner>::_M_default_append((int)this + 340, 0xFFFFFFFF);
        }
        else if ( v33 )
        {
          *((_DWORD *)this + 86) = v29 + 72 * v32;
        }
        v3 = *((_DWORD *)this + 91);
        --v6;
        v5 = *((_DWORD *)this + 92);
        ++v2;
      }
      else
      {
        v9 = v8 - v7;
        v10 = (unsigned __int16 *)(v7 + 2);
        v11 = 0;
        v12 = -1431655765 * (v9 >> 1);
        while ( *(v10 - 1) != v6 )
        {
          v13 = *v10;
          v14 = v13 == v6;
          if ( v13 != v6 )
            v14 = v10[1] == v6;
          if ( v14 )
            break;
          ++v11;
          v10 += 3;
          if ( v11 >= v12 )
            goto LABEL_10;
        }
      }
      ++v6;
    }
    while ( v6 < -1431655765 * ((v5 - v3) >> 3) );
    if ( v2 >= 1 )
    {
      *((_BYTE *)this + 528) = 1;
      *((_BYTE *)this + 560) = 1;
    }
  }
  return v2;
}
