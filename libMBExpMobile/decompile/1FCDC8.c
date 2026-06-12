/*
 * func-name: _ZN19rglResource_manager13add_techniqueERK9rglString
 * func-address: 0x1fcdc8
 * export-type: decompile
 * callers: 0x1fa008, 0x1fc120, 0x1fc5a0
 * callees: 0x50dac, 0x20ddcc, 0x20e0d8, 0x20e318, 0x352714, 0x352b90, 0x352e0c, 0x354e20, 0x3890b0
 */

_DWORD *__fastcall rglResource_manager::add_technique(rglResource_manager *this, const rglString *a2)
{
  int v4; // r7
  int v5; // r0
  _DWORD *v6; // r5
  _DWORD *v7; // r0
  _DWORD *v8; // r9
  _DWORD *v9; // r0
  char *v10; // r0
  int v11; // r1
  _BYTE *v13; // r8
  char *v14; // r7
  signed int v15; // r9
  __int64 v16; // r0
  unsigned int v17; // r6
  char *v18; // r10

  v4 = *((_DWORD *)this + 296);
  v5 = *((_DWORD *)this + 297);
  while ( v4 != v5 )
  {
    if ( rglString::same_as((rglString *)(*(_DWORD *)v4 + 4), a2) )
    {
      v6 = *(_DWORD **)v4;
      if ( *(_DWORD *)v4 )
        return v6;
    }
    v5 = *((_DWORD *)this + 297);
    v4 += 4;
  }
  v7 = (_DWORD *)operator new[](0x620u);
  *v7 = 1560;
  v7[1] = 1;
  v7[2] = off_3D1898;
  v6 = v7 + 2;
  v8 = v7 + 3;
  rglString::rglString((rglString *)(v7 + 3));
  v6[37] = 0;
  v6[38] = -1;
  v6[39] = 0;
  *v6 = off_3D32F8;
  *((_BYTE *)v6 + 160) = 0;
  *((_QWORD *)v6 + 22) = 0;
  *((_QWORD *)v6 + 23) = 0;
  *(_QWORD *)(v6 + 41) = 0;
  *(_QWORD *)(v6 + 43) = 0;
  rglString::operator=(v8, a2);
  v9 = (_DWORD *)operator new(0xCu);
  if ( v9 )
  {
    *v9 = 0;
    v9[1] = 0;
    v9[2] = v6;
  }
  sub_354E20();
  v10 = (char *)*((_DWORD *)this + 297);
  if ( v10 == *((char **)this + 298) )
  {
    v13 = (_BYTE *)*((_DWORD *)this + 296);
    v14 = 0;
    v15 = v10 - v13;
    v16 = 0x100000001LL;
    if ( v15 >> 2 )
      HIDWORD(v16) = v15 >> 2;
    v17 = HIDWORD(v16) + (v15 >> 2);
    if ( !(v17 >> 30) )
      LODWORD(v16) = v17 >> 30;
    HIDWORD(v16) = v17 < v15 >> 2;
    if ( v16 )
      v17 = 0x3FFFFFFF;
    if ( v17 )
    {
      if ( v17 >= 0x40000000 )
        sub_3890B0();
      v14 = (char *)operator new(4 * v17);
    }
    v18 = &v14[4 * (v15 >> 2)];
    if ( v18 )
      *(_DWORD *)v18 = v6;
    if ( v15 >> 2 )
      memmove(v14, v13, v15);
    if ( v13 )
      operator delete(v13);
    *((_DWORD *)this + 296) = v14;
    *((_DWORD *)this + 297) = v18 + 4;
    *((_DWORD *)this + 298) = &v14[4 * v17];
    return v6;
  }
  v11 = 0;
  if ( v10 )
  {
    *(_DWORD *)v10 = v6;
    v11 = *((_DWORD *)this + 297);
  }
  *((_DWORD *)this + 297) = v11 + 4;
  return v6;
}
