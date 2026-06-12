/*
 * func-name: _ZN11rglIni_file4readEP7__sFILE
 * func-address: 0x2489a4
 * export-type: decompile
 * callers: 0x2486b8, 0x24feec, 0x28e84c, 0x318278
 * callees: 0x50df4, 0x50f2c, 0x512bc, 0x20ddcc, 0x20df1c, 0x20e0d8, 0x20feec, 0x2133ac, 0x26a6bc
 */

int __fastcall rglIni_file::read(int a1, FILE *a2)
{
  int v4; // r11
  rglIni_file **i; // r5
  char v6; // r6
  bool v7; // zf
  int v9[36]; // [sp+8h] [bp-248h] BYREF
  int v10[36]; // [sp+98h] [bp-1B8h] BYREF
  char v11[256]; // [sp+128h] [bp-128h] BYREF

  rglString::rglString((rglString *)v10);
  rglString::rglString((rglString *)v9);
  v4 = 0;
  *(_DWORD *)(a1 + 1179648) = 0;
  for ( i = (rglIni_file **)(a1 + 1179648); !feof(a2); v4 = 0 )
  {
    do
    {
      v6 = fgetc(a2);
      v11[v4++] = v6;
    }
    while ( !feof(a2) && v6 != 10 && v4 < 250 );
    v11[v4] = 0;
    v7 = v11[0] == 10;
    if ( v11[0] != 10 )
      v7 = v11[0] == 35;
    if ( !v7 )
    {
      if ( (int)*i >= 4096 )
      {
        rgl_warning("Too many lines in Ini file. Ignoring...");
      }
      else
      {
        rglIni_file::parse_line(*i, v11, (rglString *)v10, (rglString *)v9);
        rglString::convert_to_lowercase((int)v10);
        rglString::operator=((int *)(a1 + 288 * (_DWORD)*i), v10);
        rglString::operator=((int *)(a1 + 288 * (_DWORD)*i + 144), v9);
        *i = (rglIni_file *)((char *)*i + 1);
      }
    }
  }
  rglString::~rglString((rglString *)v9);
  rglString::~rglString((rglString *)v10);
  return _stack_chk_guard;
}
