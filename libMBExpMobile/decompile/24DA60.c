/*
 * func-name: _ZN14String_manager17read_game_stringsER25rglInput_text_file_stream
 * func-address: 0x24da60
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x20ddcc, 0x20df1c, 0x20fe30, 0x352714, 0x352dec
 */

_DWORD *__fastcall String_manager::read_game_strings(_DWORD *a1, int a2)
{
  signed int *v4; // r8
  _DWORD *v5; // r4
  int v6; // r0
  int v7; // r0
  rglString *v8; // r7
  int v9; // r5
  signed int v10; // r4
  __int64 v11; // kr00_8
  unsigned int v12; // r0
  _DWORD *result; // r0
  _DWORD *v14; // r6
  _DWORD *v15; // r7
  _DWORD *v16; // r4
  signed int v17; // r4
  int i; // r5

  v4 = a1 + 2;
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 64))(a2, a1 + 2);
  v5 = (_DWORD *)*a1;
  if ( *a1 )
  {
    v6 = *(v5 - 1);
    if ( v6 )
    {
      v7 = 9 * v6;
      v8 = (rglString *)&v5[8 * v7 - 36];
      v9 = -32 * v7;
      do
      {
        rglString::~rglString(v8);
        rglString::~rglString((rglString *)((char *)v8 - 144));
        v9 += 288;
        v8 = (rglString *)((char *)v8 - 288);
      }
      while ( v9 );
    }
    operator delete[](v5 - 2);
    *a1 = 0;
  }
  v10 = *v4;
  v11 = 288LL * (unsigned int)*v4;
  v12 = v11 + 8;
  if ( HIDWORD(v11) != 0 || (int)v11 + 8 < (unsigned int)v11 )
    v12 = -1;
  result = (_DWORD *)operator new[](v12);
  v14 = result + 2;
  *result = 288;
  result[1] = v10;
  if ( v10 )
  {
    v15 = result + 2;
    v16 = &v14[72 * v10];
    do
    {
      rglString::rglString((rglString *)v15);
      rglString::rglString((rglString *)(v15 + 36));
      v15 += 72;
    }
    while ( v15 != v16 );
    result = (_DWORD *)a1[2];
    *a1 = v14;
    if ( (int)result >= 1 )
    {
      v17 = 0;
      for ( i = 36; ; i += 72 )
      {
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 56))(a2, &v14[i]);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 56))(a2, &v14[i - 36]);
        rglString::replace_underscores_with_spaces((int)&v14[i - 36]);
        ++v17;
        result = (_DWORD *)*v4;
        if ( v17 >= *v4 )
          break;
        v14 = (_DWORD *)*a1;
      }
    }
  }
  else
  {
    *a1 = v14;
  }
  return result;
}
