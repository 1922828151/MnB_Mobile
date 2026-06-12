/*
 * func-name: _ZSt14__convert_to_vIfEvPKcRT_RSt12_Ios_IostateRKPi
 * func-address: 0x36540c
 * export-type: decompile
 * callers: 0x36133c, 0x371794
 * callees: 0x50e48, 0x51244, 0x51c7c, 0x51c88, 0x352714, 0x352dec
 */

void __fastcall std::__convert_to_v<float>(const char *a1, float *a2, _DWORD *a3)
{
  char *v6; // r0
  char *v7; // r8
  unsigned int v8; // r7
  void *v9; // r4
  double v10; // r0
  char *v11; // r3
  bool v12; // zf
  float v13; // s15
  char *endptr; // [sp+4h] [bp-24h] BYREF

  v6 = setlocale(6, 0);
  v7 = v6;
  if ( v6 )
  {
    v8 = strlen(v6) + 1;
    v9 = (void *)operator new[](v8);
    memcpy(v9, v7, v8);
    setlocale(6, "C");
  }
  else
  {
    v9 = 0;
  }
  v10 = strtod(a1, &endptr);
  v11 = endptr;
  v12 = endptr == a1;
  v13 = v10;
  *a2 = v13;
  if ( v12 || *v11 )
  {
    *a2 = 0.0;
    *a3 = 4;
  }
  else if ( fabsf(v13) > 3.4028e38 || v13 > 3.4028e38 || v13 < -3.4028e38 )
  {
    if ( v13 <= 0.0 )
      *a2 = -3.4028e38;
    else
      *a2 = 3.4028e38;
    *a3 = 4;
  }
  setlocale(6, (const char *)v9);
  if ( v9 )
    operator delete[](v9);
}
