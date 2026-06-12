/*
 * func-name: sub_22990
 * func-address: 0x22990
 * export-type: decompile
 * callers: 0x24eb4, 0x269cc, 0x3fea0, 0x9d854
 * callees: none
 */

int __fastcall sub_22990(int a1, _BYTE *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 148))(*(_DWORD *)(a1 + 72));
  result = 36;
  *a2 = 0;
  return result;
}
