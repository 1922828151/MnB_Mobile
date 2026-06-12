/*
 * func-name: sub_A5A70
 * func-address: 0xa5a70
 * export-type: decompile
 * callers: 0x44910
 * callees: 0x12938, 0xa87e0, 0xa8de8, 0xaa180, 0xaa1c4, 0xaa69c, 0xaa740
 */

int __fastcall sub_A5A70(int a1, int a2, int a3, int a4, int a5)
{
  bool v6; // zf
  int v8; // r1
  int v10; // r3
  unsigned int v11; // r3
  int v12; // r0
  int v13; // r1
  int v14; // r6
  int v15; // r1
  int v17; // r3
  void (__fastcall *v18)(int, int, int, int, int); // r12
  int v19; // r3
  int v20; // r0

  v6 = a4 == 0;
  *(_DWORD *)(a1 + 396) &= ~8u;
  v8 = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(a1 + 336) = 0;
  *(_DWORD *)(a1 + 372) = 0;
  *(_DWORD *)(a1 + 396) = v8 & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 360) = 0;
  *(_DWORD *)(a1 + 364) = 0;
  *(_DWORD *)(a1 + 368) = 0;
  *(_DWORD *)(a1 + 356) = 0;
  *(_DWORD *)(a1 + 340) = 0;
  *(_DWORD *)(a1 + 348) = 0;
  *(_DWORD *)(a1 + 436) = 0;
  *(_DWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  v10 = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(a1 + 28) = a3;
  if ( v6 )
    v11 = v10 & 0xFFFFFFFB;
  else
    v11 = v10 | 4;
  *(_DWORD *)(a1 + 20) = a3;
  *(_DWORD *)(a1 + 396) = v11;
  if ( a5 )
  {
    v12 = sub_AA180(a5);
    *(_DWORD *)(a1 + 332) = v12;
    if ( v12 > 32 )
      *(_DWORD *)(a1 + 332) = 32;
    memset((void *)(a1 + 300), 0, 0x20u);
    sub_AA1C4(a1 + 300, a5, *(_DWORD *)(a1 + 332));
  }
  v13 = *(_DWORD *)(a1 + 352);
  *(_DWORD *)(a1 + 344) = v13;
  if ( v13 && !*(_DWORD *)(a1 + 440) )
  {
    v20 = sub_A8DE8(_data_start[1], v13 + 1, "../src/fmod_file.cpp", 569, 0);
    *(_DWORD *)(a1 + 444) = v20;
    if ( !v20 )
      return 43;
    *(_DWORD *)(a1 + 440) = v20;
  }
  v14 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 16))(a1, a2, a1 + 28);
  if ( v14 )
  {
    v15 = *(_DWORD *)(a1 + 444);
    if ( v15 )
    {
      sub_A87E0(_data_start[1], v15, "../src/fmod_file.cpp", 587);
      *(_DWORD *)(a1 + 440) = 0;
      *(_DWORD *)(a1 + 444) = 0;
    }
  }
  else
  {
    if ( a2 && (*(_DWORD *)(a1 + 396) & 2) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 396) & 4) != 0 )
      {
        sub_AA69C(a1 + 44, a2, 128);
        sub_AA740(a1 + 44);
      }
      else
      {
        sub_AA1C4(a1 + 44, a2, 256);
      }
      *(_BYTE *)(a1 + 299) = 0;
    }
    v17 = *(_DWORD *)(a1 + 400);
    if ( v17 )
    {
      v18 = *(void (__fastcall **)(int, int, int, int, int))(v17 + 22336);
      if ( v18 )
        v18(a2, a4, a1 + 28, a1 + 36, a1 + 32);
    }
    v19 = *(_DWORD *)(a1 + 20);
    if ( !v19 )
    {
      v19 = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(a1 + 20) = v19;
    }
    *(_DWORD *)(a1 + 24) = v19;
  }
  return v14;
}
