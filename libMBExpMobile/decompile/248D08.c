/*
 * func-name: _ZrsR12rglIO_StreamR10Action_set
 * func-address: 0x248d08
 * export-type: decompile
 * callers: 0x248b30
 * callees: 0x20ddcc, 0x20df1c, 0x26a2b4, 0x352714, 0x352dec
 */

int __fastcall operator>>(int a1, _DWORD *a2)
{
  _DWORD *v4; // r9
  int v5; // r0
  int v6; // r4
  _DWORD *v7; // r1
  int v8; // r11
  _DWORD *v9; // r7
  _DWORD *v10; // r6
  _DWORD *v11; // r5
  void *v12; // r0
  unsigned int v13; // r5
  __int64 v14; // kr00_8
  unsigned int v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r4
  _DWORD *v18; // r5
  _DWORD *v19; // r7
  int v20; // r0
  int v21; // r5
  int v22; // r7

  v4 = (_DWORD *)*a2;
  if ( *a2 )
  {
    v5 = *(v4 - 1);
    if ( v5 )
    {
      v6 = 0;
      v7 = &v4[77 * v5];
      v8 = 308 * v5;
      v9 = v7 - 77;
      v10 = v7 - 41;
      v11 = v7 - 38;
      do
      {
        v12 = (void *)v10[v6];
        if ( v12 )
          operator delete[](v12);
        rglString::~rglString((rglString *)&v11[v6]);
        rglString::~rglString((rglString *)&v9[v6]);
        v6 -= 77;
      }
      while ( v8 + v6 * 4 );
    }
    operator delete[](v4 - 2);
  }
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 64))(a1, a2 + 1);
  v13 = a2[1];
  v14 = 308LL * v13;
  v15 = v14 + 8;
  if ( HIDWORD(v14) != 0 || (int)v14 + 8 < (unsigned int)v14 )
    v15 = -1;
  v16 = (_DWORD *)operator new[](v15);
  v17 = v16 + 2;
  *v16 = 308;
  v16[1] = v13;
  if ( v13 )
  {
    v18 = &v17[77 * v13];
    v19 = v16 + 2;
    do
    {
      rglString::rglString((rglString *)v19);
      rglString::rglString((rglString *)(v19 + 39));
      v19[36] = 0;
      v19 += 77;
    }
    while ( v19 != v18 );
    v20 = a2[1];
    *a2 = v17;
    if ( v20 >= 1 )
    {
      v21 = 0;
      v22 = 0;
      while ( 1 )
      {
        operator>>(a1, &v17[v21]);
        if ( ++v22 >= a2[1] )
          break;
        v21 += 77;
        v17 = (_DWORD *)*a2;
      }
    }
  }
  else
  {
    *a2 = v17;
  }
  return a1;
}
