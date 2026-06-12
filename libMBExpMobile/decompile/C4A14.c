/*
 * func-name: _ZN17rglIO_text_streamlsERKx
 * func-address: 0xc4a14
 * export-type: decompile
 * callers: none
 * callees: 0x50d70, 0x512bc, 0x20ddcc, 0x20df1c, 0x20ea94, 0x3a1684
 */

_BYTE *__fastcall rglIO_text_stream::operator<<(_BYTE *a1, _DWORD *a2)
{
  int v4; // r9
  int v5; // r6
  int v6; // r5
  unsigned __int64 v7; // kr00_8
  int v8; // r7
  _BOOL4 v9; // r5
  _DWORD v11[32]; // [sp+0h] [bp-138h] BYREF
  _BYTE v12[148]; // [sp+80h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v12);
  v4 = a2[1];
  v5 = (*a2 + (v4 >> 31)) ^ (v4 >> 31);
  v6 = ((v4 >> 31) + __CFADD__(*a2, v4 >> 31) + v4) ^ (v4 >> 31);
  v7 = __PAIR64__(v6, v5);
  if ( v5 | v6 )
  {
    v8 = 0;
    do
    {
      v11[v8] = v7 % 0xA;
      v9 = HIDWORD(v7) != 0;
      ++v8;
      if ( !HIDWORD(v7) )
        v9 = (unsigned int)v7 > 9;
      v7 /= 0xAu;
    }
    while ( v9 );
  }
  else
  {
    v8 = 1;
    v11[0] = 0;
  }
  if ( v4 < 0 )
    rglString::append((rglString *)v12, 45);
  if ( v8 >= 1 )
  {
    do
      rglString::append((rglString *)v12, v11[--v8] + 48);
    while ( v8 );
  }
  (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_DWORD *)a1 + 12))(a1, v12);
  if ( a1[152] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 104))(a1);
  rglString::~rglString((rglString *)v12);
  return a1;
}
