/*
 * func-name: _ZN5Agent15add_agent_offerERKiRKf
 * func-address: 0x1aa82c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x51de4, 0xc4134, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall Agent::add_agent_offer(Agent *this, int *a2, float *a3)
{
  float v6; // s18
  char *result; // r0
  _DWORD *v8; // r3
  _DWORD *v9; // r6
  int v10; // r1
  unsigned int v11; // r2
  char v12; // r7
  int v13; // r4
  float *v14; // r6
  int v15; // r5
  float v16; // s0
  float v17; // s0
  float v18; // s2
  float v19; // s2
  int v20; // r0
  float v21; // s0
  float *v22; // r0
  float v23; // s16
  int v24; // r1
  _BYTE *v25; // r8
  char *v26; // r6
  signed int v27; // r7
  __int64 v28; // r0
  unsigned int v29; // r5
  float *v30; // r9

  v6 = (float)qword_7B18C0 / 100000.0;
  result = (char *)this + 324;
  v8 = (_DWORD *)*((_DWORD *)this + 81);
  v9 = (_DWORD *)*((_DWORD *)this + 82);
  if ( v9 == v8 )
  {
LABEL_17:
    if ( v9 == *((_DWORD **)this + 83) )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((int)result, a2);
    }
    else
    {
      v20 = 0;
      if ( v9 )
      {
        *v9 = *a2;
        v20 = *((_DWORD *)this + 82);
      }
      *((_DWORD *)this + 82) = v20 + 4;
    }
    v21 = *a3;
    v22 = (float *)*((_DWORD *)this + 85);
    if ( *a3 == 0.0 )
      v21 = 100000.0;
    v23 = v6 + v21;
    if ( v22 == *((float **)this + 86) )
    {
      v25 = (_BYTE *)*((_DWORD *)this + 84);
      v26 = 0;
      v27 = (char *)v22 - v25;
      v28 = 0x100000001LL;
      if ( v27 >> 2 )
        HIDWORD(v28) = v27 >> 2;
      v29 = HIDWORD(v28) + (v27 >> 2);
      if ( !(v29 >> 30) )
        LODWORD(v28) = v29 >> 30;
      HIDWORD(v28) = v29 < v27 >> 2;
      if ( v28 )
        v29 = 0x3FFFFFFF;
      if ( v29 )
      {
        if ( v29 >= 0x40000000 )
          sub_3890B0();
        v26 = (char *)operator new(4 * v29);
      }
      v30 = (float *)&v26[4 * (v27 >> 2)];
      if ( v30 )
        *v30 = v23;
      if ( v27 >> 2 )
        memmove(v26, v25, v27);
      if ( v25 )
        operator delete(v25);
      *((_DWORD *)this + 84) = v26;
      result = &v26[4 * v29];
      *((_DWORD *)this + 85) = v30 + 1;
      *((_DWORD *)this + 86) = result;
    }
    else
    {
      v24 = 0;
      if ( v22 )
      {
        *v22 = v23;
        v24 = *((_DWORD *)this + 85);
      }
      result = (char *)(v24 + 4);
      *((_DWORD *)this + 85) = v24 + 4;
    }
    return result;
  }
  v10 = 0;
  v11 = 0;
  v12 = 0;
  do
  {
    v13 = v8[v11];
    v14 = (float *)(*((_DWORD *)this + 84) + v10);
    v15 = *a2;
    v16 = *v14;
    if ( *v14 >= v6 )
    {
      if ( v13 != v15 )
        goto LABEL_15;
LABEL_9:
      v18 = *a3;
      if ( *a3 == 0.0 )
        v18 = 100000.0;
      v19 = v6 + v18;
      if ( v19 > v16 )
        v16 = v19;
      *v14 = v16;
      goto LABEL_14;
    }
    if ( v13 == v15 )
      goto LABEL_9;
    v8[v11] = v15;
    v17 = *a3;
    if ( *a3 == 0.0 )
      v17 = 100000.0;
    *(float *)(*((_DWORD *)this + 84) + v10) = v6 + v17;
LABEL_14:
    v12 = 1;
LABEL_15:
    v8 = (_DWORD *)*((_DWORD *)this + 81);
    v10 += 4;
    v9 = (_DWORD *)*((_DWORD *)this + 82);
    ++v11;
  }
  while ( v11 < v9 - v8 );
  if ( (v12 & 1) == 0 )
    goto LABEL_17;
  return result;
}
