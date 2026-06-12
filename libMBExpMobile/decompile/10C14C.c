/*
 * func-name: _ZN16rglStable_vectorI5AgentE12add_free_idsEv
 * func-address: 0x10c14c
 * export-type: decompile
 * callers: 0xf6120, 0x1083a0
 * callees: 0x50dac, 0x10c434, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Agent>::add_free_ids(_DWORD *a1)
{
  _DWORD *v1; // r5
  _DWORD *v2; // r10
  _DWORD *v3; // r8
  char *v4; // r0
  int v5; // r1
  _BYTE *v6; // r9
  char *v7; // r6
  signed int v8; // r7
  __int64 v9; // r0
  unsigned int v10; // r4
  char *v11; // r11
  char *v12; // r7
  _DWORD *v13; // r11
  int i; // r4
  int v15; // r9
  _BYTE *v16; // r5
  char *v17; // r6
  int v18; // r0
  int v19; // r1
  signed int v20; // r7
  unsigned int v21; // r8
  int *v22; // r10
  int v23; // r0
  int result; // r0

  v1 = a1;
  v2 = (_DWORD *)operator new[](0x5EB08u);
  v3 = v2 + 2;
  *v2 = 24240;
  v2[1] = 16;
  Agent::Agent((Agent *)(v2 + 2));
  Agent::Agent((Agent *)(v2 + 6062));
  Agent::Agent((Agent *)(v2 + 12122));
  Agent::Agent((Agent *)(v2 + 18182));
  Agent::Agent((Agent *)(v2 + 24242));
  Agent::Agent((Agent *)(v2 + 30302));
  Agent::Agent((Agent *)(v2 + 36362));
  Agent::Agent((Agent *)(v2 + 42422));
  Agent::Agent((Agent *)(v2 + 48482));
  Agent::Agent((Agent *)(v2 + 54542));
  Agent::Agent((Agent *)(v2 + 60602));
  Agent::Agent((Agent *)(v2 + 66662));
  Agent::Agent((Agent *)(v2 + 72722));
  Agent::Agent((Agent *)(v2 + 78782));
  Agent::Agent((Agent *)((char *)off_52DA8 + (_DWORD)v2));
  Agent::Agent((Agent *)(v2 + 90902));
  v4 = (char *)v1[6];
  if ( v4 == (char *)v1[7] )
  {
    v6 = (_BYTE *)v1[5];
    v7 = 0;
    v8 = v4 - v6;
    v9 = 0x100000001LL;
    if ( v8 >> 2 )
      HIDWORD(v9) = v8 >> 2;
    v10 = HIDWORD(v9) + (v8 >> 2);
    if ( !(v10 >> 30) )
      LODWORD(v9) = v10 >> 30;
    HIDWORD(v9) = v10 < v8 >> 2;
    if ( v9 )
      v10 = 0x3FFFFFFF;
    if ( v10 )
    {
      if ( v10 >= 0x40000000 )
LABEL_44:
        sub_3890B0();
      v7 = (char *)operator new(4 * v10);
    }
    v11 = &v7[4 * (v8 >> 2)];
    if ( v11 )
      *(_DWORD *)v11 = v3;
    if ( v8 >> 2 )
      memmove(v7, v6, v8);
    if ( v6 )
      operator delete(v6);
    v1[5] = v7;
    v1[6] = v11 + 4;
    v1[7] = &v7[4 * v10];
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = v3;
      v5 = v1[6];
    }
    v1[6] = v5 + 4;
  }
  v12 = (char *)v1[3];
  v13 = v2 + 3;
  for ( i = 0; i < 16; ++i )
  {
    *v13 = 0;
    v15 = i + v1[1];
    v13[1] = v15;
    if ( v12 == (char *)v1[4] )
    {
      v16 = (_BYTE *)v1[2];
      v17 = 0;
      v18 = 1;
      v19 = 1;
      v20 = v12 - v16;
      if ( v20 >> 2 )
        v18 = v20 >> 2;
      v21 = v18 + (v20 >> 2);
      if ( !(v21 >> 30) )
        v19 = v21 >> 30;
      if ( (v21 < v20 >> 2) | v19 )
        v21 = 0x3FFFFFFF;
      if ( v21 )
      {
        if ( v21 >= 0x40000000 )
          goto LABEL_44;
        v17 = (char *)operator new(4 * v21);
      }
      v22 = (int *)&v17[4 * (v20 >> 2)];
      if ( v22 )
        *v22 = v15;
      if ( v20 >> 2 )
        memmove(v17, v16, v20);
      v12 = (char *)(v22 + 1);
      if ( v16 )
        operator delete(v16);
      v1 = a1;
      a1[2] = v17;
      a1[3] = v12;
      a1[4] = &v17[4 * v21];
    }
    else
    {
      v23 = 0;
      if ( v12 )
      {
        *(_DWORD *)v12 = v15;
        v23 = v1[3];
      }
      v12 = (char *)(v23 + 4);
      v1[3] = v23 + 4;
    }
    v13 += 6060;
  }
  result = v1[1] + 16;
  v1[1] = result;
  return result;
}
