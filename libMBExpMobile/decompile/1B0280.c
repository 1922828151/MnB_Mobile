/*
 * func-name: _ZN7rglMesh22set_vertex_color_alphaEf
 * func-address: 0x1b0280
 * export-type: decompile
 * callers: 0x1ab668
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::set_vertex_color_alpha(rglMesh *this, float a2)
{
  int result; // r0
  int v5; // lr
  unsigned int v6; // r2
  int v7; // r3
  unsigned int v8; // r1
  int v9; // r1
  int v10; // r6
  unsigned int v11; // s8
  unsigned int v12; // r7
  unsigned int v13; // r1
  int v14; // r5
  int v15; // r7

  if ( !*((_BYTE *)this + 401) )
  {
    std::vector<rglCorner>::operator=((char **)this + 85, (char **)(*((_DWORD *)this + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
    *((_BYTE *)this + 401) = 1;
  }
  result = *((_DWORD *)this + 85);
  if ( *((_DWORD *)this + 86) != result )
  {
    v5 = -16777216;
    v6 = 0;
    v7 = 60;
    v8 = (unsigned int)(float)(a2 * 256.0);
    if ( v8 < 0xFF )
      v5 = v8 << 24;
    do
    {
      v9 = *(_DWORD *)(result + v7);
      v10 = 65280;
      ++v6;
      v11 = (unsigned int)(float)((float)((float)(unsigned __int8)v9 / 255.0) * 256.0);
      v12 = (unsigned int)(float)((float)((float)BYTE1(v9) / 255.0) * 256.0);
      v13 = (unsigned int)(float)((float)((float)BYTE2(v9) / 255.0) * 256.0);
      v14 = v11;
      if ( v12 < 0xFF )
        v10 = v12 << 8;
      v15 = 16711680;
      if ( v13 < 0xFF )
        v15 = v13 << 16;
      if ( v11 >= 0xFF )
        v14 = 255;
      *(_DWORD *)(result + v7) = v15 | v5 | v10 | v14;
      v7 += 72;
      result = *((_DWORD *)this + 85);
    }
    while ( v6 < 954437177 * ((*((_DWORD *)this + 86) - result) >> 3) );
  }
  return result;
}
