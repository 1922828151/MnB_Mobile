/*
 * func-name: _ZN7rglMesh14shade_verticesEv
 * func-address: 0x1d12d4
 * export-type: decompile
 * callers: 0x1cfc24, 0x2db46c, 0x303cc8
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::shade_vertices(rglMesh *this)
{
  int v2; // r3
  unsigned int v3; // r0
  int v4; // r1
  int v5; // r3
  int v6; // r5
  unsigned int v7; // r2
  float v8; // s8
  unsigned int v9; // s12
  unsigned int v10; // s14
  unsigned int v11; // s8
  unsigned int v12; // r4
  int v13; // r2
  int v14; // r7
  int v15; // r6
  int v16; // r7
  int result; // r0

  if ( !*((_BYTE *)this + 401) )
  {
    std::vector<rglCorner>::operator=((char **)this + 85, (char **)(*((_DWORD *)this + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
    *((_BYTE *)this + 401) = 1;
  }
  v2 = *((_DWORD *)this + 85);
  if ( *((_DWORD *)this + 86) != v2 )
  {
    v3 = 0;
    v4 = 44;
    do
    {
      v5 = v2 + v4;
      v6 = 65280;
      v4 += 72;
      ++v3;
      v7 = *(_DWORD *)(v5 + 16);
      v8 = (float)(*(float *)v5 + 0.25) / 1.25;
      v9 = (unsigned int)(float)((float)(v8 * (float)((float)BYTE1(v7) / 255.0)) * 256.0);
      v10 = (unsigned int)(float)((float)(v8 * (float)((float)BYTE2(v7) / 255.0)) * 256.0);
      v11 = (unsigned int)(float)((float)(v8 * (float)((float)(unsigned __int8)v7 / 255.0)) * 256.0);
      v12 = (unsigned int)(float)((float)((float)HIBYTE(v7) / 255.0) * 256.0);
      v13 = v11;
      if ( v9 < 0xFF )
        v6 = v9 << 8;
      v14 = 16711680;
      if ( v10 < 0xFF )
        v14 = v10 << 16;
      v15 = -16777216;
      if ( v12 < 0xFF )
        v15 = v12 << 24;
      v16 = v14 | v15 | v6;
      if ( v11 >= 0xFF )
        v13 = 255;
      *(_DWORD *)(v5 + 16) = v16 | v13;
      v2 = *((_DWORD *)this + 85);
    }
    while ( v3 < 954437177 * ((*((_DWORD *)this + 86) - v2) >> 3) );
  }
  result = 1;
  *((_BYTE *)this + 528) = 1;
  return result;
}
