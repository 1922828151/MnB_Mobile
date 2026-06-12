/*
 * func-name: sub_9EFAC
 * func-address: 0x9efac
 * export-type: decompile
 * callers: 0x38bf4, 0x4aed4, 0x4f338, 0x61350, 0x725dc, 0x78b10
 * callees: 0x11c9c, 0x9eedc
 */

int __fastcall sub_9EFAC(int a1, int a2, size_t a3, _DWORD *a4)
{
  int v5; // r1
  int v6; // r8
  size_t v8; // r5
  int v10; // r10
  int v11; // r11
  unsigned int v12; // r2
  size_t v13; // r10
  const void *v14; // r1
  size_t v15; // r2
  size_t v16; // r3
  int v17; // r3
  bool v18; // cc
  int result; // r0
  size_t v20; // [sp+8h] [bp-30h] BYREF
  int v21; // [sp+Ch] [bp-2Ch] BYREF

  v5 = *(_DWORD *)(a1 + 236);
  v6 = 0;
  v8 = a3;
  v21 = 0;
  if ( !v5 || !*(_DWORD *)(a1 + 248) )
  {
    v10 = (*(int (__fastcall **)(int, int, size_t, int *))(a1 + 96))(a1 + 28, a2, a3, &v21);
    if ( v10 )
      goto LABEL_21;
    goto LABEL_20;
  }
  if ( !a3 )
  {
    v10 = 0;
    goto LABEL_21;
  }
  v11 = a1 + 28;
  while ( 1 )
  {
    v17 = *(_DWORD *)(a1 + 252);
    v20 = 0;
    if ( v17 )
    {
      v12 = *(_DWORD *)(a1 + 256);
      v13 = v8;
    }
    else
    {
      v10 = (*(int (__fastcall **)(int, int, _DWORD, size_t *))(a1 + 96))(v11, v5, *(_DWORD *)(a1 + 248), &v20);
      if ( v10 )
        goto LABEL_25;
      v13 = v20;
      v6 = 1;
      v18 = v20 > v8;
      *(_DWORD *)(a1 + 256) = v20;
      v12 = v13;
      v17 = *(_DWORD *)(a1 + 252);
      if ( v18 )
        v13 = v8;
      v5 = *(_DWORD *)(a1 + 236);
    }
    v14 = (const void *)(v5 + v17);
    if ( v17 + v13 > v12 )
      v13 = v12 - v17;
    memcpy((void *)(a2 + v21), v14, v13);
    v15 = *(_DWORD *)(a1 + 256);
    v16 = v13 + *(_DWORD *)(a1 + 252);
    *(_DWORD *)(a1 + 252) = v16;
    if ( v16 >= v15 )
      *(_DWORD *)(a1 + 252) = 0;
    if ( !v13 )
      break;
    v8 -= v13;
    v21 += v13;
    if ( !v8 )
      break;
    v5 = *(_DWORD *)(a1 + 236);
  }
  v10 = 0;
LABEL_25:
  if ( v6 )
LABEL_20:
    sub_9EEDC(a1);
LABEL_21:
  result = v10;
  if ( a4 )
    *a4 = v21;
  return result;
}
