/*
 * func-name: _ZSt14__convert_to_vIeEvPKcRT_RSt12_Ios_IostateRKPi
 * func-address: 0x365698
 * export-type: decompile
 * callers: 0x360720, 0x361734, 0x370b80, 0x371b64
 * callees: 0x50e48, 0x51244, 0x51c64, 0x51c7c, 0x352714
 */

void __fastcall std::__convert_to_v<long double>(const char *a1, double *a2, _DWORD *a3)
{
  char *v6; // r0
  char *v7; // r9
  unsigned int v8; // r4
  void *v9; // r6
  double v10; // d7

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
  if ( (unsigned int)(sscanf(a1, "%Lf", a2) + 1) <= 1 )
  {
    *a2 = 0.0;
    *a3 = 4;
  }
  else
  {
    v10 = *a2;
    if ( *a2 > 1.79769313e308 )
    {
      if ( v10 > 0.0 )
      {
LABEL_6:
        *a2 = 1.79769313e308;
LABEL_7:
        *a3 = 4;
        goto LABEL_9;
      }
LABEL_13:
      *a2 = -1.79769313e308;
      goto LABEL_7;
    }
    if ( v10 < -1.79769313e308 )
    {
      if ( v10 > 0.0 )
        goto LABEL_6;
      goto LABEL_13;
    }
  }
LABEL_9:
  setlocale(6, (const char *)v9);
  if ( v9 )
    operator delete[](v9);
}
