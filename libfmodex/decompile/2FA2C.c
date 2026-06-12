/*
 * func-name: sub_2FA2C
 * func-address: 0x2fa2c
 * export-type: decompile
 * callers: 0x2fa9c
 * callees: 0x8c5fc
 */

int __fastcall sub_2FA2C(int a1, int a2)
{
  int v2; // r0
  int v4; // r8
  int v5; // r4
  int v6; // r6
  int v7; // r0
  int v8; // t1
  char v10; // [sp+7h] [bp-19h] BYREF

  v2 = *(_DWORD *)(a2 + 8);
  if ( v2 > 0 )
  {
    v5 = 0;
    v6 = a2 + 15;
    v4 = 0;
    do
    {
      v7 = *(_DWORD *)(*(_DWORD *)(a2 + 12) + 4 * v5++);
      sub_8C5FC(v7, &v10);
      v8 = *(unsigned __int8 *)++v6;
      if ( !v8 && v10 )
        ++v4;
      v2 = *(_DWORD *)(a2 + 8);
    }
    while ( v2 > v5 );
  }
  else
  {
    v4 = 0;
  }
  return v2 - v4;
}
