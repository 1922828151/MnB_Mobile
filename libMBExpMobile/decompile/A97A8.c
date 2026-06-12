/*
 * func-name: _ZN16rglStable_vectorI17Fading_out_entityE12add_free_idsEv
 * func-address: 0xa97a8
 * export-type: decompile
 * callers: 0x9e7ec, 0xf1918, 0xf1e18, 0x1555e0
 * callees: 0x50dac, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Fading_out_entity>::add_free_ids(_DWORD *a1)
{
  _DWORD *v1; // r10
  int v2; // r5
  int v3; // r9
  __int64 v4; // kr00_8
  __int64 v5; // kr08_8
  __int64 v6; // r0
  void *v7; // r8
  char *v8; // r7
  signed int v9; // r6
  int v10; // r1
  unsigned int v11; // r4
  char *v12; // r11
  char *v13; // r7
  _DWORD *v14; // r9
  int i; // r4
  int v16; // r8
  _BYTE *v17; // r11
  char *v18; // r6
  int v19; // r0
  int v20; // r1
  signed int v21; // r7
  unsigned int v22; // r5
  int *v23; // r10
  int v24; // r0
  int result; // r0

  v1 = a1;
  v2 = operator new[](0x308u);
  *(_DWORD *)v2 = 48;
  *(_DWORD *)(v2 + 4) = 16;
  *(_DWORD *)(v2 + 8) = off_3D1878;
  v3 = v2 + 8;
  *(_DWORD *)(v2 + 32) = 2;
  LODWORD(v6) = 1;
  v4 = qword_7B18C0;
  *(_QWORD *)(v2 + 40) = qword_7B18C0;
  *(_BYTE *)(v2 + 52) = 1;
  *(_BYTE *)(v2 + 53) = 1;
  *(_DWORD *)(v2 + 48) = 1077936128;
  *(_DWORD *)(v2 + 56) = off_3D1878;
  *(_DWORD *)(v2 + 80) = 2;
  *(_QWORD *)(v2 + 88) = v4;
  *(_BYTE *)(v2 + 100) = 1;
  *(_BYTE *)(v2 + 101) = 1;
  *(_DWORD *)(v2 + 96) = 1077936128;
  *(_DWORD *)(v2 + 104) = off_3D1878;
  *(_DWORD *)(v2 + 128) = 2;
  *(_QWORD *)(v2 + 136) = v4;
  *(_BYTE *)(v2 + 148) = 1;
  *(_BYTE *)(v2 + 149) = 1;
  *(_DWORD *)(v2 + 144) = 1077936128;
  *(_DWORD *)(v2 + 152) = off_3D1878;
  *(_DWORD *)(v2 + 176) = 2;
  *(_QWORD *)(v2 + 184) = v4;
  *(_BYTE *)(v2 + 196) = 1;
  *(_BYTE *)(v2 + 197) = 1;
  *(_DWORD *)(v2 + 192) = 1077936128;
  *(_DWORD *)(v2 + 200) = off_3D1878;
  *(_DWORD *)(v2 + 224) = 2;
  *(_QWORD *)(v2 + 232) = v4;
  *(_BYTE *)(v2 + 244) = 1;
  *(_BYTE *)(v2 + 245) = 1;
  *(_DWORD *)(v2 + 240) = 1077936128;
  *(_DWORD *)(v2 + 248) = off_3D1878;
  *(_DWORD *)(v2 + 272) = 2;
  *(_QWORD *)(v2 + 280) = v4;
  *(_BYTE *)(v2 + 292) = 1;
  *(_BYTE *)(v2 + 293) = 1;
  *(_DWORD *)(v2 + 288) = 1077936128;
  *(_DWORD *)(v2 + 296) = off_3D1878;
  *(_DWORD *)(v2 + 320) = 2;
  *(_QWORD *)(v2 + 328) = v4;
  *(_BYTE *)(v2 + 340) = 1;
  *(_BYTE *)(v2 + 341) = 1;
  *(_DWORD *)(v2 + 336) = 1077936128;
  *(_DWORD *)(v2 + 344) = off_3D1878;
  *(_DWORD *)(v2 + 368) = 2;
  *(_QWORD *)(v2 + 376) = v4;
  *(_BYTE *)(v2 + 388) = 1;
  *(_BYTE *)(v2 + 389) = 1;
  *(_DWORD *)(v2 + 384) = 1077936128;
  *(_DWORD *)(v2 + 392) = off_3D1878;
  *(_DWORD *)(v2 + 416) = 2;
  v5 = qword_7B18C0;
  *(_QWORD *)(v2 + 424) = qword_7B18C0;
  *(_BYTE *)(v2 + 436) = 1;
  *(_BYTE *)(v2 + 437) = 1;
  *(_DWORD *)(v2 + 432) = 1077936128;
  *(_DWORD *)(v2 + 440) = off_3D1878;
  *(_DWORD *)(v2 + 464) = 2;
  *(_QWORD *)(v2 + 472) = v5;
  *(_BYTE *)(v2 + 484) = 1;
  *(_BYTE *)(v2 + 485) = 1;
  *(_DWORD *)(v2 + 480) = 1077936128;
  *(_DWORD *)(v2 + 488) = off_3D1878;
  *(_DWORD *)(v2 + 512) = 2;
  *(_QWORD *)(v2 + 520) = qword_7B18C0;
  *(_BYTE *)(v2 + 532) = 1;
  *(_BYTE *)(v2 + 533) = 1;
  *(_DWORD *)(v2 + 528) = 1077936128;
  *(_DWORD *)(v2 + 536) = off_3D1878;
  *(_DWORD *)(v2 + 560) = 2;
  *(_QWORD *)(v2 + 568) = qword_7B18C0;
  *(_BYTE *)(v2 + 580) = 1;
  *(_BYTE *)(v2 + 581) = 1;
  *(_DWORD *)(v2 + 576) = 1077936128;
  *(_DWORD *)(v2 + 584) = off_3D1878;
  *(_DWORD *)(v2 + 608) = 2;
  *(_QWORD *)(v2 + 616) = qword_7B18C0;
  *(_BYTE *)(v2 + 628) = 1;
  *(_BYTE *)(v2 + 629) = 1;
  *(_DWORD *)(v2 + 624) = 1077936128;
  *(_DWORD *)(v2 + 632) = off_3D1878;
  *(_DWORD *)(v2 + 656) = 2;
  *(_QWORD *)(v2 + 664) = qword_7B18C0;
  *(_BYTE *)(v2 + 676) = 1;
  *(_BYTE *)(v2 + 677) = 1;
  *(_DWORD *)(v2 + 672) = 1077936128;
  *(_DWORD *)(v2 + 680) = off_3D1878;
  *(_DWORD *)(v2 + 704) = 2;
  *(_QWORD *)(v2 + 712) = qword_7B18C0;
  *(_BYTE *)(v2 + 724) = 1;
  *(_BYTE *)(v2 + 725) = 1;
  *(_DWORD *)(v2 + 720) = 1077936128;
  *(_DWORD *)(v2 + 728) = off_3D1878;
  *(_DWORD *)(v2 + 752) = 2;
  *(_QWORD *)(v2 + 760) = qword_7B18C0;
  *(_BYTE *)(v2 + 772) = 1;
  *(_BYTE *)(v2 + 773) = 1;
  *(_DWORD *)(v2 + 768) = 1077936128;
  HIDWORD(v6) = v1[6];
  if ( HIDWORD(v6) == v1[7] )
  {
    v7 = (void *)v1[5];
    v8 = 0;
    v9 = HIDWORD(v6) - (_DWORD)v7;
    v10 = 1;
    if ( v9 >> 2 )
      v10 = v9 >> 2;
    v11 = v10 + (v9 >> 2);
    if ( !(v11 >> 30) )
      LODWORD(v6) = v11 >> 30;
    HIDWORD(v6) = v11 < v9 >> 2;
    if ( v6 )
      v11 = 0x3FFFFFFF;
    if ( v11 )
    {
      if ( v11 >= 0x40000000 )
LABEL_44:
        sub_3890B0();
      v8 = (char *)operator new(4 * v11);
    }
    v12 = &v8[4 * (v9 >> 2)];
    if ( v12 )
      *(_DWORD *)v12 = v3;
    if ( v9 >> 2 )
      memmove(v8, v7, v9);
    if ( v7 )
      operator delete(v7);
    v1[5] = v8;
    v1[6] = v12 + 4;
    v1[7] = &v8[4 * v11];
  }
  else
  {
    LODWORD(v6) = 0;
    if ( HIDWORD(v6) )
    {
      *(_DWORD *)HIDWORD(v6) = v3;
      LODWORD(v6) = v1[6];
    }
    v1[6] = v6 + 4;
  }
  v13 = (char *)v1[3];
  v14 = (_DWORD *)(v2 + 12);
  for ( i = 0; i < 16; ++i )
  {
    *v14 = 0;
    v16 = i + v1[1];
    v14[1] = v16;
    if ( v13 == (char *)v1[4] )
    {
      v17 = (_BYTE *)v1[2];
      v18 = 0;
      v19 = 1;
      v20 = 1;
      v21 = v13 - v17;
      if ( v21 >> 2 )
        v19 = v21 >> 2;
      v22 = v19 + (v21 >> 2);
      if ( !(v22 >> 30) )
        v20 = v22 >> 30;
      if ( (v22 < v21 >> 2) | v20 )
        v22 = 0x3FFFFFFF;
      if ( v22 )
      {
        if ( v22 >= 0x40000000 )
          goto LABEL_44;
        v18 = (char *)operator new(4 * v22);
      }
      v23 = (int *)&v18[4 * (v21 >> 2)];
      if ( v23 )
        *v23 = v16;
      if ( v21 >> 2 )
        memmove(v18, v17, v21);
      v13 = (char *)(v23 + 1);
      if ( v17 )
        operator delete(v17);
      v1 = a1;
      a1[2] = v18;
      a1[3] = v13;
      a1[4] = &v18[4 * v22];
    }
    else
    {
      v24 = 0;
      if ( v13 )
      {
        *(_DWORD *)v13 = v16;
        v24 = v1[3];
      }
      v13 = (char *)(v24 + 4);
      v1[3] = v24 + 4;
    }
    v14 += 12;
  }
  result = v1[1] + 16;
  v1[1] = result;
  return result;
}
