/*
 * func-name: _ZN9TiXmlBase18ConvertUTF32ToUTF8EmPcPi
 * func-address: 0x23af48
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlBase::ConvertUTF32ToUTF8(unsigned int this, unsigned int a2, char *a3, int *a4)
{
  int v4; // r3
  int v5; // r1
  unsigned int v6; // r12
  int v7; // r1
  int v8; // r1
  unsigned int v9; // r3
  int result; // r0

  if ( this >= 0x80 )
  {
    if ( this >> 11 )
    {
      if ( HIWORD(this) )
      {
        if ( this >= 0x200000 )
        {
          result = 0;
          *(_DWORD *)a3 = 0;
          return result;
        }
        *(_DWORD *)a3 = 4;
        v9 = this >> 6;
        *(_BYTE *)(a2 + 3) = this & 0x3F | 0x80;
        v8 = a2 + 3;
      }
      else
      {
        v8 = a2 + 3;
        *(_DWORD *)a3 = 3;
        v9 = this;
      }
      this = v9 >> 6;
      *(_BYTE *)(v8 - 1) = v9 & 0x3F | 0x80;
      v7 = v8 - 1;
    }
    else
    {
      v7 = a2 + 2;
      *(_DWORD *)a3 = 2;
    }
    v6 = this >> 6;
    *(_BYTE *)(v7 - 1) = this & 0x3F | 0x80;
    v5 = v7 - 1;
    v4 = *(_DWORD *)a3;
  }
  else
  {
    v4 = 1;
    v5 = a2 + 1;
    *(_DWORD *)a3 = 1;
    v6 = this;
  }
  result = dword_3AA790[v4] | v6;
  *(_BYTE *)(v5 - 1) = result;
  return result;
}
