/*
 * func-name: _ZN7rglQuad12skip_readingER12rglIO_Stream
 * func-address: 0x1d43a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglQuad::skip_reading(rglQuad *this, rglIO_Stream *a2)
{
  int v4; // [sp+4h] [bp-Ch] BYREF

  (*(void (__fastcall **)(rglQuad *, int *))(*(_DWORD *)this + 64))(this, &v4);
  return (*(int (__fastcall **)(rglQuad *, int))(*(_DWORD *)this + 108))(this, 12 * v4 + 4);
}
