/*
 * func-name: sub_2EA24
 * func-address: 0x2ea24
 * export-type: decompile
 * callers: 0x2ec54
 * callees: none
 */

int __fastcall sub_2EA24(int a1, int a2, int a3, int a4)
{
  int v4; // r12
  int v5; // r6
  int i; // r4
  bool v7; // zf
  int v8; // r4
  int v10; // r12
  int v11; // r4
  int v12; // r0

  v4 = a1;
  v5 = a1;
  for ( i = 0; i != 32; ++i )
  {
    if ( *(unsigned __int8 *)(v4 + 24) == a2 && *(unsigned __int8 *)(v4 + 25) == a3 )
    {
      v7 = a4 == 0;
      if ( a4 )
        a3 = 32 * i;
      else
        a4 = 32 * i;
      if ( v7 )
      {
        v8 = a4 - 4 * i;
      }
      else
      {
        v8 = a3 - 4 * i;
        a1 += v8;
      }
      if ( v7 )
      {
        a1 += v8;
        LOBYTE(a4) = -1;
      }
      else
      {
        *(_DWORD *)(a1 + 28) = a4;
      }
      if ( v7 )
        *(_BYTE *)(a1 + 24) = a4;
      return 0;
    }
    v4 += 28;
  }
  if ( *(unsigned __int8 *)(a1 + 24) == 255 )
  {
    v10 = 0;
  }
  else
  {
    v10 = 1;
    while ( 1 )
    {
      v11 = *(unsigned __int8 *)(v5 + 52);
      v5 += 28;
      if ( v11 == 255 )
        break;
      if ( ++v10 == 32 )
        return 0;
    }
  }
  v12 = a1 + 28 * v10;
  *(_DWORD *)(v12 + 44) = 0;
  *(_BYTE *)(v12 + 24) = a2;
  *(_BYTE *)(v12 + 25) = a3;
  *(_DWORD *)(v12 + 28) = a4;
  *(_DWORD *)(v12 + 32) = 0;
  *(_DWORD *)(v12 + 40) = 0;
  *(_DWORD *)(v12 + 36) = 0;
  *(_DWORD *)(v12 + 48) = 0;
  return 0;
}
