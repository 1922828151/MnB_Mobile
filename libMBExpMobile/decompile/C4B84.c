/*
 * func-name: _ZN17rglIO_text_streamlsERKy
 * func-address: 0xc4b84
 * export-type: decompile
 * callers: none
 * callees: 0x50d70, 0x512bc, 0x20ddcc, 0x20df1c, 0x20ea94, 0x3a1684
 */

_BYTE *__fastcall rglIO_text_stream::operator<<(_BYTE *a1, unsigned int *a2)
{
  unsigned int v4; // r6
  unsigned int v5; // r5
  unsigned __int64 v6; // kr00_8
  int v7; // r7
  _BOOL4 v8; // r2
  bool v9; // zf
  _DWORD v11[32]; // [sp+0h] [bp-138h] BYREF
  _BYTE v12[148]; // [sp+80h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v12);
  v4 = *a2;
  v5 = a2[1];
  v6 = __PAIR64__(v5, v4);
  if ( !(v4 | v5) )
  {
    v7 = 1;
    v11[0] = 0;
    do
LABEL_9:
      rglString::append((rglString *)v12, v11[--v7] + 48);
    while ( v7 );
    goto LABEL_10;
  }
  v7 = 0;
  do
  {
    v11[v7++] = v6 % 0xA;
    v8 = (unsigned int)v6 < 0xA;
    v9 = HIDWORD(v6) == 0;
    v6 /= 0xAu;
    if ( !v9 )
      v8 = 0;
  }
  while ( !v8 );
  if ( v7 - 1 >= 0 )
    goto LABEL_9;
LABEL_10:
  (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_DWORD *)a1 + 12))(a1, v12);
  if ( a1[152] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 104))(a1);
  rglString::~rglString((rglString *)v12);
  return a1;
}
