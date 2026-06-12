/*
 * func-name: _ZN12rglScene_map14insert_ai_faceEP15rglAI_mesh_faceRK7rglVec3S4_
 * func-address: 0x116b5c
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglScene_map::insert_ai_face(int a1, int a2, float *a3, float *a4)
{
  float v4; // s0
  int v5; // r7
  int v6; // r6
  float v7; // s2
  float v8; // s4
  float v9; // s4
  float v10; // s6
  float v11; // s8
  int result; // r0
  int v13; // r1
  float v14; // s0
  float v15; // s0
  int v16; // r8
  int v17; // r9
  int v18; // r10
  _DWORD *v19; // r10
  char *v20; // t1
  int *v21; // r3
  char *v22; // r0
  char *v23; // r7
  void *v24; // r6
  int v25; // r1
  signed int v26; // r5
  int v27; // r0
  unsigned int v28; // r4
  char *v29; // r11
  int v30; // r1
  int v32; // [sp+4h] [bp-4Ch]
  int v33; // [sp+8h] [bp-48h]
  int v34; // [sp+Ch] [bp-44h]
  int v35; // [sp+10h] [bp-40h]
  int v37; // [sp+18h] [bp-38h]
  int v38; // [sp+1Ch] [bp-34h]
  void **v39; // [sp+20h] [bp-30h]

  v4 = *(float *)(a1 + 16);
  v5 = 0;
  v6 = 0;
  v7 = *(float *)(a1 + 32);
  v8 = (float)(*a3 - v4) / v7;
  if ( v8 > 0.0 )
  {
    v6 = *(_DWORD *)(a1 + 8) - 1;
    if ( v8 < (float)v6 )
      v6 = (int)v8 + 1;
  }
  v9 = *(float *)(a1 + 20);
  v10 = *(float *)(a1 + 36);
  v11 = (float)(a3[1] - v9) / v10;
  if ( v11 > 0.0 )
  {
    v5 = *(_DWORD *)(a1 + 12) - 1;
    if ( v11 < (float)v5 )
      v5 = (int)v11 + 1;
  }
  result = 0;
  v13 = 0;
  v38 = 0;
  v14 = (float)(*a4 - v4) / v7;
  if ( v14 > 0.0 )
  {
    result = *(_DWORD *)(a1 + 8);
    v13 = result - 1;
    if ( v14 < (float)(result - 1) )
    {
      result = (int)v14;
      v13 = (int)v14 + 1;
    }
  }
  v34 = v13;
  v15 = (float)(a4[1] - v9) / v10;
  if ( v15 > 0.0 )
  {
    result = *(_DWORD *)(a1 + 12) - 1;
    v38 = result;
    if ( v15 < (float)result )
    {
      result = (int)v15 + 1;
      v38 = result;
    }
  }
  if ( v6 <= v13 )
  {
    v35 = v5;
    v33 = 36 * v5 + 28;
    v32 = v5 - 1;
    do
    {
      v37 = v6;
      v16 = v32;
      v17 = v33;
      if ( v35 <= v38 )
      {
        do
        {
          v18 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v6);
          v20 = *(char **)(v18 + v17);
          v19 = (_DWORD *)(v18 + v17);
          v21 = v19 - 1;
          v22 = (char *)*(v19 - 1);
          if ( v22 == v20 )
          {
            v23 = 0;
            v39 = (void **)(*(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v6) + v17 - 8);
            v24 = *v39;
            v25 = 1;
            v26 = v22 - (_BYTE *)*v39;
            v27 = 1;
            if ( v26 >> 2 )
              v27 = v26 >> 2;
            v28 = v27 + (v26 >> 2);
            if ( !(v28 >> 30) )
              v25 = v28 >> 30;
            if ( (v28 < v26 >> 2) | v25 )
              v28 = 0x3FFFFFFF;
            if ( v28 )
            {
              if ( v28 >= 0x40000000 )
                sub_3890B0();
              v23 = (char *)operator new(4 * v28);
            }
            v29 = &v23[4 * (v26 >> 2)];
            if ( v29 )
              *(_DWORD *)v29 = a2;
            if ( v26 >> 2 )
              memmove(v23, v24, v26);
            if ( v24 )
              operator delete(v24);
            v6 = v37;
            *v39 = v23;
            *(v19 - 1) = v29 + 4;
            *v19 = &v23[4 * v28];
          }
          else
          {
            v30 = 0;
            if ( v22 )
            {
              *(_DWORD *)v22 = a2;
              v30 = *v21;
            }
            *v21 = v30 + 4;
          }
          v17 += 36;
          ++v16;
        }
        while ( v16 < v38 );
      }
      result = v6 + 1;
    }
    while ( v6++ < v34 );
  }
  return result;
}
