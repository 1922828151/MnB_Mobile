/*
 * func-name: sub_34DD8C
 * func-address: 0x34dd8c
 * export-type: decompile
 * callers: 0x34de24, 0x34dea8
 * callees: 0x51244, 0x34d480
 */

void *__fastcall sub_34DD8C(int a1, char *src, unsigned int a3)
{
  int v3; // r3
  unsigned int v5; // r2
  unsigned int v7; // r0
  unsigned int v8; // r3
  unsigned int v10; // r0
  size_t v11; // r4
  int v12; // r8
  int v14; // r3
  unsigned __int8 *v15; // r5

  v3 = *(_DWORD *)(a1 + 16);
  v5 = 8 * a3;
  v7 = v3 << 23;
  v8 = v5 + v3;
  v10 = v7 >> 26;
  *(_DWORD *)(a1 + 16) = v8;
  if ( v5 > v8 )
  {
    v14 = *(_DWORD *)(a1 + 20) + 1;
    *(_DWORD *)(a1 + 20) = v14;
    v11 = 64 - v10;
    *(_DWORD *)(a1 + 20) = v14 + (a3 >> 29);
    if ( a3 < 64 - v10 )
      goto LABEL_3;
  }
  else
  {
    v11 = 64 - v10;
    *(_DWORD *)(a1 + 20) += a3 >> 29;
    if ( a3 < 64 - v10 )
    {
LABEL_3:
      v11 = 0;
      v12 = a1 + 24;
      return memcpy((void *)(v10 + v12), &src[v11], a3 - v11);
    }
  }
  v12 = a1 + 24;
  memcpy((void *)(v10 + a1 + 24), src, v11);
  sub_34D480((int *)a1, (unsigned __int8 *)(a1 + 24));
  if ( a3 > v11 + 63 )
  {
    v15 = (unsigned __int8 *)&src[v11];
    do
    {
      v11 += 64;
      sub_34D480((int *)a1, v15);
      v15 += 64;
    }
    while ( a3 > v11 + 63 );
  }
  v10 = 0;
  return memcpy((void *)(v10 + v12), &src[v11], a3 - v11);
}
