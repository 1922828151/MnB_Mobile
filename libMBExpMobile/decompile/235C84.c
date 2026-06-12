/*
 * func-name: _ZN9TiXmlBase14StringToBufferC2ERK11TiXmlString
 * func-address: 0x235c84
 * export-type: decompile
 * callers: none
 * callees: 0x51574, 0x352714
 */

TiXmlBase::StringToBuffer *__fastcall TiXmlBase::StringToBuffer::StringToBuffer(
        TiXmlBase::StringToBuffer *this,
        const TiXmlString *a2)
{
  char *v4; // r0

  v4 = (char *)operator new[](**(_DWORD **)a2 + 1);
  *(_DWORD *)this = v4;
  if ( v4 )
    strcpy(v4, (const char *)(*(_DWORD *)a2 + 8));
  return this;
}
