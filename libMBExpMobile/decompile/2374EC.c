/*
 * func-name: _ZNK12TiXmlElement9AttributeEPKc
 * func-address: 0x2374ec
 * export-type: decompile
 * callers: 0x1e2a24, 0x237640, 0x23767c, 0x25bfa0, 0x25c1d0
 * callees: 0x51b44, 0x51c7c, 0x51e20, 0x352714, 0x352dec
 */

int __fastcall TiXmlElement::Attribute(TiXmlElement *this, const char *s)
{
  size_t v4; // r0
  size_t v5; // r5
  size_t *v6; // r10
  size_t v7; // r5
  char *v8; // r6
  char *v9; // r4
  int v10; // r8
  int v11; // r0
  bool v12; // zf

  v4 = strlen(s);
  v5 = v4;
  if ( v4 )
  {
    v6 = (size_t *)operator new[]((v4 + 15) & 0xFFFFFFFC);
    *v6 = v5;
    *((_BYTE *)v6 + v5 + 8) = 0;
    v6[1] = v5;
  }
  else
  {
    v6 = (size_t *)&TiXmlString::nullrep_;
  }
  v7 = *v6;
  qmemcpy(v6 + 2, s, *v6);
  v8 = (char *)*((_DWORD *)this + 19);
  v9 = (char *)this + 44;
  v10 = 0;
  while ( v8 != v9 )
  {
    v11 = *((_DWORD *)v8 + 5);
    if ( *(_DWORD *)v11 == v7 && !strcmp((const char *)(v11 + 8), (const char *)v6 + 8) )
    {
      if ( v8 )
        v10 = *((_DWORD *)v8 + 6) + 8;
      break;
    }
    v8 = (char *)*((_DWORD *)v8 + 8);
  }
  v12 = v6 == (size_t *)&TiXmlString::nullrep_;
  if ( v6 != (size_t *)&TiXmlString::nullrep_ )
    v12 = v6 == 0;
  if ( !v12 )
    operator delete[](v6);
  return v10;
}
