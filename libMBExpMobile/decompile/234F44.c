/*
 * func-name: _ZN11TiXmlString6assignEPKcj
 * func-address: 0x234f44
 * export-type: decompile
 * callers: 0x235e50, 0x236e18, 0x236f94, 0x237a18, 0x238288, 0x2383ac, 0x238454, 0x238520, 0x238624, 0x2386b4, 0x238774, 0x238860, 0x238e54, 0x239434, 0x2394b0, 0x239558, 0x2395f8, 0x239630, 0x23976c, 0x2399f8, 0x239a38, 0x239b10, 0x239bec, 0x239cd4, 0x239d3c, 0x23a0f0, 0x23a2bc, 0x23a2f4, 0x23b460, 0x23ba84, 0x23becc, 0x23c3c0, 0x23c498, 0x23cb38, 0x23d580, 0x23da9c, 0x23dcf0, 0x23dfec, 0x23e638, 0x23ea00
 * callees: 0x50dac, 0x51b44, 0x352714, 0x352dec
 */

TiXmlString *__fastcall TiXmlString::assign(int **this, const char *a2, size_t a3)
{
  int *v5; // r0
  unsigned int v7; // r1
  int *v8; // r7
  int *v9; // r0
  bool v10; // zf

  v5 = *this;
  v7 = v5[1];
  if ( v7 >= a3 && v7 <= 3 * a3 + 24 )
  {
    memmove(v5 + 2, a2, a3);
    **this = a3;
    *((_BYTE *)*this + a3 + 8) = 0;
  }
  else
  {
    if ( a3 )
    {
      v8 = (int *)operator new[]((a3 + 15) & 0xFFFFFFFC);
      *v8 = a3;
      *((_BYTE *)v8 + a3 + 8) = 0;
      v8[1] = a3;
    }
    else
    {
      v8 = &TiXmlString::nullrep_;
    }
    qmemcpy(v8 + 2, a2, a3);
    v9 = *this;
    *this = v8;
    v10 = v9 == &TiXmlString::nullrep_;
    if ( v9 != &TiXmlString::nullrep_ )
      v10 = v9 == 0;
    if ( !v10 )
    {
      operator delete[](v9);
      return (TiXmlString *)this;
    }
  }
  return (TiXmlString *)this;
}
