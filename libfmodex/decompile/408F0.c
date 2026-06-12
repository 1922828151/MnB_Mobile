/*
 * func-name: sub_408F0
 * func-address: 0x408f0
 * export-type: decompile
 * callers: 0x28d0c, 0x40b4c, 0xa3f38
 * callees: 0x127f4, 0x2f4e4, 0x3c4a0, 0x3da34, 0x3e930, 0x3fc9c, 0x3fea0, 0xa03e8, 0xaa8dc, 0xaac40, 0xaace4, 0xaadc4, 0xaade0, 0xade34
 */

int __fastcall sub_408F0(int a1)
{
  int result; // r0
  int v3; // r3
  unsigned int v4; // r6
  int v5; // r0
  bool v6; // cc
  int v7; // r6
  int v8; // r3
  int v9; // r3
  int v10; // r7
  int v11; // r0
  int v12; // r0
  int v13; // r2
  _BYTE *v14; // r3
  int v15; // r3
  int v16; // r0
  unsigned int v17; // [sp+4h] [bp-1Ch] BYREF

  if ( !*(_BYTE *)(a1 + 17) )
    return 79;
  sub_AADC4(a1 + 22076);
  if ( !*(_DWORD *)(a1 + 22132) )
    sub_ADE34(a1 + 22132);
  sub_ADE34(&v17);
  v3 = v17;
  v4 = *(_DWORD *)(a1 + 22132);
  v5 = *(_DWORD *)(a1 + 1392);
  v6 = v4 > v17;
  *(_DWORD *)(a1 + 22132) = v17;
  if ( v6 )
    v7 = v3;
  else
    v7 = v3 - v4;
  if ( !v5 || (result = sub_AADE0()) == 0 )
  {
    result = sub_3C4A0(a1);
    if ( !result )
    {
      result = sub_3FEA0((_DWORD *)a1, v7);
      if ( !result )
      {
        result = sub_3FC9C(a1, v7);
        if ( !result )
        {
          if ( !*(_DWORD *)(a1 + 1396) )
          {
            sub_ADE34(a1 + 1400);
            *(_QWORD *)(a1 + 2016) += v7 * (__int64)*(int *)(a1 + 1372) / 0x3E8uLL;
          }
          v8 = *(_DWORD *)(a1 + 1360);
          if ( v8 && *(_DWORD *)(v8 + 204) )
          {
            sub_AAC40(a1 + 22076, 1);
            v9 = *(_DWORD *)(a1 + 1360);
            *(_DWORD *)(v9 + 32) = sub_A18C8;
            result = (*(int (__fastcall **)(int))(v9 + 204))(v9 + 28);
            if ( result )
              return result;
            sub_AAC40(a1 + 22076, 0);
          }
          v10 = sub_3E930(a1, 1);
          if ( !v10 )
          {
            v11 = *(_DWORD *)(a1 + 1360);
            if ( v11 )
            {
              if ( *(_DWORD *)(v11 + 72) )
              {
                result = sub_A03E8(v11);
                if ( result )
                  return result;
              }
            }
            v12 = *(_DWORD *)(a1 + 21668);
            if ( v12 > 0 )
            {
              v13 = 0;
              v14 = (_BYTE *)(a1 + 21216);
              do
              {
                ++v13;
                *v14 = 0;
                v14[1] = 0;
                v14 += 112;
              }
              while ( v13 < v12 );
            }
            *(_BYTE *)(a1 + 24460) = 0;
            sub_AACE4(a1 + 22076, 95);
            v15 = *(_DWORD *)(a1 + 24);
            if ( (v15 & 1) != 0 )
            {
              sub_3DA34((_DWORD *)a1);
              v15 = *(_DWORD *)(a1 + 24);
            }
            if ( (v15 & 0x400000) != 0 )
            {
              v16 = *(_DWORD *)(a1 + 1360);
              if ( *(_DWORD *)(v16 + 180) )
              {
                sub_AA8DC(v16 + 336, 0);
                v15 = *(_DWORD *)(a1 + 24);
              }
            }
            if ( (v15 & 0x20) != 0 )
              return sub_2F4E4(a1, v7);
          }
          return v10;
        }
      }
    }
  }
  return result;
}
