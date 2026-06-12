/*
 * func-name: _ZN7rglMesh14scale_verticesEf
 * func-address: 0x85124
 * export-type: decompile
 * callers: 0x847a8, 0xd6e20, 0xe6180, 0x132384, 0x1328a4, 0x1555e0, 0x19be74, 0x1cfc24, 0x26c03c, 0x26c880, 0x2738e4, 0x273a4c, 0x290b2c, 0x293808, 0x2b54ac, 0x2db46c, 0x2e5cf4, 0x303cc8, 0x304890, 0x30daa4
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::scale_vertices(rglMesh *this, float a2)
{
  int v4; // r3
  float v5; // s0
  unsigned int v6; // r0
  int v7; // r1
  int v8; // r3
  float *v9; // r3
  unsigned int v10; // r12
  int v11; // r2
  unsigned int i; // r0
  float *v13; // r5
  int result; // r0

  if ( !*((_BYTE *)this + 401) )
  {
    std::vector<rglCorner>::operator=((char *)this + 340, *((_DWORD *)this + 40) + 340);
    std::vector<rglCorner_skin_data>::operator=((char *)this + 352, *((_DWORD *)this + 40) + 352);
    std::vector<rglMesh_vertex>::operator=((char *)this + 364, *((_DWORD *)this + 40) + 364);
    std::vector<rglVertex_group>::operator=((char *)this + 376, *((_DWORD *)this + 40) + 376);
    rglIpo<rglVertex_key>::operator=((char *)this + 432, *((_DWORD *)this + 40) + 432);
    *((_BYTE *)this + 401) = 1;
  }
  v4 = *((_DWORD *)this + 91);
  v5 = a2;
  if ( *((_DWORD *)this + 92) != v4 )
  {
    v6 = 0;
    v7 = 12;
    do
    {
      v8 = v4 + v7;
      ++v6;
      *(float *)(v8 - 12) = *(float *)(v8 - 12) * a2;
      *(float *)(v8 - 8) = *(float *)(v8 - 8) * a2;
      *(float *)(v8 - 4) = *(float *)(v8 - 4) * a2;
      v9 = (float *)(*((_DWORD *)this + 91) + v7);
      v7 += 24;
      *v9 = *v9 * a2;
      v9[1] = v9[1] * a2;
      v9[2] = v9[2] * a2;
      v4 = *((_DWORD *)this + 91);
    }
    while ( v6 < -1431655765 * ((*((_DWORD *)this + 92) - v4) >> 3) );
  }
  v10 = *((_DWORD *)this + 110);
  if ( v10 )
  {
    v11 = *((_DWORD *)this + 108);
    for ( i = 0; i < v10; ++i )
    {
      v13 = *(float **)(v11 + 24 * i);
      if ( v13 != *(float **)(v11 + 24 * i + 4) )
      {
        do
        {
          *v13 = *v13 * v5;
          v13[1] = v13[1] * v5;
          v13[2] = v13[2] * v5;
          v13 += 3;
          v11 = *((_DWORD *)this + 108);
        }
        while ( v13 != *(float **)(v11 + 24 * i + 4) );
        v10 = *((_DWORD *)this + 110);
      }
    }
  }
  result = 1;
  *((_BYTE *)this + 528) = 1;
  *((float *)this + 182) = *((float *)this + 182) * v5;
  *((float *)this + 183) = *((float *)this + 183) * v5;
  *((float *)this + 184) = *((float *)this + 184) * v5;
  *((float *)this + 186) = *((float *)this + 186) * v5;
  *((float *)this + 187) = *((float *)this + 187) * v5;
  *((float *)this + 188) = *((float *)this + 188) * v5;
  *((float *)this + 190) = *((float *)this + 190) * v5;
  *((float *)this + 191) = *((float *)this + 191) * v5;
  *((float *)this + 192) = *((float *)this + 192) * v5;
  *((float *)this + 194) = *((float *)this + 194) * v5;
  return result;
}
