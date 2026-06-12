/*
 * func-name: sub_91A4C
 * func-address: 0x91a4c
 * export-type: decompile
 * callers: 0x91bd4, 0x91cd4, 0x91df0, 0x92034, 0x92a00
 * callees: 0x12da0, 0x917dc, 0x9195c
 */

int __fastcall sub_91A4C(float *a1, float *a2)
{
  int v2; // s14
  float v3; // s15
  int v6; // r3
  int v7; // r1
  int v8; // r8
  int v9; // r4
  float *v10; // r5
  float v11; // s15
  float v12; // s19
  float v13; // s16
  float v14; // s15
  float v15; // s15
  char v16; // r0
  float v18; // [sp+Ch] [bp-3Ch] BYREF

  v2 = 1036831949;
  v3 = a2[2];
  if ( v3 < 0.1 || (v2 = 1176256512, v3 > 10000.0) )
  {
    *((_DWORD *)a2 + 2) = v2;
    v3 = *(float *)&v2;
  }
  v6 = *((_DWORD *)a1 + 254);
  v7 = *((_DWORD *)a1 + 438);
  *(float *)(v7 + 8) = v3;
  if ( v6 > 0 )
  {
    v9 = 0;
    v10 = a1;
    v8 = 0;
    do
    {
      while ( 1 )
      {
        v11 = a2[2];
        ++v9;
        if ( v11 != 0.0 )
          break;
        ++v10;
        if ( v6 <= v9 )
          goto LABEL_9;
      }
      v12 = v10[263];
      v13 = (float)(-60.0 / v11) * v12;
      v14 = pow(10.0, (float)(v13 * 0.05));
      v10[201] = v14;
      v15 = pow(10.0, (float)((float)((float)((float)(-60.0 / (float)(a2[2] * a2[3])) * v12) - v13) * 0.05));
      v16 = sub_9195C((int)a1, v15, a2[10], (float)*((int *)a1 + 470), &v18);
      v6 = *((_DWORD *)a1 + 254);
      v10[93] = 1.0 - v18;
      ++v10;
      v8 = (unsigned __int8)(v16 | v8);
    }
    while ( v6 > v9 );
LABEL_9:
    v7 = *((_DWORD *)a1 + 438);
  }
  else
  {
    v8 = 0;
  }
  sub_917DC((int)a1, (int *)v7);
  return v8;
}
