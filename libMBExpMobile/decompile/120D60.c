/*
 * func-name: _ZN18Ground_paint_layer11read_streamER19rglIO_binary_streamRK11rglInt_vec2
 * func-address: 0x120d60
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x20e318, 0x352714, 0x352dec
 */

void __fastcall Ground_paint_layer::read_stream(const rglString *a1, int a2, int *a3)
{
  int v5; // r8
  int v6; // r7
  void *v7; // r0
  char v8; // r8
  int v9; // r2
  int v10; // r11
  int v11; // r10
  int v12; // r1
  char v13; // r0
  int v14; // r9
  int v15; // r7
  int v16; // r0
  int v17; // r0
  bool v18; // zf
  bool v19; // nf
  bool v20; // vf
  int v22; // [sp+8h] [bp-40h] BYREF
  int v23; // [sp+Ch] [bp-3Ch] BYREF
  int v24; // [sp+10h] [bp-38h] BYREF
  unsigned __int8 v25; // [sp+17h] [bp-31h] BYREF

  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 64))(a2, (_DWORD *)a1 + 36);
  (*(void (__fastcall **)(int, const rglString *))(*(_DWORD *)a2 + 56))(a2, a1);
  v5 = rglString::same_as((rglString *)&ground_specs, a1);
  v6 = 1;
  if ( !rglString::same_as((rglString *)&unk_2731ADC, a1) )
    v6 = ~v5 << 31 >> 31;
  if ( rglString::same_as((rglString *)&unk_2731B8C, a1) )
    v6 = 2;
  if ( rglString::same_as((rglString *)&unk_2731C3C, a1) )
    v6 = 3;
  if ( rglString::same_as((rglString *)&unk_2731CEC, a1) )
    v6 = 4;
  if ( rglString::same_as((rglString *)&unk_2731D9C, a1) )
    v6 = 5;
  if ( rglString::same_as((rglString *)&unk_2731E4C, a1) )
    v6 = 6;
  if ( rglString::same_as((rglString *)&unk_2731EFC, a1) )
    v6 = 7;
  if ( rglString::same_as((rglString *)&unk_2731FAC, a1) )
    v6 = 8;
  if ( rglString::same_as((rglString *)&unk_273205C, a1) )
    v6 = 9;
  if ( rglString::same_as((rglString *)&unk_273210C, a1) )
    v6 = 10;
  if ( v6 >= 0 )
    *((_DWORD *)a1 + 36) = v6;
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v24);
  v7 = (void *)*((_DWORD *)a1 + 37);
  if ( v24 )
  {
    if ( !v7 )
      *((_DWORD *)a1 + 37) = operator new[](0xAC440u);
    v8 = 0;
    v23 = 0;
    v22 = 0;
    (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v23);
    if ( !v23 )
    {
      (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v22);
      v8 = 1;
    }
    v9 = a3[1];
    if ( v9 >= 1 )
    {
      v10 = 0;
      v11 = 0;
      v12 = *a3;
      v13 = 0;
      do
      {
        v14 = v10;
        v15 = 0;
        if ( v12 >= 1 )
        {
          do
          {
            if ( (v8 & 1) != 0 )
            {
              if ( (v13 & 1) != 0 )
                (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v22);
              if ( *((int *)a1 + 36) < 0 )
              {
                (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 84))(a2, *((_DWORD *)a1 + 37) + v14);
              }
              else
              {
                (*(void (__fastcall **)(int, unsigned __int8 *))(*(_DWORD *)a2 + 60))(a2, &v25);
                *(float *)(*((_DWORD *)a1 + 37) + v14) = (float)v25 / 255.0;
              }
              v17 = v22;
              v20 = __OFSUB__(v22, 1);
              v18 = v22 == 1;
              v19 = --v22 < 0;
              v8 = !(v19 ^ v20 | v18);
              v13 = v17 < 2;
            }
            else
            {
              if ( (v13 & 1) != 0 )
                (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v23);
              v16 = *((_DWORD *)a1 + 37);
              if ( *((_DWORD *)a1 + 36) == -12565 )
                *(_DWORD *)(v16 + v14) = -1;
              else
                *(_DWORD *)(v16 + v14) = 0;
              v20 = __OFSUB__(v23, 2);
              v19 = v23 - 2 < 0;
              --v23;
              v13 = v19 ^ v20;
              v8 = v19 ^ v20;
            }
            v14 += 1680;
            ++v15;
            v12 = *a3;
          }
          while ( v15 < *a3 );
          v9 = a3[1];
        }
        ++v11;
        v10 += 4;
      }
      while ( v11 < v9 );
    }
  }
  else
  {
    if ( v7 )
      operator delete[](v7);
    *((_DWORD *)a1 + 37) = 0;
  }
}
