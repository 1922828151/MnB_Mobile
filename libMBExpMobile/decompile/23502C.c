/*
 * func-name: _ZN11TiXmlString6appendEPKcj
 * func-address: 0x23502c
 * export-type: decompile
 * callers: 0x2358dc, 0x235938, 0x2380fc, 0x238a60, 0x23922c, 0x239710, 0x239934, 0x239ed0, 0x23a260, 0x23b460, 0x23ba84, 0x23cb38, 0x23da9c, 0x23dfec, 0x23e638
 * callees: 0x50dac, 0x51b44, 0x352714, 0x352dec
 */

size_t **__fastcall TiXmlString::append(size_t **this, const char *a2, size_t a3)
{
  size_t *v5; // r5
  size_t v6; // r6
  unsigned int v7; // r0
  size_t v8; // r10
  size_t v9; // r8
  size_t *v10; // r7
  int *v11; // r0
  bool v12; // zf

  v5 = *this;
  v6 = **this;
  v7 = (*this)[1];
  v8 = *v5 + a3;
  if ( v8 <= v7 )
  {
    v10 = v5;
  }
  else
  {
    v9 = v8 + v7;
    if ( v7 >= v8 + v7 )
    {
      v10 = v5;
    }
    else
    {
      if ( v9 )
      {
        v10 = (size_t *)operator new[]((v9 + 15) & 0xFFFFFFFC);
        *v10 = v6;
        *((_BYTE *)v10 + v6 + 8) = 0;
        v10[1] = v9;
        v6 = *v5;
      }
      else
      {
        v10 = (size_t *)&TiXmlString::nullrep_;
      }
      qmemcpy(v10 + 2, v5 + 2, v6);
      v11 = (int *)*this;
      *this = v10;
      v12 = v11 == &TiXmlString::nullrep_;
      if ( v11 != &TiXmlString::nullrep_ )
        v12 = v11 == 0;
      if ( !v12 )
      {
        operator delete[](v11);
        v10 = *this;
      }
    }
  }
  memmove((char *)v10 + *v10 + 8, a2, a3);
  **this = v8;
  *((_BYTE *)*this + v8 + 8) = 0;
  return this;
}
