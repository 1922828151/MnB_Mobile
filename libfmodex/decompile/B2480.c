/*
 * func-name: sub_B2480
 * func-address: 0xb2480
 * export-type: decompile
 * callers: 0xb5af8
 * callees: none
 */

int __fastcall sub_B2480(int a1, int a2)
{
  int v2; // r2
  int v3; // r3
  char v4; // r12

  if ( !a2 )
    return 0;
  v3 = 0;
  LOBYTE(v2) = 0;
  do
  {
    v4 = *(_BYTE *)(a1 + v3++);
    v2 = byte_EF934[(unsigned __int8)(v2 ^ v4)];
  }
  while ( a2 != v3 );
  return v2;
}
