/*
 * func-name: _ZN17rglComposite_body4readER12rglIO_Stream
 * func-address: 0x1d3d7c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e270, 0x2131cc, 0x352714, 0x352b90
 */

int __fastcall rglComposite_body::read(rglComposite_body *this, rglIO_Stream *a2)
{
  signed int v4; // r5
  __int64 v5; // r0
  int i; // r11
  int v7; // r0
  const char *v8; // r0
  int *v9; // r2
  int v10; // r1
  int v11; // r0
  int v12; // r0
  _BYTE v14[148]; // [sp+0h] [bp-D0h] BYREF

  rglString::rglString((rglString *)v14);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 72);
  v4 = *((_DWORD *)this + 18);
  v5 = 4LL * (unsigned int)v4;
  if ( !is_mul_ok(4u, v4) )
    HIDWORD(v5) = 1;
  if ( HIDWORD(v5) )
    LODWORD(v5) = -1;
  *((_DWORD *)this + 17) = operator new[](v5);
  if ( v4 >= 1 )
  {
    for ( i = 0; i < *((_DWORD *)this + 18); ++i )
    {
      (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v14);
      if ( rglString::operator==(v14, "sphere") == 1 )
      {
        v7 = operator new(0x68u);
        v9 = (int *)&`vtable for'rglSphere;
        *(_DWORD *)(v7 + 4) = -1;
      }
      else
      {
        if ( rglString::operator==(v14, "capsule") != 1 )
        {
          if ( rglString::operator==(v14, "face") == 1 )
          {
            v7 = operator new(0x11Cu);
            *(_DWORD *)(v7 + 4) = -1;
            *(_DWORD *)(v7 + 8) = 8;
            *(_DWORD *)(v7 + 12) = -1;
            *(_DWORD *)(v7 + 16) = 100000000;
            *(_DWORD *)(v7 + 20) = 100000000;
            *(_DWORD *)(v7 + 24) = -100000000;
            *(_DWORD *)(v7 + 28) = -100000000;
            *(_DWORD *)(v7 + 52) = 0;
            *(_DWORD *)(v7 + 56) = 0;
            *(_DWORD *)(v7 + 60) = 0;
            *(_QWORD *)(v7 + 32) = 0;
            *(_QWORD *)(v7 + 40) = 0;
            *(_DWORD *)v7 = off_3D1CF8;
            *(_DWORD *)(v7 + 276) = 0;
            *(_DWORD *)(v7 + 280) = -1;
          }
          else
          {
            if ( rglString::operator==(v14, "manifold") != 1 )
            {
              v8 = (const char *)rglString::char_p((rglString *)v14);
              rgl_error("unrecognized body  %s \n", v8);
            }
            v7 = operator new(0x68u);
            *(_DWORD *)(v7 + 4) = -1;
            *(_DWORD *)(v7 + 8) = 8;
            *(_DWORD *)(v7 + 12) = -1;
            *(_DWORD *)(v7 + 16) = 100000000;
            *(_DWORD *)(v7 + 20) = 100000000;
            *(_DWORD *)(v7 + 24) = -100000000;
            *(_DWORD *)(v7 + 28) = -100000000;
            *(_DWORD *)(v7 + 52) = 0;
            *(_DWORD *)(v7 + 56) = 0;
            *(_DWORD *)(v7 + 60) = 0;
            *(_QWORD *)(v7 + 32) = 0;
            *(_QWORD *)(v7 + 40) = 0;
            *(_DWORD *)v7 = off_3D3198;
            *(_QWORD *)(v7 + 84) = 0;
            *(_QWORD *)(v7 + 92) = 0;
            *(_QWORD *)(v7 + 68) = 0;
            *(_QWORD *)(v7 + 76) = 0;
            *(_DWORD *)(v7 + 100) = 0;
          }
          goto LABEL_17;
        }
        v7 = operator new(0x88u);
        v9 = (int *)&`vtable for'rglCapsule;
        *(_DWORD *)(v7 + 4) = -1;
      }
      v10 = *v9;
      *(_DWORD *)(v7 + 8) = 8;
      *(_DWORD *)(v7 + 12) = -1;
      *(_DWORD *)(v7 + 16) = 100000000;
      *(_DWORD *)(v7 + 20) = 100000000;
      *(_DWORD *)(v7 + 24) = -100000000;
      *(_DWORD *)(v7 + 28) = -100000000;
      *(_DWORD *)(v7 + 52) = 0;
      *(_DWORD *)(v7 + 56) = 0;
      *(_DWORD *)(v7 + 60) = 0;
      *(_QWORD *)(v7 + 32) = 0;
      *(_QWORD *)(v7 + 40) = 0;
      *(_DWORD *)v7 = v10 + 8;
LABEL_17:
      *(_DWORD *)(*((_DWORD *)this + 17) + 4 * i) = v7;
      v11 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * i);
      (*(void (__fastcall **)(int, rglIO_Stream *))(*(_DWORD *)v11 + 16))(v11, a2);
      v12 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * i);
      *(_DWORD *)(v12 + 32) = this;
    }
  }
  (*(void (__fastcall **)(rglComposite_body *))(*(_DWORD *)this + 60))(this);
  rglString::~rglString((rglString *)v14);
  return _stack_chk_guard;
}
