/*
 * func-name: sub_399AE0
 * func-address: 0x399ae0
 * export-type: decompile
 * callers: 0x3957e4, 0x3994e4
 * callees: 0x3957e4, 0x3994e4
 */

int __fastcall sub_399AE0(unsigned int a1, unsigned int a2, int **a3, _DWORD *a4)
{
  _DWORD *v8; // r12
  unsigned int v9; // r4
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r0
  int v14; // r1
  int v15; // r3
  void (__fastcall *v16)(unsigned int); // r3
  int v17; // r4
  int v18; // r1
  int v19; // r3
  int v20; // r2
  int result; // r0
  int v22; // r1
  int v23; // r2
  void (__fastcall *v24)(unsigned int, int, int); // r3
  int v25; // r5
  int v26; // r1
  bool v27; // zf
  void (__fastcall *v28)(unsigned int); // r3
  void (__fastcall *v29)(unsigned int, int, int); // r3
  int v30; // r2
  void (__fastcall *v31)(unsigned int, int, int); // r3
  int v32; // r2

  if ( !a4 || a4[2] )
  {
LABEL_16:
    v17 = *(_DWORD *)(a1 + 276);
    *(_DWORD *)(a1 + 276) = 0;
    sub_3994E4(a1, a2, a4, 0);
    v18 = *(_DWORD *)(a1 + 256);
    if ( v18 != 255 )
    {
      v19 = v18 + 1;
      goto LABEL_19;
    }
LABEL_38:
    v28 = *(void (__fastcall **)(unsigned int))(a1 + 264);
    *(_BYTE *)(a1 + 255) = 0;
    v28(a1);
    v18 = 0;
    v19 = 1;
    ++*(_DWORD *)(a1 + 288);
    goto LABEL_19;
  }
  v8 = a4;
  while ( 1 )
  {
    v9 = *(_DWORD *)v8[1] - 25;
    if ( v9 <= 0x12 )
    {
      if ( ((1 << v9) & 0x43107) != 0 )
      {
        v10 = *(unsigned __int8 *)(a1 + 260);
        goto LABEL_10;
      }
      if ( ((1 << v9) & 0xE00) != 0 )
        break;
    }
    v8 = (_DWORD *)*v8;
    if ( !v8 || v8[2] )
      goto LABEL_16;
  }
  v10 = *(unsigned __int8 *)(a1 + 260);
  if ( (v10 & 0xFD) != 0x28 )
  {
LABEL_10:
    if ( v10 != 32 )
    {
      v11 = *(_DWORD *)(a1 + 256);
      if ( v11 == 255 )
      {
        v31 = *(void (__fastcall **)(unsigned int, int, int))(a1 + 264);
        v32 = *(_DWORD *)(a1 + 268);
        *(_BYTE *)(a1 + 255) = 0;
        v31(a1, 255, v32);
        v13 = 0;
        v12 = 1;
        ++*(_DWORD *)(a1 + 288);
      }
      else
      {
        v12 = v11 + 1;
        v13 = *(_DWORD *)(a1 + 256);
      }
      v14 = v12;
      *(_DWORD *)(a1 + 256) = v12;
      *(_BYTE *)(a1 + v13) = 32;
      *(_BYTE *)(a1 + 260) = 32;
      if ( v12 != 255 )
      {
        v15 = v12 + 1;
        goto LABEL_32;
      }
      goto LABEL_15;
    }
  }
  v14 = *(_DWORD *)(a1 + 256);
  if ( v14 == 255 )
  {
LABEL_15:
    v16 = *(void (__fastcall **)(unsigned int))(a1 + 264);
    *(_BYTE *)(a1 + 255) = 0;
    v16(a1);
    v14 = 0;
    v15 = 1;
    ++*(_DWORD *)(a1 + 288);
    goto LABEL_32;
  }
  v15 = v14 + 1;
LABEL_32:
  v25 = 0;
  *(_DWORD *)(a1 + 256) = v15;
  v17 = *(_DWORD *)(a1 + 276);
  *(_BYTE *)(a1 + v14) = 40;
  *(_BYTE *)(a1 + 260) = 40;
  *(_DWORD *)(a1 + 276) = 0;
  sub_3994E4(a1, a2, a4, 0);
  v26 = *(_DWORD *)(a1 + 256);
  if ( v26 == 255 )
  {
    v29 = *(void (__fastcall **)(unsigned int, int, int))(a1 + 264);
    v30 = *(_DWORD *)(a1 + 268);
    *(_BYTE *)(a1 + 255) = 0;
    v29(a1, 255, v30);
    v19 = 1;
    ++*(_DWORD *)(a1 + 288);
  }
  else
  {
    v19 = v26 + 1;
    v25 = *(_DWORD *)(a1 + 256);
  }
  v18 = v19;
  v27 = v19 == 255;
  *(_DWORD *)(a1 + 256) = v19;
  *(_BYTE *)(a1 + v25) = 41;
  if ( v19 != 255 )
    ++v19;
  *(_BYTE *)(a1 + 260) = 41;
  if ( v27 )
    goto LABEL_38;
LABEL_19:
  *(_DWORD *)(a1 + 256) = v19;
  *(_BYTE *)(a1 + v18) = 40;
  *(_BYTE *)(a1 + 260) = 40;
  if ( *a3 && !*(_DWORD *)(a1 + 280) )
  {
    sub_3957E4(a1, a2, *a3);
    v19 = *(_DWORD *)(a1 + 256);
    if ( v19 != 255 )
    {
      v20 = v19 + 1;
      goto LABEL_24;
    }
LABEL_27:
    v22 = v19;
    v23 = *(_DWORD *)(a1 + 268);
    v24 = *(void (__fastcall **)(unsigned int, int, int))(a1 + 264);
    *(_BYTE *)(a1 + 255) = 0;
    v24(a1, v22, v23);
    v19 = 0;
    v20 = 1;
    ++*(_DWORD *)(a1 + 288);
    goto LABEL_24;
  }
  if ( v19 == 255 )
    goto LABEL_27;
  v20 = v19 + 1;
LABEL_24:
  *(_DWORD *)(a1 + 256) = v20;
  *(_BYTE *)(a1 + v19) = 41;
  *(_BYTE *)(a1 + 260) = 41;
  result = sub_3994E4(a1, a2, a4, 1);
  *(_DWORD *)(a1 + 276) = v17;
  return result;
}
