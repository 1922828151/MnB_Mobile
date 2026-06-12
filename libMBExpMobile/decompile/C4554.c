/*
 * func-name: _ZN19rglIO_binary_stream19seek_forward_stringEv
 * func-address: 0xc4554
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglIO_binary_stream::seek_forward_string(rglIO_binary_stream *this)
{
  int result; // r0
  int v3; // [sp+4h] [bp-Ch] BYREF

  (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)this + 64))(this, &v3);
  result = *((_DWORD *)this + 41) + v3;
  *((_DWORD *)this + 41) = result;
  return result;
}
