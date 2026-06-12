/*
 * func-name: _ZrsR12rglIO_StreamR7rglBody
 * func-address: 0x1fa328
 * export-type: decompile
 * callers: 0x1f88c0
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e270, 0x2131cc, 0x352b90
 */

int __fastcall operator>>(int a1, int a2)
{
  int v4; // r0
  int *v5; // kr00_4
  int v6; // r1
  const char *v8; // r0
  _BYTE v9[148]; // [sp+0h] [bp-B0h] BYREF

  rglString::rglString((rglString *)v9);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 56))(a1, a2 + 4);
  (*(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)a1 + 56))(a1, v9);
  if ( rglString::operator==(v9, "composite") == 1 )
  {
    v4 = operator new(0x4Cu);
    *(_DWORD *)(v4 + 4) = -1;
    *(_DWORD *)(v4 + 8) = 8;
    *(_DWORD *)(v4 + 12) = -1;
    *(_DWORD *)(v4 + 16) = 100000000;
    *(_DWORD *)(v4 + 20) = 100000000;
    *(_DWORD *)(v4 + 24) = -100000000;
    *(_DWORD *)(v4 + 28) = -100000000;
    *(_DWORD *)(v4 + 52) = 0;
    *(_DWORD *)(v4 + 56) = 0;
    *(_DWORD *)(v4 + 60) = 0;
    *(_QWORD *)(v4 + 32) = 0;
    *(_QWORD *)(v4 + 40) = 0;
    *(_DWORD *)v4 = off_3D3138;
    *(_DWORD *)(v4 + 68) = 0;
    *(_DWORD *)(v4 + 72) = 0;
    *(_DWORD *)(a2 + 160) = v4;
    goto LABEL_8;
  }
  if ( rglString::operator==(v9, "sphere") == 1 )
  {
    v4 = operator new(0x68u);
    v5 = (int *)&`vtable for'rglSphere;
    *(_DWORD *)(v4 + 4) = -1;
LABEL_7:
    v6 = *v5;
    *(_DWORD *)(v4 + 8) = 8;
    *(_DWORD *)(v4 + 12) = -1;
    *(_DWORD *)(v4 + 16) = 100000000;
    *(_DWORD *)(v4 + 20) = 100000000;
    *(_DWORD *)(v4 + 24) = -100000000;
    *(_DWORD *)(v4 + 28) = -100000000;
    *(_DWORD *)(v4 + 52) = 0;
    *(_DWORD *)(v4 + 56) = 0;
    *(_DWORD *)(v4 + 60) = 0;
    *(_QWORD *)(v4 + 32) = 0;
    *(_QWORD *)(v4 + 40) = 0;
    *(_DWORD *)v4 = v6 + 8;
    *(_DWORD *)(a2 + 160) = v4;
    goto LABEL_8;
  }
  if ( rglString::operator==(v9, "capsule") == 1 )
  {
    v4 = operator new(0x88u);
    v5 = (int *)&`vtable for'rglCapsule;
    *(_DWORD *)(v4 + 4) = -1;
    goto LABEL_7;
  }
  if ( rglString::operator==(v9, "face") == 1 )
  {
    v4 = operator new(0x11Cu);
    *(_DWORD *)(v4 + 4) = -1;
    *(_DWORD *)(v4 + 8) = 8;
    *(_DWORD *)(v4 + 12) = -1;
    *(_DWORD *)(v4 + 16) = 100000000;
    *(_DWORD *)(v4 + 20) = 100000000;
    *(_DWORD *)(v4 + 24) = -100000000;
    *(_DWORD *)(v4 + 28) = -100000000;
    *(_DWORD *)(v4 + 52) = 0;
    *(_DWORD *)(v4 + 56) = 0;
    *(_DWORD *)(v4 + 60) = 0;
    *(_QWORD *)(v4 + 32) = 0;
    *(_QWORD *)(v4 + 40) = 0;
    *(_DWORD *)v4 = off_3D1CF8;
    *(_DWORD *)(v4 + 276) = 0;
    *(_DWORD *)(v4 + 280) = -1;
    *(_DWORD *)(a2 + 160) = v4;
  }
  else
  {
    if ( rglString::operator==(v9, "manifold") != 1 )
    {
      v8 = (const char *)rglString::char_p((rglString *)v9);
      rgl_error("unrecognized body part %s \n", v8);
    }
    v4 = operator new(0x68u);
    *(_DWORD *)(v4 + 4) = -1;
    *(_DWORD *)(v4 + 8) = 8;
    *(_DWORD *)(v4 + 12) = -1;
    *(_DWORD *)(v4 + 16) = 100000000;
    *(_DWORD *)(v4 + 20) = 100000000;
    *(_DWORD *)(v4 + 24) = -100000000;
    *(_DWORD *)(v4 + 28) = -100000000;
    *(_DWORD *)(v4 + 52) = 0;
    *(_DWORD *)(v4 + 56) = 0;
    *(_DWORD *)(v4 + 60) = 0;
    *(_QWORD *)(v4 + 32) = 0;
    *(_QWORD *)(v4 + 40) = 0;
    *(_DWORD *)v4 = off_3D3198;
    *(_QWORD *)(v4 + 84) = 0;
    *(_QWORD *)(v4 + 92) = 0;
    *(_QWORD *)(v4 + 68) = 0;
    *(_QWORD *)(v4 + 76) = 0;
    *(_DWORD *)(v4 + 100) = 0;
    *(_DWORD *)(a2 + 160) = v4;
  }
LABEL_8:
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v4 + 16))(v4, a1);
  rglString::~rglString((rglString *)v9);
  return a1;
}
