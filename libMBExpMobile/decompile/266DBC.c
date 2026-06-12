/*
 * func-name: _ZN16Tableau_material4readER12rglIO_Stream
 * func-address: 0x266dbc
 * export-type: decompile
 * callers: 0x24d05c
 * callees: 0x512bc, 0x517fc, 0xca808, 0x1f6840, 0x1f6d60, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e2d8
 */

int __fastcall Tableau_material::read(Tableau_material *this, rglIO_Stream *a2)
{
  int v4; // r0
  unsigned int v5; // r6
  char *v6; // r0
  int v8[36]; // [sp+0h] [bp-340h] BYREF
  _BYTE v9[12]; // [sp+90h] [bp-2B0h] BYREF
  int v10; // [sp+9Ch] [bp-2A4h]
  char s[512]; // [sp+124h] [bp-21Ch] BYREF

  rglString::rglString((rglString *)v9);
  v4 = *((_DWORD *)this + 86);
  if ( v4 != *((_DWORD *)this + 85) )
  {
    v5 = 0;
    v4 = *((_DWORD *)this + 85);
    do
    {
      *(_DWORD *)(*(_DWORD *)(v4 + 4 * v5) + 364) = 0;
      rglResource_manager::return_render_target_material((int)rgl_rm, *(_DWORD *)(*((_DWORD *)this + 85) + 4 * v5));
      v4 = *((_DWORD *)this + 85);
      ++v5;
    }
    while ( v5 < (*((_DWORD *)this + 86) - v4) >> 2 );
  }
  *((_DWORD *)this + 86) = v4;
  *((_DWORD *)this + 88) = 0;
  (*(void (__fastcall **)(rglIO_Stream *, Tableau_material *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 148);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v9);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 152);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 156);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 168);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 172);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 176);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 180);
  *((float *)this + 42) = *((float *)this + 42) * 0.001;
  *((float *)this + 43) = *((float *)this + 43) * 0.001;
  *((float *)this + 44) = *((float *)this + 44) * 0.001;
  *((float *)this + 45) = *((float *)this + 45) * 0.001;
  Statement_block::read((Tableau_material *)((char *)this + 184), a2);
  v6 = rglString::char_p(this);
  snprintf(s, 0x200u, "Tableau material %s", v6);
  rglString::rglString((rglString *)v8, s);
  rglString::operator=((int *)this + 49, v8);
  rglString::~rglString((rglString *)v8);
  if ( v10 >= 2 && rglString::operator!=((int)v9, "none") == 1 )
    *((_DWORD *)this + 88) = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v9);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
