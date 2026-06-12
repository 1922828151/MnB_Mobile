/*
 * func-name: _ZNK12TiXmlElement9AttributeEPKcPi
 * func-address: 0x237640
 * export-type: decompile
 * callers: none
 * callees: 0x5167c, 0x2374ec
 */

const char *__fastcall TiXmlElement::Attribute(TiXmlElement *this, const char *a2, int *a3)
{
  const char *v4; // r0
  const char *v5; // r5
  int v6; // r0

  v4 = (const char *)TiXmlElement::Attribute(this, a2);
  v5 = v4;
  if ( a3 )
  {
    if ( v4 )
      v6 = atoi(v4);
    else
      v6 = 0;
    *a3 = v6;
  }
  return v5;
}
