/*
 * func-name: sub_36CAE0
 * func-address: 0x36cae0
 * export-type: decompile
 * callers: 0x36d918, 0x36dbf8, 0x36e44c, 0x36f450, 0x36ffe8, 0x370e4c, 0x371d4c, 0x372a98, 0x373378, 0x373c38, 0x374580, 0x374f24
 * callees: none
 */

int __fastcall sub_36CAE0(int a1)
{
  _DWORD *v2; // r0
  unsigned int v3; // r2

  v2 = *(_DWORD **)a1;
  if ( v2 )
  {
    v3 = v2[2];
    if ( v3 >= v2[3] )
      (*(void (__fastcall **)(_DWORD *))(*v2 + 40))(v2);
    else
      v2[2] = v3 + 1;
    *(_DWORD *)(a1 + 4) = -1;
  }
  return a1;
}
