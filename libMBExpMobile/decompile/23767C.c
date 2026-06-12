/*
 * func-name: _ZNK12TiXmlElement9AttributeEPKcPd
 * func-address: 0x23767c
 * export-type: decompile
 * callers: none
 * callees: 0x51c88, 0x2374ec
 */

const char *__fastcall TiXmlElement::Attribute(TiXmlElement *this, const char *a2, double *a3)
{
  const char *result; // r0
  const char *v5; // r5

  result = (const char *)TiXmlElement::Attribute(this, a2);
  v5 = result;
  if ( a3 )
  {
    if ( result )
    {
      *a3 = strtod(result, 0);
      return v5;
    }
    else
    {
      *(_DWORD *)a3 = 0;
      *((_DWORD *)a3 + 1) = 0;
    }
  }
  return result;
}
