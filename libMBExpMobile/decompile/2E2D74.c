/*
 * func-name: _ZNK18Ground_paint_layer14dump_to_streamER19rglIO_binary_streamRK11rglInt_vec2
 * func-address: 0x2e2d74
 * export-type: decompile
 * callers: 0x2dcfcc
 * callees: 0x513d0
 */

int __fastcall Ground_paint_layer::dump_to_stream(int a1, int a2, int *a3)
{
  int (__fastcall *v6)(int, int *); // r2
  int v7; // r0
  int v8; // r12
  int v9; // r3
  int v10; // r1
  char v11; // r2
  int v12; // r5
  int v13; // r11
  float v14; // s0
  int v15; // r8
  int v16; // r7
  int v17; // r9
  float v18; // s0
  float v19; // r0
  char v20; // r1
  float v21; // s0
  int v22; // r0
  int (__fastcall *v23)(int, int *); // r3
  int v24; // r7
  int v25; // r11
  int result; // r0
  int i; // r8
  float v28; // s0
  float v29; // r0
  char v30; // r1
  float v31; // s0
  int v32; // r0
  int v33; // [sp+4h] [bp-74h]
  int v34; // [sp+8h] [bp-70h]
  int *v35; // [sp+Ch] [bp-6Ch]
  int *v36; // [sp+10h] [bp-68h]
  int v37; // [sp+14h] [bp-64h] BYREF
  int v38; // [sp+18h] [bp-60h] BYREF
  int v39; // [sp+1Ch] [bp-5Ch] BYREF
  int v40; // [sp+20h] [bp-58h] BYREF
  _BYTE v41[81]; // [sp+27h] [bp-51h] BYREF

  v35 = (int *)(a1 + 144);
  (*(void (__fastcall **)(int))(*(_DWORD *)a2 + 24))(a2);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, a1);
  v6 = *(int (__fastcall **)(int, int *))(*(_DWORD *)a2 + 24);
  if ( !*(_DWORD *)(a1 + 148) )
  {
    v40 = 0;
    return v6(a2, &v40);
  }
  v39 = 1;
  v6(a2, &v39);
  v7 = 0;
  v38 = 0;
  v37 = 0;
  v8 = a3[1];
  if ( v8 <= 0 )
  {
    v23 = *(int (__fastcall **)(int, int *))(*(_DWORD *)a2 + 24);
    return v23(a2, &v38);
  }
  v9 = *a3;
  v10 = 0;
  v36 = a3;
  v11 = 0;
  v33 = 0;
  v12 = 0;
  v34 = 0;
  do
  {
    v13 = 0;
    if ( v9 < 1 )
      goto LABEL_33;
    do
    {
      v14 = *(float *)(*(_DWORD *)(a1 + 148) + 1680 * v13 + 4 * v12);
      if ( *(_DWORD *)(a1 + 144) == -12565 )
      {
        if ( (LODWORD(v14) & 0xFFFFFF) != 0xFFFFFF )
          goto LABEL_25;
      }
      else if ( v14 <= -0.001 || v14 >= 0.001 )
      {
LABEL_25:
        if ( (v11 & 1) != 0 )
        {
          v37 = ++v7;
        }
        else
        {
          (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 24))(a2, &v38);
          v10 = 0;
          v7 = 1;
          v38 = 0;
          v37 = 1;
          v33 = v12;
          v34 = v13;
        }
        v11 = 1;
        goto LABEL_31;
      }
      if ( (v11 & 1) != 0 )
      {
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 24))(a2, &v37);
        v15 = 0;
        v16 = v33;
        v17 = v34;
        if ( v37 >= 1 )
        {
          do
          {
            if ( *v35 < 0 )
            {
              (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, *(_DWORD *)(a1 + 148) + 1680 * v17 + 4 * v16);
            }
            else
            {
              v18 = *(float *)(*(_DWORD *)(a1 + 148) + 1680 * v17 + 4 * v16);
              v19 = floorf(v18 * 255.0);
              v20 = 0;
              v21 = (float)(v18 * 255.0) - v19;
              v22 = (int)v19;
              if ( v21 > 0.5 )
                ++v22;
              if ( v22 >= 0 )
              {
                if ( v22 > 255 )
                  LOBYTE(v22) = -1;
                v20 = v22;
              }
              v41[0] = v20;
              (*(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)a2 + 20))(a2, v41);
            }
            ++v17;
            ++v15;
            if ( v17 >= *v36 )
            {
              ++v16;
              v17 = 0;
            }
          }
          while ( v15 < v37 );
        }
        v7 = 0;
        v10 = 1;
        v37 = 0;
      }
      else
      {
        ++v10;
      }
      v38 = v10;
      v11 = 0;
LABEL_31:
      ++v13;
      v9 = *v36;
    }
    while ( v13 < *v36 );
    v8 = v36[1];
LABEL_33:
    ++v12;
  }
  while ( v12 < v8 );
  v23 = *(int (__fastcall **)(int, int *))(*(_DWORD *)a2 + 24);
  if ( (v11 & 1) == 0 )
    return v23(a2, &v38);
  v23(a2, &v37);
  v24 = v34;
  v25 = v33;
  result = v37;
  if ( v37 >= 1 )
  {
    for ( i = 0; i < v37; ++i )
    {
      if ( *v35 < 0 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, *(_DWORD *)(a1 + 148) + 1680 * v24 + 4 * v25);
      }
      else
      {
        v28 = *(float *)(*(_DWORD *)(a1 + 148) + 1680 * v24 + 4 * v25);
        v29 = floorf(v28 * 255.0);
        v30 = 0;
        v31 = (float)(v28 * 255.0) - v29;
        v32 = (int)v29;
        if ( v31 > 0.5 )
          ++v32;
        if ( v32 >= 0 )
        {
          if ( v32 > 255 )
            LOBYTE(v32) = -1;
          v30 = v32;
        }
        v41[0] = v30;
        (*(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)a2 + 20))(a2, v41);
      }
      ++v24;
      result = v37;
      if ( v24 >= *v36 )
      {
        ++v25;
        v24 = 0;
      }
    }
  }
  return result;
}
