/*
 * func-name: sub_269CC
 * func-address: 0x269cc
 * export-type: decompile
 * callers: 0x24eb4, 0x3fea0
 * callees: 0x21724, 0x2183c, 0x21abc, 0x21f44, 0x226c4, 0x22748, 0x22990, 0x23034, 0x23140, 0x23580, 0x235dc, 0x236a0, 0x23a40, 0x253c8, 0x25bc4, 0x25c98, 0x266b0, 0x3a358, 0x96478
 */

int __fastcall sub_269CC(int a1, int *a2)
{
  int v4; // r12
  int v5; // r5
  int v6; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r3
  signed int v12; // r5
  int v13; // r12
  unsigned int v14; // r1
  int v15; // r3
  int v16; // [sp+0h] [bp-50h]
  _DWORD v17[4]; // [sp+18h] [bp-38h] BYREF
  int v18; // [sp+28h] [bp-28h] BYREF
  unsigned __int8 v19; // [sp+2Fh] [bp-21h] BYREF

  sub_25C98(a1, a2[10]);
  sub_25BC4(a1, *(float *)(a1 + 236), 0);
  sub_23034(a1, *(float *)(a1 + 240));
  v4 = *(_DWORD *)(a1 + 144);
  switch ( v4 )
  {
    case 0:
      sub_21724((int *)a1, *(float *)(a1 + 244), 1);
      break;
    case 1:
      sub_21ABC(
        a1,
        *(float *)(a1 + 248),
        *(float *)(a1 + 252),
        *(float *)(a1 + 256),
        *(float *)(a1 + 260),
        *(float *)(a1 + 264),
        *(float *)(a1 + 268),
        *(float *)(a1 + 272),
        *(float *)(a1 + 276),
        1);
      break;
    case 2:
      v8 = *(_DWORD *)(a1 + 344);
      if ( v8 )
      {
        v9 = *a2;
        if ( v8 == *a2 )
        {
LABEL_19:
          *(_DWORD *)(a1 + 344) = v9;
          if ( v9 )
          {
            v10 = *(_DWORD *)(a1 + 64);
            if ( *(int *)(v10 + 1384) > 0 )
            {
              v11 = *(_DWORD *)(v10 + 1380);
              v12 = 0;
              while ( 1 )
              {
                v13 = v11 * v12;
                v14 = v12++;
                sub_23A40((_DWORD *)a1, v14, v9 + 4 * v13, v11, 1);
                v15 = *(_DWORD *)(a1 + 64);
                if ( *(_DWORD *)(v15 + 1384) <= v12 )
                  break;
                v11 = *(_DWORD *)(v15 + 1380);
                v9 = *(_DWORD *)(a1 + 344);
              }
            }
          }
          break;
        }
        sub_3A358(*(_DWORD *)(a1 + 64) + 22356);
      }
      v9 = *a2;
      goto LABEL_19;
  }
  sub_21F44(a1, (float *)(a1 + 360), (float *)(a1 + 372));
  v5 = 0;
  sub_2183C((_DWORD *)a1, 1, *(_DWORD *)(a1 + 204), *(_DWORD *)(a1 + 200));
  sub_23140(a1, a2[1], 2);
  sub_236A0(a1, a2[2], 2u, a2[3], 2u);
  sub_235DC(a1, a2[6]);
  sub_266B0(a1, *((unsigned __int8 *)a2 + 28));
  do
  {
    v17[0] = 0;
    v6 = 16 << v5;
    v17[1] = 0;
    ++v5;
    v17[3] = 0;
    v17[2] = v6;
    if ( !sub_22748(a1, (int)v17) )
      sub_226C4(a1, (int)v17);
  }
  while ( v5 != 4 );
  if ( *(_DWORD *)(a1 + 228) && !sub_23580(a1, (int)&v18) )
  {
    v16 = 0;
    sub_96478(v18);
  }
  if ( *(_DWORD *)(a1 + 484) )
  {
    sub_22990(a1, &v19);
    (*(void (__fastcall **)(_DWORD, int, _DWORD, _DWORD, int))(a1 + 484))(*(_DWORD *)(a1 + 136), 1, v19, 0, v16);
  }
  sub_253C8(a1, 0, 0);
  return 0;
}
