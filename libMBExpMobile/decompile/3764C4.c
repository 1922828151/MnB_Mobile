/*
 * func-name: sub_3764C4
 * func-address: 0x3764c4
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x51c7c, 0x352714
 */

_DWORD *__fastcall sub_3764C4(_DWORD *a1, _DWORD *a2, int a3)
{
  unsigned int v4; // r0
  bool v6; // cc
  int v7; // r0
  unsigned int v8; // r2
  int v9; // r3
  int v10; // r1
  unsigned int *v11; // r1
  unsigned int v12; // r0
  unsigned int v13; // r0
  int v14; // r0
  unsigned int v15; // r2
  int v16; // r3
  int v17; // r1
  unsigned int *v18; // r1
  unsigned int v19; // r0
  int v20; // r0
  int v21; // r3
  int i; // r5
  const char *v23; // r0
  int v24; // r8
  unsigned int v25; // r7
  void *v26; // r0
  const void *v27; // r1

  v4 = a2[2];
  *a1 = a3;
  v6 = v4 > 0x1FC00000;
  a1[1] = 0;
  a1[2] = v4;
  if ( v4 <= 0x1FC00000 )
    v4 *= 4;
  a1[3] = 0;
  if ( v6 )
    v4 = -1;
  a1[4] = 0;
  v7 = operator new[](v4);
  v8 = a1[2];
  a1[1] = v7;
  if ( !v8 )
    goto LABEL_32;
  v9 = 0;
  while ( 1 )
  {
    *(_DWORD *)(v7 + 4 * v9) = *(_DWORD *)(a2[1] + 4 * v9);
    v10 = *(_DWORD *)(a1[1] + 4 * v9);
    if ( v10 )
    {
      v11 = (unsigned int *)(v10 + 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 + 1, v11) );
      __dmb(0xFu);
      v8 = a1[2];
    }
    if ( v8 <= ++v9 )
      break;
    v7 = a1[1];
  }
  if ( v8 > 0x1FC00000 )
    v13 = -1;
  else
LABEL_32:
    v13 = 4 * v8;
  v14 = operator new[](v13);
  v15 = a1[2];
  a1[3] = v14;
  if ( v15 )
  {
    v16 = 0;
    while ( 1 )
    {
      *(_DWORD *)(v14 + 4 * v16) = *(_DWORD *)(a2[3] + 4 * v16);
      v17 = *(_DWORD *)(a1[3] + 4 * v16);
      if ( v17 )
      {
        v18 = (unsigned int *)(v17 + 4);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 + 1, v18) );
        __dmb(0xFu);
        v15 = a1[2];
      }
      if ( v15 <= ++v16 )
        break;
      v14 = a1[3];
    }
  }
  v20 = operator new[](0x18u);
  v21 = 0;
  for ( a1[4] = v20; ; v20 = a1[4] )
  {
    *(_DWORD *)(v20 + v21) = 0;
    v21 += 4;
    if ( v21 == 24 )
      break;
  }
  for ( i = 0; i != 24; i += 4 )
  {
    v23 = *(const char **)(a2[4] + i);
    if ( !v23 )
      break;
    v24 = a1[4];
    v25 = strlen(v23) + 1;
    *(_DWORD *)(v24 + i) = operator new[](v25);
    v26 = *(void **)(a1[4] + i);
    v27 = *(const void **)(a2[4] + i);
    memcpy(v26, v27, v25);
  }
  return a1;
}
