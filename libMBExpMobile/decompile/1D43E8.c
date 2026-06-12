/*
 * func-name: _ZN16rglManifold_body12skip_readingER12rglIO_Stream
 * func-address: 0x1d43e8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglManifold_body::skip_reading(rglManifold_body *this, rglIO_Stream *a2)
{
  int result; // r0
  int i; // r6
  int v5; // [sp+4h] [bp-1Ch] BYREF
  int v6; // [sp+8h] [bp-18h] BYREF
  int v7; // [sp+Ch] [bp-14h] BYREF

  (*(void (__fastcall **)(rglManifold_body *, int *))(*(_DWORD *)this + 64))(this, &v7);
  (*(void (__fastcall **)(rglManifold_body *, int))(*(_DWORD *)this + 108))(this, 12 * v7);
  (*(void (__fastcall **)(rglManifold_body *, int *))(*(_DWORD *)this + 64))(this, &v6);
  result = v6;
  if ( v6 >= 1 )
  {
    for ( i = 0; i < v6; ++i )
    {
      (*(void (__fastcall **)(rglManifold_body *, int))(*(_DWORD *)this + 108))(this, 8);
      (*(void (__fastcall **)(rglManifold_body *, int *))(*(_DWORD *)this + 64))(this, &v5);
      (*(void (__fastcall **)(rglManifold_body *, int))(*(_DWORD *)this + 108))(this, 4 * v5);
      result = v6;
    }
  }
  return result;
}
