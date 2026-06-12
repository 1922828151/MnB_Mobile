/*
 * func-name: _ZN11rglText_box19is_language_chineseEv
 * func-address: 0x216aac
 * export-type: decompile
 * callers: 0x13920c
 * callees: 0x512bc, 0x20de90, 0x20df1c, 0x20e270
 */

bool __fastcall rglText_box::is_language_chinese(rglText_box *this)
{
  _BOOL4 v1; // r4
  _BYTE v3[144]; // [sp+0h] [bp-148h] BYREF
  _BYTE v4[148]; // [sp+90h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v4, (const rglString *)&unk_44F230);
  v1 = 1;
  if ( !rglString::operator==((int)v4, "cns") )
  {
    rglString::rglString((rglString *)v3, (const rglString *)&unk_44F230);
    v1 = rglString::operator==((int)v3, "cnt");
    rglString::~rglString((rglString *)v3);
  }
  rglString::~rglString((rglString *)v4);
  return v1;
}
