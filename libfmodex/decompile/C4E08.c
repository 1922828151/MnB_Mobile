/*
 * func-name: sub_C4E08
 * func-address: 0xc4e08
 * export-type: decompile
 * callers: 0xc92f8
 * callees: 0xc4d04
 */

int __fastcall sub_C4E08(int a1, int a2, int a3, int a4, int *a5, int a6)
{
  int v8; // r5
  int v9; // r10
  int v10; // r8
  signed int v11; // r3
  int v12; // r0
  float *v13; // r2
  float v14; // s15
  int v15; // r3
  bool v16; // zf
  float v17; // s15
  int v19; // [sp+0h] [bp-2Ch] BYREF
  int v20; // [sp+4h] [bp-28h]

  v20 = a2;
  if ( *(__int16 *)(a1 + 30) <= 0 )
    return 0;
  v8 = a3;
  v9 = 0;
  v10 = a6 + a3;
  v11 = (4 * *(unsigned __int8 *)(a1 + 32) + 14) & (unsigned int)&elf_hash_bucket[447];
LABEL_3:
  if ( v8 >= v10 )
    return 0;
  while ( 1 )
  {
    v12 = sub_C4D04(a1, a5, (int)&v19, v11);
    if ( v12 )
      return -1;
    v11 = *(unsigned __int8 *)(a1 + 32);
    if ( !*(_BYTE *)(a1 + 32) )
      goto LABEL_3;
    v13 = (float *)&v19;
    do
    {
      v14 = *v13++;
      ++v12;
      v15 = *(_DWORD *)(v20 + 4 * v9++);
      v16 = v9 == a4;
      v17 = *(float *)(v15 + 4 * v8) + v14;
      if ( v9 == a4 )
        v9 = 0;
      *(float *)(v15 + 4 * v8) = v17;
      v11 = *(unsigned __int8 *)(a1 + 32);
      if ( v16 )
        ++v8;
    }
    while ( v11 > v12 );
    if ( v8 >= v10 )
      return 0;
  }
}
