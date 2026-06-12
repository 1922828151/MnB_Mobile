/*
 * func-name: _ZN17rglComposite_body12skip_readingER12rglIO_Stream
 * func-address: 0x1d40d4
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e270, 0x2131cc
 */

int __fastcall rglComposite_body::skip_reading(rglComposite_body *this, rglIO_Stream *a2)
{
  int i; // r6
  int v4; // r11
  const char *v5; // r0
  int v7; // [sp+4h] [bp-CCh] BYREF
  _BYTE v8[144]; // [sp+8h] [bp-C8h] BYREF
  int v9; // [sp+98h] [bp-38h] BYREF
  int v10; // [sp+9Ch] [bp-34h] BYREF
  int v11; // [sp+A0h] [bp-30h] BYREF
  int v12; // [sp+A4h] [bp-2Ch] BYREF

  rglString::rglString((rglString *)v8);
  (*(void (__fastcall **)(rglComposite_body *, int *))(*(_DWORD *)this + 64))(this, &v7);
  if ( v7 >= 1 )
  {
    for ( i = 0; i < v7; ++i )
    {
      (*(void (__fastcall **)(rglComposite_body *, _BYTE *))(*(_DWORD *)this + 56))(this, v8);
      if ( rglString::operator==(v8, "sphere") == 1 )
      {
        (*(void (__fastcall **)(rglComposite_body *, int))(*(_DWORD *)this + 108))(this, 20);
      }
      else if ( rglString::operator==(v8, "capsule") == 1 )
      {
        (*(void (__fastcall **)(rglComposite_body *, int))(*(_DWORD *)this + 108))(this, 32);
      }
      else if ( rglString::operator==(v8, "face") == 1 )
      {
        (*(void (__fastcall **)(rglComposite_body *, int *))(*(_DWORD *)this + 64))(this, &v9);
        (*(void (__fastcall **)(rglComposite_body *, int))(*(_DWORD *)this + 108))(this, 12 * v9 + 4);
      }
      else
      {
        if ( rglString::operator==(v8, "manifold") != 1 )
        {
          v5 = (const char *)rglString::char_p((rglString *)v8);
          rgl_error("unrecognized body  %s \n", v5);
        }
        (*(void (__fastcall **)(rglComposite_body *, int *))(*(_DWORD *)this + 64))(this, &v12);
        (*(void (__fastcall **)(rglComposite_body *, int))(*(_DWORD *)this + 108))(this, 12 * v12);
        (*(void (__fastcall **)(rglComposite_body *, int *))(*(_DWORD *)this + 64))(this, &v11);
        v4 = 0;
        if ( v11 >= 1 )
        {
          do
          {
            (*(void (__fastcall **)(rglComposite_body *, int))(*(_DWORD *)this + 108))(this, 8);
            (*(void (__fastcall **)(rglComposite_body *, int *))(*(_DWORD *)this + 64))(this, &v10);
            (*(void (__fastcall **)(rglComposite_body *, int))(*(_DWORD *)this + 108))(this, 4 * v10);
            ++v4;
          }
          while ( v4 < v11 );
        }
      }
    }
  }
  rglString::~rglString((rglString *)v8);
  return _stack_chk_guard;
}
