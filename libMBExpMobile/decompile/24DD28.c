/*
 * func-name: _ZN17Game_mesh_manager4readER12rglIO_Stream
 * func-address: 0x24dd28
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x20ddcc, 0x20df1c, 0x352714, 0x352dec
 */

_DWORD *__fastcall Game_mesh_manager::read(Game_mesh_manager *this, rglIO_Stream *a2)
{
  signed int *v4; // r9
  int v5; // r4
  int v6; // r0
  int v7; // r6
  int v8; // r7
  signed int v9; // r4
  __int64 v10; // kr00_8
  unsigned int v11; // r0
  _DWORD *result; // r0
  _DWORD *v13; // r6
  _DWORD *v14; // r4
  _DWORD *v15; // r7
  int v16; // r11
  signed int v17; // r4

  v4 = (signed int *)((char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  v5 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v6 = *(_DWORD *)(v5 - 4);
    if ( v6 )
    {
      v7 = -332 * v6;
      v8 = v5 + 332 * v6 - 332;
      do
      {
        rglString::~rglString((rglString *)(v8 + 152));
        rglString::~rglString((rglString *)v8);
        v7 += 332;
        v8 -= 332;
      }
      while ( v7 );
    }
    operator delete[]((void *)(v5 - 8));
    *(_DWORD *)this = 0;
  }
  v9 = *v4;
  v10 = 332LL * (unsigned int)*v4;
  v11 = v10 + 8;
  if ( HIDWORD(v10) != 0 || (int)v10 + 8 < (unsigned int)v10 )
    v11 = -1;
  result = (_DWORD *)operator new[](v11);
  v13 = result + 2;
  *result = 332;
  result[1] = v9;
  if ( v9 )
  {
    v14 = &v13[83 * v9];
    v15 = result + 2;
    do
    {
      rglString::rglString((rglString *)v15);
      rglString::rglString((rglString *)(v15 + 38));
      v15 += 83;
    }
    while ( v15 != v14 );
    result = (_DWORD *)*((_DWORD *)this + 1);
    *(_DWORD *)this = v13;
    if ( (int)result >= 1 )
    {
      v16 = 74;
      v17 = 0;
      while ( 1 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 56))(a2, &v13[v16 - 36]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 64))(a2, &v13[v16 - 37]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 56))(a2, &v13[v16 - 74]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 1]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 2]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 3]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 4]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 5]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 6]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 7]);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 84))(a2, &v13[v16 + 8]);
        ++v17;
        v13[v16 - 38] = 0;
        result = (_DWORD *)*v4;
        if ( v17 >= *v4 )
          break;
        v16 += 83;
        v13 = *(_DWORD **)this;
      }
    }
  }
  else
  {
    *(_DWORD *)this = v13;
  }
  return result;
}
