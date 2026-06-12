/*
 * func-name: _ZN9TiXmlNode5ClearEv
 * func-address: 0x235e88
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall TiXmlNode::Clear(TiXmlNode *this)
{
  _DWORD *result; // r0
  _DWORD *v3; // r5

  result = (_DWORD *)*((_DWORD *)this + 6);
  if ( result )
  {
    do
    {
      v3 = (_DWORD *)result[10];
      (*(void (__fastcall **)(_DWORD *))(*result + 4))(result);
      result = v3;
    }
    while ( v3 );
  }
  *((_QWORD *)this + 3) = 0;
  return result;
}
