/*
 * func-name: sub_473A0
 * func-address: 0x473a0
 * export-type: decompile
 * callers: 0x478b0, 0x57514, 0x5d888, 0x601d4, 0x6efa4, 0xa39d8
 * callees: 0x11c9c, 0x11d38, 0x11e4c, 0x34b14, 0x3e868, 0xa8de8, 0xaa180, 0xaa1a8, 0xaa1c4, 0xaa69c, 0xaa8dc, 0xac3b0, 0xadb74, 0xadb98
 */

int __fastcall sub_473A0(int a1, int a2, int a3, FMOD::SystemI **src, _DWORD *a5)
{
  int v5; // r4
  int SoundInternal; // r11
  _DWORD *v11; // r7
  int v12; // r1
  FMOD::SystemI *v13; // r0
  FMOD::SystemI *v14; // r0
  int v15; // r0
  int v16; // r3
  FMOD::SystemI *v17; // r1
  int v18; // r2
  FMOD::SystemI *v19; // r5
  int v20; // r3
  int v21; // r4
  int v22; // r1
  int v23; // r0
  int v24; // r1
  _DWORD *v25; // r3
  int v26; // r1
  int v27; // lr
  int (__fastcall *v28)(int, int, int, _DWORD *); // r11
  int v29; // r0
  int v30; // [sp+1Ch] [bp-BCh]
  _BYTE dest[136]; // [sp+20h] [bp-B8h] BYREF
  int v32; // [sp+A8h] [bp-30h] BYREF
  _DWORD v33[11]; // [sp+ACh] [bp-2Ch] BYREF

  v5 = a3;
  if ( !*(_BYTE *)(a1 + 17) )
    return 79;
  if ( !a5 || !a2 && (a3 & 0x400) == 0 )
    return 37;
  if ( (a3 & 0x10060) == 0x10000 )
    v5 = a3 | 0x20;
  if ( (v5 & 0x40) == 0 && !*(_DWORD *)(a1 + 1360) )
    return 61;
  *a5 = 0;
  if ( (v5 & 0x10000) == 0 )
  {
    if ( !src )
      return FMOD::SystemI::createSoundInternal();
    memcpy(dest, src, sizeof(dest));
    SoundInternal = FMOD::SystemI::createSoundInternal();
    if ( *a5 && src[26] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*a5 + 124))(*a5);
    return SoundInternal;
  }
  if ( (v5 & 0x80) != 0 )
  {
    v11 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 368, "../src/fmod_systemi.cpp", 8866, 0);
    sub_34B14(v11);
    if ( !v11 )
      return 43;
  }
  else
  {
    v32 = 0;
    v33[0] = 0;
    if ( (v5 & 0x40) == 0
      && (sub_3E868(a1, &v32), v32)
      && (v27 = *(_DWORD *)(a1 + 1360), (v28 = *(int (__fastcall **)(int, int, int, _DWORD *))(v27 + 284)) != 0) )
    {
      *(_DWORD *)(v27 + 32) = sub_A18C8;
      v29 = v28(v27 + 28, v5 & 0x40, v5 & 0x40, v33);
      *(_BYTE *)(a1 + 22153) = 1;
      SoundInternal = v29;
    }
    else
    {
      SoundInternal = sub_AC3B0(*(_DWORD *)(a1 + 1396), 0, 0, v33);
    }
    if ( SoundInternal )
      return SoundInternal;
    v11 = (_DWORD *)v33[0];
  }
  *a5 = v11;
  if ( src )
  {
    v13 = src[14];
    v12 = 4 * (_DWORD)src[10] + 2228;
    if ( v13 )
    {
      v30 = 4 * (_DWORD)src[10] + 2224;
      v12 = v30 + 5 + sub_AA180(v13);
    }
    v14 = src[15];
    if ( v14 )
      v12 += 1 + sub_AA180(v14);
  }
  else
  {
    v12 = 2228;
  }
  v15 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v12, "../src/fmod_systemi.cpp", 8936, 0);
  v16 = v15;
  v11[68] = v15;
  if ( !v15 )
    return 43;
  if ( (v5 & 0x10000800) != 0 )
  {
    *(_DWORD *)(v15 + 2072) = a2;
    v16 = v11[68];
  }
  else if ( a2 )
  {
    if ( (v5 & 0x1000000) != 0 )
      sub_AA69C(v15, a2, 1024);
    else
      sub_AA1C4(v15, a2, 1024);
    v16 = v11[68];
  }
  *(_DWORD *)(v16 + 2048) = *(_DWORD *)(a1 + 22400);
  *(_DWORD *)(v11[68] + 2052) = *(_DWORD *)(a1 + 22404);
  v11[7] = v5;
  v11[62] = a1;
  v11[69] = 1;
  if ( src )
  {
    memcpy((void *)(v11[68] + 2076), src, 0x88u);
    v17 = src[26];
    *(_BYTE *)(v11[68] + 2212) = 1;
    if ( v17 )
      (*(void (__fastcall **)(_DWORD *))(*v11 + 124))(v11);
    v18 = v11[68];
    v19 = src[33];
    v20 = *(_DWORD *)(v18 + 2116);
    v21 = v18 + 2228;
    if ( v20 )
    {
      memcpy((void *)(v18 + 2228), *(const void **)(v18 + 2112), 4 * v20);
      *(_DWORD *)(v11[68] + 2112) = v21;
      v18 = v11[68];
      v20 = *(_DWORD *)(v18 + 2116);
      v21 += 4 * v20;
    }
    v22 = *(_DWORD *)(v18 + 2132);
    if ( v22 )
    {
      sub_AA1A8(v21, v22);
      *(_DWORD *)(v11[68] + 2132) = v21;
      v23 = sub_AA180(*(_DWORD *)(v11[68] + 2132));
      v18 = v11[68];
      v21 += v23 + 1;
    }
    v24 = *(_DWORD *)(v18 + 2136);
    if ( v24 )
    {
      sub_AA1A8(v21, v24);
      *(_DWORD *)(v11[68] + 2136) = v21;
      sub_AA180(*(_DWORD *)(v11[68] + 2136));
      v18 = v11[68];
    }
  }
  else
  {
    v20 = v11[68];
    v19 = 0;
    *(_BYTE *)(v20 + 2212) = 0;
    v18 = v11[68];
  }
  SoundInternal = FMOD::AsyncThread::getAsyncThread((FMOD::AsyncThread *)a1, v19, v18 + 2056, (FMOD::AsyncThread **)v20);
  if ( SoundInternal )
  {
    v11[69] = 2;
    (*(void (__fastcall **)(_DWORD *, int))(*v11 + 20))(v11, 1);
    *a5 = 0;
  }
  else
  {
    sub_ADB98(*(_DWORD *)(*(_DWORD *)(v11[68] + 2056) + 324));
    *(_DWORD *)(v11[68] + 2068) = v11;
    v25 = (_DWORD *)v11[68];
    v26 = v25[514];
    v25[515] = v26 + 312;
    v25[516] = *(_DWORD *)(v26 + 316);
    *(_DWORD *)(v26 + 316) = v25 + 515;
    *(_DWORD *)v25[516] = v25 + 515;
    sub_ADB74(*(_DWORD *)(*(_DWORD *)(v11[68] + 2056) + 324));
    sub_AA8DC(*(_DWORD *)(v11[68] + 2056) + 12, 0);
  }
  return SoundInternal;
}
