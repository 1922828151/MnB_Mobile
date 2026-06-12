/*
 * func-name: _ZN17rglIO_text_streamrsER12rglIO_Stream
 * func-address: 0xc57a8
 * export-type: decompile
 * callers: none
 * callees: 0x20ea94
 */

_DWORD *__fastcall rglIO_text_stream::operator>>(_DWORD *a1, void (__fastcall ***a2)(_DWORD))
{
  rglString *v4; // r5
  int i; // r6
  int v6; // r0
  char v7; // r1
  int v9; // [sp+4h] [bp-14h] BYREF

  (*(void (__fastcall **)(_DWORD *, int *))(*a1 + 64))(a1, &v9);
  (**a2)(a2);
  if ( v9 >= 1 )
  {
    v4 = (rglString *)(a2 + 41);
    for ( i = 0; i < v9; ++i )
    {
      v6 = a1[41];
      v7 = *(_BYTE *)(a1[42] + v6);
      a1[41] = v6 + 1;
      rglString::append(v4, v7);
    }
  }
  return a1;
}
