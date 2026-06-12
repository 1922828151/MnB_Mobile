/*
 * func-name: _ZN9rglShader4readER12rglIO_Stream
 * func-address: 0x1ffe78
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20dff4, 0x2131cc, 0x2133ac
 */

int __fastcall rglShader::read(rglShader *this, rglIO_Stream *a2)
{
  _DWORD *v4; // r8
  int *v5; // r5
  int *v6; // r11
  const char *v7; // r0
  char *v8; // r6
  int v9; // r7
  const char *v10; // r0
  char *v11; // r5
  int v12; // r6
  _BYTE v14[144]; // [sp+0h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v14);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 4);
  v4 = (_DWORD *)((char *)this + 160);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 160);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 168);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 608);
  v5 = (int *)((char *)this + 172);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 172);
  v6 = (int *)((char *)this + 832);
  if ( *((int *)this + 208) >= 4 )
  {
    v7 = (const char *)rglString::char_p((rglShader *)((char *)this + 4));
    rgl_error("Number of elternatives exceeds %d for material %s.", 3, v7);
  }
  if ( *v5 >= 1 )
  {
    v8 = (char *)this + 176;
    v9 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, v8);
      v8 += 144;
      ++v9;
    }
    while ( v9 < *v5 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 832);
  if ( *v6 >= 5 )
  {
    v10 = (const char *)rglString::char_p((rglShader *)((char *)this + 4));
    rgl_error("Number of stages exceeds %d for material %s.", 4, v10);
  }
  if ( *v6 >= 1 )
  {
    v11 = (char *)this + 764;
    v12 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v11 - 12);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, v11 - 8);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, v11 - 4);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, v11);
      v11 += 20;
      ++v12;
    }
    while ( v12 < *v6 );
  }
  if ( (*v4 & 0x80002000) == 0x80002000 )
  {
    rgl_warning("Only non-skinned HLSL shaders could have rgl_shf_uses_instancing flag, it will be ignored!");
    *v4 &= ~0x2000u;
  }
  rglString::~rglString((rglString *)v14);
  return _stack_chk_guard;
}
