/*
 * func-name: sub_7A7A8
 * func-address: 0x7a7a8
 * export-type: decompile
 * callers: 0x7b6a8
 * callees: none
 */

int __fastcall sub_7A7A8(int a1, float *a2, int a3, int a4, int a5, int a6)
{
  int v7; // r9
  int v8; // r10
  float *v9; // r8
  int v10; // r6
  int i; // r7
  float v12; // s11
  int v13; // r1
  int v14; // r12
  int v15; // r4
  int v16; // r0
  float v17; // s14
  float v18; // s15
  int v19; // r6
  int v20; // r7
  int v21; // r5
  int v22; // r8
  int v23; // r3
  int v24; // r4
  int v25; // r12
  int v26; // r2
  int v27; // r1

  if ( a6 )
  {
    v7 = 0;
    v8 = a1;
    while ( 1 )
    {
      if ( a4 > 0 )
      {
        v9 = a2;
        v10 = v8;
        for ( i = 0; i != a4; ++i )
        {
          v12 = *v9++;
          if ( a5 <= 0 )
          {
            v17 = 0.0;
          }
          else
          {
            v13 = 0;
            v14 = *(_DWORD *)(v10 + 64);
            v15 = *(_DWORD *)(v10 + 88);
            v16 = 0;
            v17 = 0.0;
            do
            {
              v18 = *(float *)(v14 + v13);
              ++v16;
              v17 = v17 + (float)(v18 * *(float *)(a3 + v13));
              *(float *)(v14 + v13) = *(float *)(v15 + v13) + v18;
              v13 += 4;
            }
            while ( v16 != a5 );
          }
          v10 += 4;
          *(v9 - 1) = v17 + v12;
        }
        a2 += a4;
      }
      if ( ++v7 == a6 )
        break;
      a3 += 4 * a5;
    }
    a1 = v8;
  }
  v19 = (unsigned __int16)(*(_WORD *)(a1 + 120) - a6);
  *(_WORD *)(a1 + 120) = v19;
  if ( !v19 )
  {
    v20 = *(__int16 *)(a1 + 36);
    if ( v20 > 0 )
    {
      v21 = a1;
      v22 = *(__int16 *)(a1 + 38);
      do
      {
        if ( v22 > 0 )
        {
          v23 = 0;
          v24 = *(_DWORD *)(v21 + 64);
          v25 = *(_DWORD *)(v21 + 40);
          v26 = 0;
          v27 = *(__int16 *)(a1 + 38);
          do
          {
            ++v26;
            *(float *)(v24 + v23) = *(float *)(a1 + 124) * *(float *)(v25 + v23);
            v23 += 4;
          }
          while ( v27 > v26 );
        }
        ++v19;
        v21 += 4;
      }
      while ( v20 > v19 );
    }
  }
  return 0;
}
