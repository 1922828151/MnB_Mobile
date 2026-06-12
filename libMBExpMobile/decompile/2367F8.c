/*
 * func-name: _ZN12TiXmlElement15RemoveAttributeEPKc
 * func-address: 0x2367f8
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0x51c7c, 0x51cd0, 0x51e20, 0x352714, 0x352dec
 */

void __fastcall TiXmlElement::RemoveAttribute(TiXmlElement *this, const char *s)
{
  size_t v4; // r0
  size_t v5; // r6
  size_t *v6; // r10
  size_t v7; // r11
  char *v8; // r6
  char *v9; // r4
  char *v10; // r5
  int v11; // r0
  char *v12; // r0
  bool v13; // zf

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
  if ( v8 != (char *)this + 44 )
  {
    v10 = (char *)*((_DWORD *)this + 19);
    while ( 1 )
    {
      v11 = *((_DWORD *)v10 + 5);
      if ( *(_DWORD *)v11 == v7 && !strcmp((const char *)(v11 + 8), (const char *)v6 + 8) )
        break;
      v10 = (char *)*((_DWORD *)v10 + 8);
      if ( v10 == v9 )
        goto LABEL_16;
    }
    if ( v10 )
    {
      while ( 1 )
      {
        v12 = v8;
        if ( v8 == v9 )
          break;
        v8 = (char *)*((_DWORD *)v8 + 8);
        if ( v12 == v10 )
        {
          *(_DWORD *)(*((_DWORD *)v10 + 7) + 32) = v8;
          *(_DWORD *)(*((_DWORD *)v12 + 8) + 28) = *((_DWORD *)v10 + 7);
          *((_DWORD *)v12 + 8) = 0;
          *((_DWORD *)v10 + 7) = 0;
          goto LABEL_15;
        }
      }
      _assert2();
LABEL_15:
      (*(void (__fastcall **)(char *))(*(_DWORD *)v10 + 4))(v10);
    }
  }
LABEL_16:
  v13 = v6 == (size_t *)&TiXmlString::nullrep_;
  if ( v6 != (size_t *)&TiXmlString::nullrep_ )
    v13 = v6 == 0;
  if ( !v13 )
    operator delete[](v6);
}
