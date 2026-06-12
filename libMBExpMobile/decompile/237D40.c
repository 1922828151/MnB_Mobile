/*
 * func-name: _ZN17TiXmlAttributeSet3AddEP14TiXmlAttribute
 * func-address: 0x237d40
 * export-type: decompile
 * callers: 0x237a18, 0x23cb38
 * callees: 0x51b44, 0x51c7c, 0x51cd0, 0x51e20, 0x352714, 0x352dec
 */

int __fastcall TiXmlAttributeSet::Add(TiXmlAttributeSet *this, TiXmlAttribute *a2)
{
  const char *v4; // r9
  size_t v5; // r0
  size_t v6; // r4
  size_t *v7; // r11
  size_t v8; // r4
  TiXmlAttributeSet *i; // r6
  int v10; // r0
  bool v11; // zf
  int result; // r0

  v4 = (const char *)(*((_DWORD *)a2 + 5) + 8);
  v5 = strlen(v4);
  v6 = v5;
  if ( v5 )
  {
    v7 = (size_t *)operator new[]((v5 + 15) & 0xFFFFFFFC);
    *v7 = v6;
    *((_BYTE *)v7 + v6 + 8) = 0;
    v7[1] = v6;
  }
  else
  {
    v7 = (size_t *)&TiXmlString::nullrep_;
  }
  v8 = *v7;
  qmemcpy(v7 + 2, v4, *v7);
  for ( i = (TiXmlAttributeSet *)*((_DWORD *)this + 8); i != this; i = (TiXmlAttributeSet *)*((_DWORD *)i + 8) )
  {
    v10 = *((_DWORD *)i + 5);
    if ( *(_DWORD *)v10 == v8 && !strcmp((const char *)(v10 + 8), (const char *)v7 + 8) )
    {
      if ( i )
        _assert2();
      break;
    }
  }
  v11 = v7 == (size_t *)&TiXmlString::nullrep_;
  if ( v7 != (size_t *)&TiXmlString::nullrep_ )
    v11 = v7 == 0;
  if ( !v11 )
    operator delete[](v7);
  *((_DWORD *)a2 + 8) = this;
  *((_DWORD *)a2 + 7) = *((_DWORD *)this + 7);
  result = *((_DWORD *)this + 7);
  *(_DWORD *)(result + 32) = a2;
  *((_DWORD *)this + 7) = a2;
  return result;
}
