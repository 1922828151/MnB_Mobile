/*
 * func-name: _ZNK6rglIpoI13rglQuaternionE16get_interval_keyERiRfRKf
 * func-address: 0x20aad0
 * export-type: decompile
 * callers: 0x20a030, 0x20ac20, 0x2e38d8
 * callees: none
 */

int __fastcall rglIpo<rglQuaternion>::get_interval_key(int a1, int *a2, float *a3, float *a4)
{
  int *v4; // r12
  int v5; // r4
  float v6; // s2
  int v7; // lr
  float v8; // s0
  int *v9; // r3
  int v10; // r5
  int *v11; // r6
  int v12; // r3
  int v13; // r4
  int v14; // r1
  int v15; // s2
  int result; // r0

  v4 = *(int **)(a1 + 4);
  v5 = *(_DWORD *)(a1 + 8);
  v6 = *a4;
  v7 = v5 - 1;
  v8 = (float)*v4;
  if ( *a4 >= v8 )
  {
    v9 = &v4[v7];
    if ( v6 >= (float)*v9 )
      v6 = (float)*v9;
    v8 = v6;
  }
  v10 = *a2;
  if ( *a2 < 0 || v10 >= v7 )
    goto LABEL_15;
  v11 = &v4[v10];
  if ( (float)*v11 > v8 )
  {
    if ( v10 < 1 )
      goto LABEL_15;
    v12 = v10 - 1;
    if ( (float)v4[v10 - 1] > v8 )
      goto LABEL_15;
    goto LABEL_20;
  }
  v12 = v10 + 1;
  if ( v8 >= (float)v4[v10 + 1] )
  {
    if ( v10 >= v5 - 2 || v8 >= (float)v11[2] )
    {
LABEL_15:
      v12 = 0;
      if ( v5 - 2 >= 1 )
      {
        do
        {
          v13 = v7 + v12;
          if ( v8 >= (float)v4[(v7 + v12) >> 1] )
            v12 = v13 >> 1;
          else
            v7 = v13 >> 1;
        }
        while ( v12 < v7 - 1 );
      }
    }
LABEL_20:
    *a2 = v12;
    goto LABEL_21;
  }
  v12 = *a2;
LABEL_21:
  v14 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4 * v12 + 4);
  v15 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4 * v12);
  result = v14 - v15;
  *a3 = (float)(v8 - (float)v15) / (float)(v14 - v15);
  return result;
}
