/*
 * func-name: _ZN12Trigger_list4readER12rglIO_StreamPKc
 * func-address: 0x26668c
 * export-type: decompile
 * callers: 0x24e00c, 0x30ace8
 * callees: 0x20ddcc, 0x20df1c, 0x2668b8, 0x352714, 0x352dec
 */

_DWORD *__fastcall Trigger_list::read(Trigger_list *this, rglIO_Stream *a2, const char *a3)
{
  int v4; // r4
  int v5; // r0
  int v6; // r6
  int v7; // r7
  void *v8; // r0
  int v9; // r8
  __int64 v10; // kr00_8
  unsigned int v11; // r0
  _DWORD *result; // r0
  _DWORD *v13; // r7
  _DWORD *v14; // r4
  int v15; // r11
  unsigned int v16; // r8
  _DWORD *v17; // r9
  int v18; // r6
  int v19; // r7
  int v20; // r1
  _DWORD *v21; // r0
  __int64 *v22; // r2
  int v23; // r4
  int v24; // r4
  int v25; // r1
  int v26; // r2

  (*(void (__fastcall **)(rglIO_Stream *, Trigger_list *))(*(_DWORD *)a2 + 64))(a2, this);
  v4 = *((_DWORD *)this + 1);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 - 4);
    if ( v5 )
    {
      v6 = -376 * v5;
      v7 = v4 + 376 * v5 - 360;
      do
      {
        v8 = *(void **)(v7 + 156);
        if ( v8 )
          operator delete[](v8);
        rglString::~rglString((rglString *)(v7 + 168));
        if ( *(_DWORD *)v7 )
          operator delete[](*(void **)v7);
        rglString::~rglString((rglString *)(v7 + 12));
        v6 += 376;
        v7 -= 376;
      }
      while ( v6 );
    }
    operator delete[]((void *)(v4 - 8));
    *((_DWORD *)this + 1) = 0;
  }
  v9 = *(_DWORD *)this;
  v10 = 376LL * *(unsigned int *)this;
  v11 = v10 + 8;
  if ( HIDWORD(v10) != 0 || (int)v10 + 8 < (unsigned int)v10 )
    v11 = -1;
  result = (_DWORD *)operator new[](v11);
  v13 = result;
  v14 = result + 2;
  *result = 376;
  result[1] = v9;
  if ( v9 )
  {
    v15 = 376 * v9;
    v16 = 0;
    do
    {
      v17 = &v13[v16 / 4];
      rglString::rglString((rglString *)&v13[v16 / 4 + 9]);
      v17[6] = 0;
      v17[7] = 0;
      *((_BYTE *)v17 + 32) = 0;
      rglString::rglString((rglString *)&v13[v16 / 4 + 48]);
      v17[46] = 0;
      v17[45] = 0;
      v16 += 376;
      *((_BYTE *)v17 + 188) = 0;
      v17[84] = 0;
      *((_QWORD *)v17 + 43) = rgl_cur_msec[0];
      v17[88] = 0;
      *((_QWORD *)v17 + 45) = rgl_cur_msec[0];
      v17[92] = 0;
      *((_QWORD *)v17 + 47) = rgl_cur_msec[0];
      v17[5] = 0;
    }
    while ( v15 != v16 );
    result = *(_DWORD **)this;
    *((_DWORD *)this + 1) = v14;
    if ( (int)result >= 1 )
    {
      v18 = 0;
      v19 = 0;
      while ( 1 )
      {
        v20 = *((_DWORD *)this + 2);
        v21 = &v14[v18];
        v21[82] = v20;
        v22 = &rgl_cur_msec[v20];
        v23 = *((_DWORD *)v22 + 1);
        v21[84] = *(_DWORD *)v22;
        v21[85] = v23;
        v21[86] = v20;
        v24 = *((_DWORD *)v22 + 1);
        v21[88] = *(_DWORD *)v22;
        v21[89] = v24;
        v21[90] = v20;
        v25 = *(_DWORD *)v22;
        v26 = *((_DWORD *)v22 + 1);
        v21[92] = v25;
        v21[93] = v26;
        Trigger::read((Trigger *)(*((_DWORD *)this + 1) + v18 * 4), a2, a3, v19++);
        result = *(_DWORD **)this;
        if ( v19 >= *(_DWORD *)this )
          break;
        v14 = (_DWORD *)*((_DWORD *)this + 1);
        v18 += 94;
      }
    }
  }
  else
  {
    *((_DWORD *)this + 1) = v14;
  }
  return result;
}
