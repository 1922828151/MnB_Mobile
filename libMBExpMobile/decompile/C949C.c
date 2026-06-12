/*
 * func-name: _ZN20Conversation_manager4readER12rglIO_StreamRKi
 * func-address: 0xc949c
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0xc9668, 0x20ddcc, 0x20df1c, 0x352714, 0x352dec
 */

_DWORD *__fastcall Conversation_manager::read(Conversation_manager *this, rglIO_Stream *a2, const int *a3)
{
  int v5; // r0
  int v6; // r0
  int v7; // r4
  int v8; // r8
  int v9; // r11
  int v10; // r6
  int v11; // r7
  void *v12; // r0
  void *v13; // r0
  int v14; // r5
  __int64 v15; // kr00_8
  unsigned int v16; // r0
  _DWORD *result; // r0
  _DWORD *v18; // r4
  _DWORD *v19; // r5
  _DWORD *v20; // r7
  int v21; // r5
  int v22; // r6
  int v24; // [sp+8h] [bp-28h]

  (*(void (__fastcall **)(rglIO_Stream *, Conversation_manager *))(*(_DWORD *)a2 + 64))(a2, this);
  v5 = *((_DWORD *)this + 1);
  if ( v5 )
  {
    v24 = *((_DWORD *)this + 1);
    v6 = *(_DWORD *)(v5 - 4);
    if ( v6 )
    {
      v7 = v24 + 756 * v6;
      v8 = 0;
      v9 = 756 * v6;
      v10 = v7 - 148;
      do
      {
        v11 = v10 + v8;
        rglString::~rglString((rglString *)(v10 + v8));
        v12 = *(void **)(v7 + v8 - 304);
        if ( v12 )
          operator delete[](v12);
        rglString::~rglString((rglString *)(v11 - 144));
        v13 = *(void **)(v7 + v8 - 460);
        if ( v13 )
          operator delete[](v13);
        rglString::~rglString((rglString *)(v11 - 300));
        rglString::~rglString((rglString *)(v11 - 464));
        rglString::~rglString((rglString *)(v11 - 608));
        v8 -= 756;
      }
      while ( v9 + v8 );
    }
    operator delete[]((void *)(v24 - 8));
    *((_DWORD *)this + 1) = 0;
  }
  v14 = *(_DWORD *)this;
  v15 = 756LL * *(unsigned int *)this;
  v16 = v15 + 8;
  if ( HIDWORD(v15) != 0 || (int)v15 + 8 < (unsigned int)v15 )
    v16 = -1;
  result = (_DWORD *)operator new[](v16);
  v18 = result + 2;
  *result = 756;
  result[1] = v14;
  if ( v14 )
  {
    v19 = &v18[189 * v14];
    v20 = result + 2;
    do
    {
      rglString::rglString((rglString *)v20);
      rglString::rglString((rglString *)(v20 + 36));
      rglString::rglString((rglString *)(v20 + 77));
      v20[74] = 0;
      v20[75] = 0;
      *((_BYTE *)v20 + 304) = 0;
      rglString::rglString((rglString *)(v20 + 116));
      v20[113] = 0;
      v20[114] = 0;
      *((_BYTE *)v20 + 460) = 0;
      rglString::rglString((rglString *)(v20 + 152));
      v20 += 189;
    }
    while ( v20 != v19 );
    result = *(_DWORD **)this;
    *((_DWORD *)this + 1) = v18;
    if ( (int)result >= 1 )
    {
      v21 = 0;
      v22 = 0;
      while ( 1 )
      {
        Sentence::read((Sentence *)&v18[v21], a2, a3);
        ++v22;
        result = *(_DWORD **)this;
        if ( v22 >= *(_DWORD *)this )
          break;
        v21 += 189;
        v18 = (_DWORD *)*((_DWORD *)this + 1);
      }
    }
  }
  else
  {
    *((_DWORD *)this + 1) = v18;
  }
  return result;
}
