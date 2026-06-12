/*
 * func-name: sub_307B4
 * func-address: 0x307b4
 * export-type: decompile
 * callers: 0x17ed0, 0x1c538, 0x1cc44
 * callees: none
 */

int __fastcall sub_307B4(int result, int a2, int a3)
{
  int v3; // r3

  v3 = *(_DWORD *)(result + 88 * a2 + 24);
  if ( v3 )
  {
    a3 *= 3;
    a2 = 0;
  }
  else
  {
    result = 37;
  }
  if ( v3 )
  {
    result = a2;
    *(_DWORD *)(v3 + 8 * a3 + 16) = a2;
  }
  return result;
}
