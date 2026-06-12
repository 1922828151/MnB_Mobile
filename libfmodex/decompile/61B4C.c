/*
 * func-name: sub_61B4C
 * func-address: 0x61b4c
 * export-type: decompile
 * callers: 0x61f78
 * callees: 0x122fc, 0x63d50, 0xa483c, 0xa49c0, 0xa52b0, 0xa8e60
 */

int __fastcall sub_61B4C(_DWORD *a1)
{
  int result; // r0
  int v3; // r3
  unsigned int v4; // r6
  unsigned int v5; // r10
  int v6; // r3
  int v7; // r8
  unsigned int v8; // r2
  int v9; // r2
  unsigned int v10; // r2
  int v11; // r0
  int v12; // r3
  int v13; // r8
  int v14; // r0
  int v15; // r3
  unsigned int v16; // [sp+Ch] [bp-44h]
  int v17; // [sp+1Ch] [bp-34h] BYREF
  _BYTE v18[4]; // [sp+20h] [bp-30h] BYREF
  int v19; // [sp+24h] [bp-2Ch] BYREF

  v16 = (unsigned int)(a1[74] / *(_DWORD *)(a1[8] + 260)) >> 1;
  result = sub_A49C0(a1[68], &v19);
  if ( !result )
  {
    v3 = a1[8];
    v4 = 0;
    v5 = 0;
    *(_DWORD *)(a1[70] + 18612) = 0;
    *(_DWORD *)(v3 + 272) = 0;
    if ( *(_DWORD *)(v3 + 268) )
    {
      while ( !sub_A52B0(a1[68], v18, 1, 4, 0) )
      {
        if ( sub_63D50(a1, v18, 0, 0, &v17) || (v6 = a1[8], v4 + v17 >= *(_DWORD *)(v6 + 268)) )
        {
          sub_A483C(a1[68], -3, 1);
          v15 = a1[8];
        }
        else
        {
          v7 = a1[70];
          v8 = *(_DWORD *)(v7 + 18612);
          if ( v5 >= v8 )
          {
            v10 = v8 + 1000;
            *(_DWORD *)(v7 + 18612) = v10;
            v11 = sub_A8E60(_data_start[1], *(_DWORD *)(v7 + 18616), 4 * v10, "../src/fmod_codec_mpeg.cpp", 353, 0);
            v12 = a1[70];
            *(_DWORD *)(v7 + 18616) = v11;
            v9 = *(_DWORD *)(v12 + 18616);
            if ( !v9 )
              return 43;
            v6 = a1[8];
          }
          else
          {
            v9 = *(_DWORD *)(v7 + 18616);
          }
          *(_DWORD *)(v9 + 4 * v5++) = v4;
          v13 = v17;
          v14 = a1[68];
          *(_DWORD *)(v6 + 272) += v16;
          if ( sub_A483C(v14, v13, 1) )
            break;
          v15 = a1[8];
          v4 += v13 + 4;
        }
        if ( v4 >= *(_DWORD *)(v15 + 268) )
          break;
      }
    }
    result = sub_A483C(a1[68], v19, 0);
    if ( !result )
      *(_DWORD *)(a1[70] + 18612) = v5;
  }
  return result;
}
