/*
 * func-name: _ZN17Terrain_generator20adapt_mesh_to_borderEP7rglMesh
 * func-address: 0x11f2d0
 * export-type: decompile
 * callers: 0x11b4f4
 * callees: 0x516b8, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x11f544
 */

int __fastcall Terrain_generator::adapt_mesh_to_border(Terrain_generator *this, rglMesh *a2)
{
  int v4; // r0
  int v5; // r0
  bool v6; // zf
  int v7; // r7
  unsigned int v8; // r0
  int v9; // r1
  int v10; // r7
  float v11; // s4
  float v12; // s2
  int v13; // r7
  int v14; // r8
  int v15; // r6
  unsigned int v16; // r5
  float v17; // s0
  int v18; // r8
  int v19; // t1
  float v20; // s4
  int v21; // r1
  float v22; // s6
  int v23; // r2
  int v24; // r1
  float v25; // s0
  int result; // r0
  _DWORD v27[4]; // [sp+0h] [bp-68h] BYREF
  float v28; // [sp+10h] [bp-58h] BYREF
  float v29; // [sp+14h] [bp-54h]
  float v30; // [sp+18h] [bp-50h]

  if ( !*((_BYTE *)a2 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)a2 + 85, (char **)(*((_DWORD *)a2 + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)a2 + 88, (__int64 **)(*((_DWORD *)a2 + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)a2 + 364, (__int64 **)(*((_DWORD *)a2 + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)a2 + 94, (char **)(*((_DWORD *)a2 + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)a2 + 432, *((_DWORD *)a2 + 40) + 432);
    *((_BYTE *)a2 + 401) = 1;
  }
  v4 = *((_DWORD *)a2 + 77);
  if ( !v4 )
    goto LABEL_11;
  v5 = *(_DWORD *)(v4 + 332);
  v6 = v5 == 0;
  if ( v5 )
    v6 = (*(_BYTE *)(v5 + 161) & 1) == 0;
  if ( v6 )
  {
LABEL_11:
    v14 = *((_DWORD *)a2 + 91);
    if ( *((_DWORD *)a2 + 92) != v14 )
    {
      v15 = 0;
      v16 = 0;
      do
      {
        v27[0] = *(_DWORD *)(v14 + v15);
        v27[1] = *(_DWORD *)(v14 + v15 + 4);
        v27[2] = *(_DWORD *)(v14 + v15 + 8);
        ((void (__fastcall *)(float *, Terrain_generator *, _DWORD *))Terrain_generator::get_position_of_closest_point)(
          &v28,
          this,
          v27);
        v17 = (float)(sqrtf(
                        (float)((float)(v28 - *(float *)(v14 + v15)) * (float)(v28 - *(float *)(v14 + v15)))
                      + (float)((float)(v29 - *(float *)(v14 + v15 + 4)) * (float)(v29 - *(float *)(v14 + v15 + 4))))
                    * -0.02)
            + 1.0;
        if ( v17 >= 0.0 )
        {
          if ( v17 >= 1.0 )
            v17 = 1.0;
          if ( v17 > 0.00001 )
          {
            v19 = *(_DWORD *)(v14 + v15);
            v18 = v14 + v15;
            v20 = v30 + -1.5;
            v21 = *((_DWORD *)a2 + 91);
            v22 = *(float *)(v18 + 8);
            v23 = *(_DWORD *)(v18 + 4);
            *(_DWORD *)(v21 + v15) = v19;
            v24 = v21 + v15;
            *(_DWORD *)(v24 + 4) = v23;
            v25 = (float)((float)(1.0 - v17) * v22) + (float)(v17 * v20);
            *(float *)(v24 + 8) = v25;
            *(_DWORD *)(v24 + 16) = v23;
            *(_DWORD *)(v24 + 12) = v19;
            *(float *)(v24 + 20) = v25;
          }
        }
        v14 = *((_DWORD *)a2 + 91);
        v15 += 24;
        ++v16;
      }
      while ( v16 < -1431655765 * ((*((_DWORD *)a2 + 92) - v14) >> 3) );
    }
  }
  else
  {
    v7 = *((_DWORD *)a2 + 85);
    if ( *((_DWORD *)a2 + 86) != v7 )
    {
      v8 = 0;
      v9 = 56;
      do
      {
        ++v8;
        v10 = *((_DWORD *)a2 + 91) + 24 * *(unsigned __int16 *)(v7 + v9);
        *(_DWORD *)(v10 + 8) = -1097229926;
        v11 = *(float *)v10 * 0.0875;
        v12 = *(float *)(v10 + 4) * 0.0875;
        v13 = *((_DWORD *)a2 + 85) + v9;
        v9 += 72;
        *(float *)(v13 - 8) = v11;
        *(float *)(v13 - 4) = v12;
        v7 = *((_DWORD *)a2 + 85);
      }
      while ( v8 < 954437177 * ((*((_DWORD *)a2 + 86) - v7) >> 3) );
    }
    *((_DWORD *)a2 + 176) = 200;
    *((_BYTE *)a2 + 781) = 0;
  }
  result = 1;
  *((_BYTE *)a2 + 528) = 1;
  return result;
}
