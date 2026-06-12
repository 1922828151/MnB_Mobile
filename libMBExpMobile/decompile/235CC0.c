/*
 * func-name: _ZN9TiXmlBase14StringToBufferD2Ev
 * func-address: 0x235cc0
 * export-type: decompile
 * callers: none
 * callees: 0x352dec
 */

void __fastcall TiXmlBase::StringToBuffer::~StringToBuffer(void **this)
{
  void *v1; // r0

  v1 = *this;
  if ( v1 )
    operator delete[](v1);
}
