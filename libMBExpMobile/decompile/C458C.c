/*
 * func-name: _ZN19rglIO_binary_stream19seek_forward_stringEi
 * func-address: 0xc458c
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall rglIO_binary_stream::seek_forward_string(_DWORD *this, int a2)
{
  int v2; // r4
  _DWORD *v3; // r5
  int v4; // [sp+4h] [bp-14h] BYREF

  v2 = a2;
  v3 = this;
  if ( a2 >= 1 )
  {
    do
    {
      (*(void (__fastcall **)(_DWORD *, int *))(*v3 + 64))(v3, &v4);
      --v2;
      this = (_DWORD *)(v3[41] + v4);
      v3[41] = this;
    }
    while ( v2 );
  }
  return this;
}
