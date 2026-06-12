/*
 * func-name: _ZN11TiXmlString7reserveEj
 * func-address: 0x234e9c
 * export-type: decompile
 * callers: 0x238a60
 * callees: 0x51b44, 0x352714, 0x352dec
 */

void __fastcall TiXmlString::reserve(size_t **this, unsigned int a2)
{
  size_t *v4; // r4
  size_t v5; // r5
  int *v6; // r6
  int *v7; // r0
  bool v8; // zf

  v4 = *this;
  if ( (*this)[1] < a2 )
  {
    v5 = *v4;
    if ( a2 )
    {
      v6 = (int *)operator new[]((a2 + 15) & 0xFFFFFFFC);
      *v6 = v5;
      *((_BYTE *)v6 + v5 + 8) = 0;
      v6[1] = a2;
      v5 = *v4;
    }
    else
    {
      v6 = &TiXmlString::nullrep_;
    }
    qmemcpy(v6 + 2, v4 + 2, v5);
    v7 = (int *)*this;
    *this = (size_t *)v6;
    v8 = v7 == &TiXmlString::nullrep_;
    if ( v7 != &TiXmlString::nullrep_ )
      v8 = v7 == 0;
    if ( !v8 )
      operator delete[](v7);
  }
}
