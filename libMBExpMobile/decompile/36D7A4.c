/*
 * func-name: sub_36D7A4
 * func-address: 0x36d7a4
 * export-type: decompile
 * callers: 0x36d918, 0x36dbf8, 0x36e44c, 0x36f450, 0x36ffe8, 0x370e4c, 0x371d4c, 0x372a98, 0x373378, 0x373c38, 0x374580, 0x374f24
 * callees: none
 */

int __fastcall sub_36D7A4(int a1)
{
  _DWORD *v2; // r0
  int v3; // r3
  unsigned __int8 *v5; // r3

  v2 = *(_DWORD **)a1;
  if ( !v2 )
    return -1;
  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 != -1 )
    return v3;
  v5 = (unsigned __int8 *)v2[2];
  if ( (unsigned int)v5 >= v2[3] )
  {
    v3 = (*(int (__fastcall **)(_DWORD *))(*v2 + 36))(v2);
    if ( v3 == -1 )
    {
      *(_DWORD *)a1 = 0;
      return v3;
    }
  }
  else
  {
    v3 = *v5;
  }
  *(_DWORD *)(a1 + 4) = v3;
  return v3;
}
