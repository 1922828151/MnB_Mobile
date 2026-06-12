/*
 * func-name: sub_1CFB8
 * func-address: 0x1cfb8
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0x182b0, 0x1adec, 0x3cea4, 0x954a4, 0x95f64, 0x965b4, 0xaa1a8
 */

int __fastcall sub_1CFB8(int a1, int a2)
{
  int v4; // r4
  int v5; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r1
  _DWORD *v11; // r3
  _BYTE *v12; // r2
  _BYTE *v13; // r2
  _BYTE *v14; // r2
  _BYTE *v15; // r2
  _BYTE *v16; // r2
  _BYTE *v17; // r2
  _BYTE *v18; // r2
  _BYTE *v19; // r2
  _BYTE *v20; // r2
  _BYTE *v21; // r3
  int v22; // r3
  int *v23; // r0
  int v24; // r3
  _DWORD v25[41]; // [sp+Ch] [bp-A4h] BYREF

  v4 = sub_182B0(a1);
  if ( !v4 )
  {
    *(_DWORD *)(a1 + 776) = 0;
    memset(v25, 0, 0x8Cu);
    sub_AA1A8(v25, "FMOD Resampler Unit");
    v5 = *(_DWORD *)(a1 + 8);
    v25[9] = 0;
    v25[8] = &stru_10100;
    v25[29] = 11;
    v4 = sub_3CEA4(v5, v25, a1 + 760, 1);
    if ( !v4 )
    {
      v4 = sub_954A4(*(_DWORD *)(a1 + 760), a1);
      if ( !v4 )
      {
        v4 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 760) + 92))(
               *(_DWORD *)(a1 + 760),
               (int)*(float *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 168) + 32) + 252));
        if ( !v4 )
        {
          *(_DWORD *)(a1 + 76) = 0;
          v4 = sub_95F64(*(_DWORD *)(a1 + 92), 0, 0);
          if ( !v4 )
          {
            v7 = *(_DWORD *)(a1 + 764);
            if ( !v7 || (v4 = sub_95F64(v7, 0, 0)) == 0 )
            {
              v8 = *(_DWORD *)(a1 + 768);
              if ( !v8 || (v4 = sub_95F64(v8, 0, 0)) == 0 )
              {
                v9 = *(_DWORD *)(a1 + 392);
                if ( !v9 || (v4 = sub_95F64(v9, 0, 0)) == 0 )
                {
                  v4 = sub_965B4(*(_DWORD *)(a1 + 92), *(_DWORD *)(a1 + 760), 0, 0, 0);
                  if ( !v4 )
                  {
                    v4 = sub_965B4(*(_DWORD *)(a1 + 760), a2, 0, 0, 0);
                    if ( !v4 )
                    {
                      v4 = sub_965B4(
                             *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 168) + 32),
                             *(_DWORD *)(a1 + 92),
                             0,
                             0,
                             a1 + 780);
                      if ( !v4 )
                      {
                        v10 = *(_DWORD *)(a1 + 760);
                        *(_DWORD *)(a1 + 772) = v10;
                        v4 = sub_1ADEC(a1, v10);
                        if ( !v4 )
                        {
                          v11 = *(_DWORD **)(a1 + 760);
                          v12 = (_BYTE *)v11[96];
                          v11[94] = *(_DWORD *)(a1 + 68);
                          v11[95] = *(_DWORD *)(a1 + 56);
                          v12[28] = *(_BYTE *)(a1 + 60);
                          v12[29] = *(_BYTE *)(a1 + 61);
                          v12[30] = *(_BYTE *)(a1 + 62);
                          v12[31] = *(_BYTE *)(a1 + 63);
                          v13 = (_BYTE *)v11[96];
                          v13[32] = *(_BYTE *)(a1 + 64);
                          v13[33] = *(_BYTE *)(a1 + 65);
                          v13[34] = *(_BYTE *)(a1 + 66);
                          v13[35] = *(_BYTE *)(a1 + 67);
                          v14 = (_BYTE *)v11[96];
                          v14[24] = *(_BYTE *)(a1 + 36);
                          v14[25] = *(_BYTE *)(a1 + 37);
                          v14[26] = *(_BYTE *)(a1 + 38);
                          v14[27] = *(_BYTE *)(a1 + 39);
                          v15 = (_BYTE *)v11[96];
                          v15[4] = 0;
                          v15[7] = 0;
                          v15[5] = 0;
                          v15[6] = 0;
                          v16 = (_BYTE *)v11[96];
                          v16[3] = 0;
                          *v16 = 0;
                          v16[1] = 0;
                          v16[2] = 0;
                          v17 = (_BYTE *)v11[96];
                          v17[15] = 0;
                          v17[12] = 0;
                          v17[13] = 0;
                          v17[14] = 0;
                          v18 = (_BYTE *)v11[96];
                          v18[11] = 0;
                          v18[8] = 0;
                          v18[9] = 0;
                          v18[10] = 0;
                          v19 = (_BYTE *)v11[96];
                          v19[23] = 0;
                          v19[20] = 0;
                          v19[21] = 0;
                          v19[22] = 0;
                          v20 = (_BYTE *)v11[96];
                          v20[19] = 0;
                          v20[16] = 0;
                          v20[17] = 0;
                          v20[18] = 0;
                          v21 = (_BYTE *)v11[96];
                          v21[43] = -1;
                          v21[40] = -2;
                          v21[41] = -1;
                          v21[42] = -1;
                          v22 = *(_DWORD *)(a1 + 392);
                          if ( v22 )
                            *(_DWORD *)(v22 + 324) = 0;
                          v23 = *(int **)(a1 + 760);
                          v24 = *v23;
                          *(_DWORD *)(*(_DWORD *)(a1 + 92) + 276) &= ~2u;
                          (*(void (__fastcall **)(int *, _DWORD, _DWORD))(v24 + 112))(v23, 0, 0);
                          *(_DWORD *)(*(_DWORD *)(a1 + 760) + 276) &= ~2u;
                          *(_DWORD *)(a2 + 276) &= ~2u;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v4;
}
