/*
 * func-name: _ZN14Network_buffer11append_timeERKy
 * func-address: 0xb5684
 * export-type: decompile
 * callers: 0xb3b28, 0x228364
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_time(Network_buffer *this, const unsigned __int64 *a2)
{
  __int64 v4; // r0
  unsigned int v5; // r6
  int v6; // r5
  _BOOL4 v7; // r7
  unsigned int v8; // r2
  unsigned int v9; // r7
  bool v10; // zf
  int v11; // r7
  int v12; // r2
  int v13; // r1
  unsigned int v14; // r0
  void *v15; // r6
  size_t v16; // r2
  void *v17; // r0
  unsigned int v18; // r10
  unsigned int v19; // r9
  int v20; // r12
  int v21; // r5
  char v22; // r1^1
  char v23; // r0
  int v24; // r5
  int v25; // r7
  int v26; // r6
  char v27; // r1
  int v28; // r0
  unsigned int v29; // r3
  int v30; // r7
  int v31; // r1
  int v32; // r5
  int v33; // r0
  int v34; // r0
  int v35; // r1
  int v36; // r0
  int result; // r0
  int v38; // [sp+0h] [bp-50h]
  unsigned int v39; // [sp+14h] [bp-3Ch]
  int *v40; // [sp+1Ch] [bp-34h]
  _QWORD v41[6]; // [sp+20h] [bp-30h]

  v4 = *a2;
  v5 = HIDWORD(v4) >> 6;
  v6 = 24;
  v7 = (unsigned int)v4 < 0x20000000;
  v8 = v4 >> 6;
  if ( HIDWORD(v4) )
    v7 = 0;
  v41[0] = (unsigned __int64)v4 >> 6;
  if ( !v7 )
  {
    do
    {
      v6 += 24;
      v8 = (v8 >> 23) | (v5 << 9);
      v9 = v5 >> 23;
      v10 = v5 >> 14 == 0;
      v5 >>= 23;
    }
    while ( !v10 );
    v41[0] = __PAIR64__(v9, v8);
  }
  v11 = *((_DWORD *)this + 379);
  v12 = *((_DWORD *)this + 1);
  if ( v12 >= v11 + v6 )
  {
    v38 = v6;
    v40 = (int *)((char *)this + 1512);
  }
  else
  {
    v38 = v6;
    do
    {
      v13 = v12;
      v12 *= 2;
    }
    while ( v12 < v11 + v6 );
    *((_DWORD *)this + 1) = v12;
    v14 = -1;
    if ( v13 >> 2 >= 0 )
      v14 = v13 >> 2;
    v15 = (void *)operator new[](v14);
    v16 = (v11 >> 3) + 1;
    if ( (v11 & 7) == 0 )
      v16 = v11 >> 3;
    v40 = (int *)((char *)this + 1512);
    qmemcpy(v15, *((const void **)this + 378), v16);
    v17 = (void *)*((_DWORD *)this + 377);
    if ( v17 )
    {
      operator delete(v17);
      *((_DWORD *)this + 377) = 0;
    }
    *((_DWORD *)this + 377) = v15;
    *((_DWORD *)this + 378) = v15;
    v4 = *a2;
  }
  v18 = v4 >> 6;
  v19 = HIDWORD(v4) >> 6;
  v41[0] = (unsigned __int64)v4 >> 6;
  v20 = *((_DWORD *)this + 380);
  while ( 1 )
  {
    while ( 1 )
    {
      v39 = v19;
      v21 = *v40;
      if ( (v20 & 7) != 0 )
      {
        v25 = 0;
        v26 = 23;
        do
        {
          v27 = v25 & 7;
          v28 = 8 - (v20 & 7);
          if ( v26 < v28 )
            v28 = v26;
          if ( v28 > 8 - (v25 & 7u) )
            v28 = 8 - (v25 & 7);
          v26 -= v28;
          v29 = *((unsigned __int8 *)v41 + (v25 >> 3));
          v25 += v28;
          *(_BYTE *)(v21 + (v20 >> 3)) = *(_BYTE *)(v21 + (v20 >> 3))
                                       & ~((unsigned __int8)*((_DWORD *)&basic_game + v28 + 7606) << (v20 & 7))
                                       | ((v29 & (*((_DWORD *)&basic_game + v28 + 7606) << v27)) >> v27 << (v20 & 7));
          v20 = v28 + *((_DWORD *)this + 380);
          *((_DWORD *)this + 380) = v20;
        }
        while ( v26 > 0 );
      }
      else
      {
        v22 = BYTE1(v41[0]);
        v23 = BYTE2(v41[0]);
        *(_BYTE *)(v21 + (v20 >> 3)) = v41[0];
        v24 = v21 + (v20 >> 3);
        *(_BYTE *)(v24 + 2) = v23;
        *(_BYTE *)(v24 + 1) = v22;
        v20 = *((_DWORD *)this + 380) + 23;
        *((_DWORD *)this + 380) = v20;
      }
      v30 = v20 & 0x1F;
      v19 >>= 23;
      v18 = (v18 >> 23) | (v39 << 9);
      LODWORD(v41[0]) = v18;
      HIDWORD(v41[0]) = v39 >> 23;
      v31 = v20 >> 5;
      v32 = *v40;
      if ( !(v18 | (v39 >> 23)) )
        break;
      if ( (v20 & 0x1F) != 0 )
      {
        v36 = 32 - v30;
        if ( v30 != 31 && v30 != 32 )
          v36 = 1;
        *(_DWORD *)(v32 + 4 * v31) = *(_DWORD *)(v32 + 4 * v31) & ~(*((_DWORD *)&basic_game + v36 + 7606) << v30)
                                   | (1 << v30);
        if ( v36 )
          goto LABEL_40;
        v34 = v32 + 4 * v31;
        v35 = dword_7B8FE4 & 1 | *(_DWORD *)(v34 + 4) & ~dword_7B8FE4;
        goto LABEL_39;
      }
      *(_DWORD *)(v32 + 4 * v31) = 1;
      v20 = *((_DWORD *)this + 380) + 1;
      *((_DWORD *)this + 380) = v20;
    }
    if ( (v20 & 0x1F) == 0 )
      break;
    v33 = 32 - v30;
    if ( v30 != 31 && v30 != 32 )
      v33 = 1;
    *(_DWORD *)(v32 + 4 * v31) &= ~(*((_DWORD *)&basic_game + v33 + 7606) << v30);
    if ( v33 )
      goto LABEL_40;
    v34 = v32 + 4 * v31;
    v35 = *(_DWORD *)(v34 + 4) & ~dword_7B8FE4;
LABEL_39:
    *(_DWORD *)(v34 + 4) = v35;
LABEL_40:
    v20 = *((_DWORD *)this + 380) + 1;
    *((_DWORD *)this + 380) = v20;
    if ( !(v18 | v19) )
      goto LABEL_43;
  }
  *(_DWORD *)(v32 + 4 * v31) = 0;
  ++*((_DWORD *)this + 380);
LABEL_43:
  result = *((_DWORD *)this + 379) + v38;
  *((_DWORD *)this + 379) = result;
  return result;
}
