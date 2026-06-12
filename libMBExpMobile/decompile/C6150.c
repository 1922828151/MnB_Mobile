/*
 * func-name: _ZN4Site15get_file_stringEv
 * func-address: 0xc6150
 * export-type: decompile
 * callers: 0xc12f0, 0x14fcb4, 0x1506ec, 0x2230f0, 0x2290f8
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20dff4, 0x20e70c, 0x20e888, 0x20ea94
 */

int __fastcall Site::get_file_string(Site *this, int a2)
{
  const char *v4; // r5
  const char *v5; // r9
  int v6; // r11
  const char *v7; // r6
  const char *v8; // r7
  float v9; // s16
  float v10; // s18
  float v11; // s22
  float v12; // s24
  float v13; // s20
  const char *v14; // r0
  const int *v15; // r6
  int v16; // r7
  const int *v17; // r7
  int v18; // r5
  char v20[1024]; // [sp+44h] [bp-454h] BYREF

  v4 = (const char *)rglString::char_p((rglString *)(a2 + 32));
  v5 = (const char *)rglString::char_p((rglString *)(a2 + 176));
  v6 = *(_DWORD *)(a2 + 320);
  v7 = (const char *)rglString::char_p((rglString *)(a2 + 324));
  v8 = (const char *)rglString::char_p((rglString *)(a2 + 468));
  v9 = *(float *)(a2 + 612);
  v10 = *(float *)(a2 + 616);
  v11 = *(float *)(a2 + 620);
  v12 = *(float *)(a2 + 624);
  v13 = *(float *)(a2 + 628);
  v14 = (const char *)rglString::char_p((rglString *)(a2 + 632));
  rgl_snprintf(
    v20,
    0x400u,
    "%s %s %d %s %s %f %f %f %f %f %s\n%d",
    v4,
    v5,
    v6,
    v7,
    v8,
    v9,
    v10,
    v11,
    v12,
    v13,
    v14,
    *(_DWORD *)(a2 + 844));
  rglString::rglString(this, v20);
  if ( *(int *)(a2 + 844) >= 1 )
  {
    v15 = (const int *)(a2 + 780);
    v16 = 0;
    do
    {
      rglString::append(this, 32);
      rglString::append(this, v15++);
      ++v16;
    }
    while ( v16 < *(_DWORD *)(a2 + 844) );
  }
  rglString::append(this, 10);
  rglString::append(this, (const int *)(a2 + 912));
  if ( *(int *)(a2 + 912) >= 1 )
  {
    v17 = (const int *)(a2 + 848);
    v18 = 0;
    do
    {
      rglString::append(this, 32);
      rglString::append(this, v17++);
      ++v18;
    }
    while ( v18 < *(_DWORD *)(a2 + 912) );
  }
  rglString::append(this, 10);
  rglString::append(this, (const rglString *)(a2 + 17428));
  return _stack_chk_guard;
}
