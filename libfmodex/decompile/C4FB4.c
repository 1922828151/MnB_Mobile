/*
 * func-name: sub_C4FB4
 * func-address: 0xc4fb4
 * export-type: decompile
 * callers: 0xc92f8
 * callees: 0x13010, 0xc4d04
 */

int __fastcall sub_C4FB4(int a1, unsigned int a2, int *a3, int a4)
{
  int v7; // r5
  int v8; // r0
  unsigned int v9; // r3
  int v10; // r10
  int v11; // r5
  int v12; // r0
  float *v13; // r2
  float v14; // s15
  _DWORD v16[9]; // [sp+0h] [bp-24h] BYREF

  v16[0] = a4;
  if ( *(__int16 *)(a1 + 30) <= 0 )
    return 0;
  v7 = *(unsigned __int8 *)(a1 + 32);
  v8 = a4 / v7;
  v9 = (4 * v7 + 14) & (unsigned int)&elf_hash_bucket[447];
  v10 = v8;
  if ( v8 <= 0 )
    return 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = sub_C4D04(a1, a3, (int)v16, v9);
    if ( v12 )
      break;
    v9 = *(unsigned __int8 *)(a1 + 32);
    if ( *(_BYTE *)(a1 + 32) )
    {
      v13 = (float *)v16;
      v9 = a2;
      do
      {
        v14 = *v13++;
        ++v12;
        *(float *)v9 = *(float *)v9 + v14;
        v9 += 4 * v10;
      }
      while ( *(unsigned __int8 *)(a1 + 32) > v12 );
    }
    ++v11;
    a2 += 4;
    if ( v11 == v10 )
      return 0;
  }
  return -1;
}
