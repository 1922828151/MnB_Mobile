/*
 * func-name: _ZN17Terrain_generator25make_default_ground_paintEP12Ground_paint
 * func-address: 0x11abb0
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x20e0d8, 0x20e1a0, 0x2131cc, 0x352dec
 */

int __fastcall Terrain_generator::make_default_ground_paint(Terrain_generator *this, Ground_paint *a2)
{
  int v2; // r6
  char *v5; // r7
  void *v6; // r0
  int result; // r0
  bool v8; // cc

  v2 = -1976;
  do
  {
    v5 = (char *)a2 + v2;
    v6 = *(void **)((char *)a2 + v2 + 2136);
    if ( v6 )
      operator delete[](v6);
    v2 += 152;
    *((_DWORD *)v5 + 533) = -1;
    *((_DWORD *)v5 + 534) = 0;
  }
  while ( v2 );
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 497) = *((_DWORD *)this + 638) + 1;
  *((_DWORD *)a2 + 498) = *((_DWORD *)this + 639) + 1;
  *(_DWORD *)a2 = 13;
  *((_DWORD *)a2 + 39) = 0;
  rglString::operator=((char *)a2 + 12, &ground_specs);
  *((_DWORD *)a2 + 77) = 1;
  rglString::operator=((char *)a2 + 164, &unk_2731ADC);
  *((_DWORD *)a2 + 115) = 2;
  rglString::operator=((char *)a2 + 316, &unk_2731B8C);
  *((_DWORD *)a2 + 153) = 3;
  rglString::operator=((char *)a2 + 468, &unk_2731C3C);
  *((_DWORD *)a2 + 191) = 4;
  rglString::operator=((char *)a2 + 620, &unk_2731CEC);
  *((_DWORD *)a2 + 229) = 5;
  rglString::operator=((char *)a2 + 772, &unk_2731D9C);
  *((_DWORD *)a2 + 267) = 6;
  rglString::operator=((char *)a2 + 924, &unk_2731E4C);
  *((_DWORD *)a2 + 305) = 7;
  rglString::operator=((char *)a2 + 1076, &unk_2731EFC);
  *((_DWORD *)a2 + 343) = 8;
  rglString::operator=((char *)a2 + 1228, &unk_2731FAC);
  *((_DWORD *)a2 + 381) = 9;
  rglString::operator=((char *)a2 + 1380, &unk_273205C);
  *((_DWORD *)a2 + 419) = 10;
  rglString::operator=((char *)a2 + 1532, &unk_273210C);
  *((_DWORD *)a2 + 1) = 11;
  *((_DWORD *)a2 + 2) = 12;
  *((_DWORD *)a2 + 457) = -7793;
  *((_DWORD *)a2 + 495) = -12565;
  rglString::operator=((int)a2 + 1684, "ground_elevation");
  rglString::operator=((int)a2 + 152 * *((_DWORD *)a2 + 2) + 12, "ground_leveling");
  result = *((_DWORD *)a2 + 497);
  v8 = result <= 420;
  if ( result <= 420 )
  {
    result = *((_DWORD *)a2 + 498);
    v8 = result <= 420;
  }
  if ( !v8 )
    rgl_error("Illegal terrain size");
  return result;
}
