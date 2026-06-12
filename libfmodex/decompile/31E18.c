/*
 * func-name: sub_31E18
 * func-address: 0x31e18
 * export-type: decompile
 * callers: 0x3caf4, 0x43a6c
 * callees: 0x11c9c, 0x12938, 0x310f8, 0x31cd4, 0xa8de8
 */

int __fastcall sub_31E18(int a1, int a2, char a3, int a4)
{
  int v7; // r5
  int v8; // r6
  int v10; // r2
  int v11; // r5
  int result; // r0
  int v13; // r3
  int v14; // r3
  int v15; // r0
  int v16; // r1
  _DWORD *v17; // r2
  int v18; // r12
  _BYTE v19[84]; // [sp+8h] [bp+0h] BYREF

  v7 = 0;
  v8 = a1;
  memcpy(v19, &unk_CE9E8, 0x50u);
  sub_31CD4((_DWORD *)a1, 0);
  *(_DWORD *)(a1 + 388) = a4;
  *(_DWORD *)(a1 + 372) = a2;
  do
  {
    memset((void *)(a1 + 88 * v7 + 28), 204, 0x50u);
    *(_DWORD *)(v8 + 28) = v7++;
    v8 += 88;
    sub_310F8(a1, (int)v19);
  }
  while ( v7 != 4 );
  v11 = *(_DWORD *)(a1 + 24);
  if ( !v11 )
  {
    v15 = sub_A8DE8(
            *(_DWORD *)&byte_4[(_DWORD)_data_start],
            24 * *(_DWORD *)(*(_DWORD *)(a1 + 372) + 360),
            "../src/fmod_reverbi.cpp",
            128,
            0);
    *(_DWORD *)(a1 + 24) = v15;
    if ( !v15 )
      return 43;
    if ( *(int *)(*(_DWORD *)(a1 + 372) + 360) > 0 )
    {
      v16 = 0;
      do
      {
        v17 = (_DWORD *)(v15 + v11);
        *(_DWORD *)(v15 + v11) = 0;
        ++v16;
        v17[1] = 0;
        v17[3] = 0;
        v17[2] = 16;
        v18 = *(_DWORD *)(*(_DWORD *)(a1 + 372) + 360);
        v15 = *(_DWORD *)(a1 + 24);
        v10 = v15 + v11;
        v11 += 24;
        *(_DWORD *)(v10 + 20) = 0;
        *(_DWORD *)(v10 + 16) = 0;
      }
      while ( v18 > v16 );
    }
  }
  result = 0;
  v13 = a2 + 22796;
  *(_BYTE *)(a1 + 385) = a3;
  if ( a1 == a2 + 22796 )
  {
    v13 = 23180;
    LOBYTE(v10) = 1;
  }
  *(_DWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 400) = 0;
  if ( a1 == a2 + 22796 )
    *(_BYTE *)(a2 + v13) = v10;
  v14 = a2 + 24864;
  *(_DWORD *)(a1 + 396) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  if ( a1 == a2 + 24864 )
  {
    v14 = 25248;
    LOBYTE(v10) = 1;
  }
  *(_DWORD *)(a1 + 404) = 0;
  *(_DWORD *)(a1 + 408) = 0;
  *(_DWORD *)(a1 + 412) = 0;
  if ( a1 == a2 + 24864 )
    *(_BYTE *)(a2 + v14) = v10;
  return result;
}
