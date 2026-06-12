/*
 * func-name: sub_C05C4
 * func-address: 0xc05c4
 * export-type: decompile
 * callers: 0xc0b20
 * callees: 0x12938, 0x6ab5c, 0x6b1d0
 */

int __fastcall sub_C05C4(int a1, int *a2, int a3, int a4)
{
  int v6; // r1
  int v7; // r6
  _DWORD *v8; // r4
  int v9; // r8
  int *v10; // r9
  int v11; // r7
  int v12; // r12
  int v13; // t1
  unsigned int v14; // r10
  int *v15; // r2
  int v16; // r3
  int v17; // t1
  int v18; // r1
  unsigned int v19; // r3
  _DWORD *v20; // r12
  int v21; // t1
  int v22; // r3
  int v23; // r4
  int *v24; // r8
  int v25; // r7
  int v26; // r0
  int v27; // t1
  int v28; // r2
  int v29; // r3
  int v30; // r1
  int v32; // t1
  bool v33; // zf
  int *v34; // r3
  int v35; // [sp+0h] [bp-B8h]
  int *v36; // [sp+4h] [bp-B4h]
  _DWORD v37[43]; // [sp+Ch] [bp-ACh] BYREF

  v35 = a1;
  v36 = a2;
  if ( a4 )
    v6 = 4 * a4;
  else
    v6 = 4 * a3;
  v7 = sub_6B1D0(v35, v6);
  if ( v7 )
  {
    v8 = v37;
    memset(v37, 0, 0x84u);
    if ( a3 > 0 )
    {
      v9 = 0;
      v10 = v36;
      v11 = 0;
      do
      {
        while ( 1 )
        {
          v13 = *v10++;
          v12 = v13;
          if ( v13 > 0 )
            break;
          ++v11;
          if ( !a4 )
            ++v9;
          if ( v11 == a3 )
            goto LABEL_21;
        }
        v14 = v37[v12];
        if ( v12 <= 31 && v14 >> v12 )
          goto LABEL_36;
        *(_DWORD *)(v7 + 4 * v9) = v14;
        v15 = &v37[v12];
        ++v9;
        v16 = v12;
        while ( 1 )
        {
          v17 = *v15--;
          v18 = v17 + 1;
          if ( (v17 & 1) != 0 )
            break;
          --v16;
          v15[1] = v18;
          if ( !v16 )
            goto LABEL_13;
        }
        v33 = v16 == 1;
        if ( v16 == 1 )
          v16 = v37[1];
        else
          v15 = &v37[v16 + 33];
        if ( v33 )
        {
          v34 = (int *)(v16 + 1);
          v37[1] = v34;
        }
        else
        {
          v34 = v15;
          v15 = (int *)*(v15 - 34);
        }
        if ( !v33 )
          *(v34 - 33) = 2 * (_DWORD)v15;
LABEL_13:
        if ( v12 + 1 <= 32 )
        {
          v19 = v37[v12 + 1];
          if ( v14 == v19 >> 1 )
          {
            v20 = &v37[v12 - 1];
            do
            {
              v21 = v20[1];
              ++v20;
              v20[1] = 2 * v21;
              if ( v20 == &v37[31] )
                break;
              v33 = v19 == v20[2] >> 1;
              v19 = v20[2];
            }
            while ( v33 );
          }
        }
        ++v11;
      }
      while ( v11 != a3 );
    }
LABEL_21:
    if ( a4 == 1 )
    {
LABEL_23:
      if ( a3 > 0 )
      {
        v23 = 0;
        v24 = v36;
        v25 = 0;
        do
        {
          v27 = *v24++;
          v26 = v27;
          if ( v27 > 0 )
          {
            v28 = 0;
            v29 = 0;
            do
            {
              v30 = *(_DWORD *)(v7 + 4 * v23) >> v29++;
              v28 = v30 & 1 | (2 * v28);
            }
            while ( v29 != v26 );
          }
          else
          {
            v28 = 0;
          }
          if ( !a4 || v26 )
            *(_DWORD *)(v7 + 4 * v23++) = v28;
          ++v25;
        }
        while ( v25 != a3 );
      }
    }
    else
    {
      v22 = 31;
      while ( 1 )
      {
        v32 = v8[1];
        ++v8;
        v33 = (v32 & (0xFFFFFFFF >> v22--)) == 0;
        if ( !v33 )
          break;
        if ( v22 == -1 )
          goto LABEL_23;
      }
LABEL_36:
      sub_6AB5C(v35, v7);
      return 0;
    }
  }
  return v7;
}
