/*
 * func-name: _ZN7Request13ValidHostCharEc
 * func-address: 0x1d26c4
 * export-type: decompile
 * callers: none
 * callees: 0x50f44
 */

bool __fastcall Request::ValidHostChar(Request *this, char a2)
{
  int v3; // r1
  _BOOL4 result; // r0
  unsigned int v5; // r1

  v3 = isalpha((int)this);
  result = 1;
  if ( !v3 && (unsigned int)(this - 12) >= 0xA )
  {
    v5 = (unsigned __int8)((_BYTE)this - 45);
    return v5 <= 0xD && ((1 << v5) & 0x2003) != 0;
  }
  return result;
}
