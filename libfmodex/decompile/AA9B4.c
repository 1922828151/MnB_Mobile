/*
 * func-name: sub_AA9B4
 * func-address: 0xaa9b4
 * export-type: decompile
 * callers: 0x17a30, 0x27ce4, 0x43a6c, 0xa5ecc, 0xab8f0
 * callees: 0xaa1a8, 0xaa1c4, 0xada74, 0xada98, 0xadad8, 0xadd5c
 */

int __fastcall sub_AA9B4(int a1, int a2, int a3, int a4, int a5, int a6, int a7, unsigned __int8 a8, int a9, int a10)
{
  int v12; // r8
  int v13; // r5
  int v14; // r6
  int v15; // r10
  void (__fastcall *v17)(int, int, _DWORD, int); // r12

  *(_DWORD *)(a1 + 272) = a4;
  *(_DWORD *)(a1 + 288) = a3;
  *(_DWORD *)(a1 + 292) = a9;
  *(_BYTE *)(a1 + 268) = 0;
  v12 = a8;
  v13 = sub_ADAD8(a1 + 284);
  if ( !v13 )
  {
    v14 = *(_DWORD *)(a1 + 284);
    if ( !a8 )
    {
LABEL_3:
      switch ( a5 )
      {
        case -2:
          v15 = -2;
          goto LABEL_5;
        case -1:
          v15 = -1;
          goto LABEL_5;
        case 0:
          v15 = 0;
          goto LABEL_5;
        case 1:
          v15 = 1;
          goto LABEL_5;
        case 2:
          v15 = 2;
          goto LABEL_5;
        case 3:
          v15 = 3;
LABEL_5:
          if ( a2 )
            sub_AA1C4(a1 + 5, a2, 256);
          else
            sub_AA1A8(a1 + 5, (int)"?????");
          v13 = sub_ADD5C(a1 + 5, sub_AAB58, a1, v15, a6, a7, a1 + 264);
          if ( v13 )
            goto LABEL_8;
          v13 = sub_ADA74(*(_DWORD *)(a1 + 284));
          if ( v13 )
            goto LABEL_8;
          v17 = (void (__fastcall *)(int, int, _DWORD, int))_data_start[4];
          if ( v17 )
            v17(a10, 3, *(_DWORD *)(a1 + 264), a2);
          return v13;
        default:
          v13 = 37;
LABEL_8:
          if ( v12 )
            sub_ADA98(v12);
          goto LABEL_10;
      }
    }
    v13 = sub_ADAD8(a1 + 280);
    if ( !v13 )
    {
      v12 = *(_DWORD *)(a1 + 280);
      goto LABEL_3;
    }
LABEL_10:
    if ( v14 )
      sub_ADA98(v14);
  }
  return v13;
}
