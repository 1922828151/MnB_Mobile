/*
 * func-name: _ZNK12TiXmlElement20QueryDoubleAttributeEPKcPd
 * func-address: 0x237834
 * export-type: decompile
 * callers: 0x25c1d0, 0x25c8d4
 * callees: 0x51b44, 0x51c64, 0x51c7c, 0x51e20, 0x352714, 0x352dec
 */

int __fastcall TiXmlElement::QueryDoubleAttribute(TiXmlElement *this, const char *s, double *a3)
{
  size_t v6; // r0
  size_t v7; // r5
  size_t *v8; // r11
  size_t v9; // r7
  char *v10; // r6
  char *v11; // r4
  int v12; // r9
  int v13; // r0
  bool v14; // zf

  v6 = strlen(s);
  v7 = v6;
  if ( v6 )
  {
    v8 = (size_t *)operator new[]((v6 + 15) & 0xFFFFFFFC);
    *v8 = v7;
    *((_BYTE *)v8 + v7 + 8) = 0;
    v8[1] = v7;
  }
  else
  {
    v8 = (size_t *)&TiXmlString::nullrep_;
  }
  v9 = *v8;
  qmemcpy(v8 + 2, s, *v8);
  v10 = (char *)*((_DWORD *)this + 19);
  v11 = (char *)this + 44;
  v12 = 1;
  while ( v10 != v11 )
  {
    v13 = *((_DWORD *)v10 + 5);
    if ( *(_DWORD *)v13 == v9 && !strcmp((const char *)(v13 + 8), (const char *)v8 + 8) )
    {
      if ( v10 )
      {
        v12 = 2;
        if ( sscanf((const char *)(*((_DWORD *)v10 + 6) + 8), "%lf", a3) == 1 )
          v12 = 0;
      }
      break;
    }
    v10 = (char *)*((_DWORD *)v10 + 8);
  }
  v14 = v8 == (size_t *)&TiXmlString::nullrep_;
  if ( v8 != (size_t *)&TiXmlString::nullrep_ )
    v14 = v8 == 0;
  if ( !v14 )
    operator delete[](v8);
  return v12;
}
