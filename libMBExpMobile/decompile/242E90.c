/*
 * func-name: _ZN9rglConfig4readEP7__sFILE
 * func-address: 0x242e90
 * export-type: decompile
 * callers: 0x242d30, 0x24f14c
 * callees: 0x50df4, 0x50f2c, 0x512bc, 0x20ddcc, 0x20df1c, 0x3345d8, 0x3346cc
 */

int __fastcall rglConfig::read(int a1, FILE *a2)
{
  int v4; // r4
  char v5; // r7
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // s2
  float v12; // s0
  _BYTE v14[144]; // [sp+8h] [bp-248h] BYREF
  _BYTE v15[144]; // [sp+98h] [bp-1B8h] BYREF
  char v16[256]; // [sp+128h] [bp-128h] BYREF

  rglString::rglString((rglString *)v15);
  rglString::rglString((rglString *)v14);
  if ( !feof(a2) )
  {
    v4 = 0;
    do
    {
      do
      {
        v5 = fgetc(a2);
        v16[v4++] = v5;
      }
      while ( !feof(a2) && v5 != 10 && v4 < 250 );
      v16[v4] = 0;
      if ( v16[0] != 35 )
      {
        rglConfig::parse_line((rglConfig *)(unsigned __int8)v16[0], v16, (rglString *)v15, (rglString *)v14);
        rglConfig::process_item((rglConfig *)a1, (rglString *)v15, (rglString *)v14);
      }
      v4 = 0;
    }
    while ( !feof(a2) );
  }
  v6 = *(_DWORD *)(a1 + 160);
  if ( v6 < 0 )
  {
    v7 = 0;
  }
  else
  {
    if ( v6 < 101 )
      goto LABEL_14;
    v7 = 100;
  }
  *(_DWORD *)(a1 + 160) = v7;
LABEL_14:
  if ( !*(_DWORD *)(a1 + 232) )
    *(_DWORD *)(a1 + 232) = 15;
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a1 + 268);
  v8 = *(_DWORD *)(a1 + 300);
  if ( v8 > -2 )
  {
    if ( v8 < 5 )
      goto LABEL_21;
    v9 = 4;
  }
  else
  {
    v9 = -1;
  }
  *(_DWORD *)(a1 + 300) = v9;
LABEL_21:
  switch ( *(_DWORD *)a1 )
  {
    case 0:
      v10 = 0;
      goto LABEL_31;
    case 1:
      v10 = 5;
      goto LABEL_31;
    case 2:
      v10 = 10;
      goto LABEL_31;
    case 3:
      v10 = 20;
      goto LABEL_31;
    case 4:
      v10 = 40;
      goto LABEL_31;
    case 5:
      v10 = (int)(float)(rgl_pc_performance_ratio * 100.0);
      if ( v10 > 150 )
        v10 = 150;
      if ( v10 < 80 )
        v10 = 80;
LABEL_31:
      *(_DWORD *)(a1 + 60) = v10;
      break;
    default:
      break;
  }
  v11 = 1117126656;
  v12 = *(float *)(a1 + 296);
  if ( v12 >= 75.0 )
  {
    if ( v12 >= 150.0 )
      v12 = 150.0;
    v11 = LODWORD(v12);
  }
  *(_DWORD *)(a1 + 296) = v11;
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v15);
  return _stack_chk_guard;
}
