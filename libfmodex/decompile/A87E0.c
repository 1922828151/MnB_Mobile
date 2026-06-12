/*
 * func-name: sub_A87E0
 * func-address: 0xa87e0
 * export-type: decompile
 * callers: 0x16fd4, 0x177f8, 0x178b0, 0x20c6c, 0x27548, 0x27a34, 0x27c2c, 0x28d0c, 0x29750, 0x2a76c, 0x2aa5c, 0x2aae4, 0x2b088, 0x2b140, 0x2b1c0, 0x2d350, 0x2dcf8, 0x2de78, 0x2e2ec, 0x2eff0, 0x2f518, 0x2f91c, 0x2fb3c, 0x2fcf8, 0x30368, 0x30428, 0x31cd4, 0x3202c, 0x358a0, 0x36d38, 0x36f20, 0x37bf8, 0x3a438, 0x3caf4, 0x40b4c, 0x41164, 0x44910, 0x48464, 0x49ba4, 0x4b71c, 0x4c298, 0x4d85c, 0x4e6b0, 0x50024, 0x51e5c, 0x51f5c, 0x51ff0, 0x53860, 0x53ca4, 0x57514, 0x5ae7c, 0x5b13c, 0x5d888, 0x5e7e0, 0x6114c, 0x61224, 0x61f78, 0x6ab5c, 0x6ab84, 0x6d35c, 0x704d8, 0x71ce0, 0x71efc, 0x73168, 0x74014, 0x78330, 0x79158, 0x794b8, 0x7ca1c, 0x7cc2c, 0x7cdd4, 0x7cfcc, 0x7e5f4, 0x7f4a8, 0x8126c, 0x83434, 0x83524, 0x8a648, 0x8abf0, 0x8c770, 0x96904, 0x97558, 0x9cc04, 0x9cc4c, 0x9cc94, 0x9cd18, 0x9cd80, 0x9cdec, 0x9f110, 0xa0274, 0xa04dc, 0xa5a70, 0xa5ca8, 0xa5d24, 0xa5fe0, 0xa668c, 0xa68c4, 0xa7150, 0xa8970, 0xa89d0, 0xa9db8, 0xaa8ec, 0xaae70, 0xab1a8, 0xab568, 0xac18c, 0xacce8, 0xad54c, 0xada98, 0xadad8, 0xadbbc, 0xadc14
 * callees: 0x13010, 0xa85e4, 0xadb74, 0xadb98, 0xadc14, 0xafd78, 0xafeb0
 */

int __fastcall sub_A87E0(int a1, int *a2)
{
  int *v4; // r5
  void (__fastcall *v5)(int *, int, _DWORD); // r10
  int result; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r3
  int v10; // r0

  v4 = a2 - 2;
  while ( 1 )
  {
    v7 = *(_DWORD *)(a1 + 56);
    if ( v7 )
    {
      sub_ADB98(v7);
      if ( !*(_DWORD *)(a1 + 40) )
        goto LABEL_16;
    }
    else
    {
      result = sub_ADC14(a1 + 56, 1);
      if ( result )
        return result;
      sub_ADB98(*(_DWORD *)(a1 + 56));
      if ( !*(_DWORD *)(a1 + 40) )
      {
LABEL_16:
        if ( *(_BYTE *)(a1 + 8) )
          v10 = *a2;
        else
          v10 = sub_AFD78(a2);
        v9 = 0;
        *(_DWORD *)(a1 + 20) -= v10;
        goto LABEL_9;
      }
    }
    v8 = *v4;
    v9 = v4[1];
    if ( (v9 & 0x400000) != 0 )
    {
      v5 = *(void (__fastcall **)(int *, int, _DWORD))(a1 + 48);
      *(_DWORD *)(a1 + 32) -= v8;
      if ( v5 )
        goto LABEL_3;
      goto LABEL_10;
    }
    *(_DWORD *)(a1 + 20) -= v8;
LABEL_9:
    v5 = *(void (__fastcall **)(int *, int, _DWORD))(a1 + 48);
    if ( v5 )
    {
LABEL_3:
      v5(v4, v9 & _data_start[5], 0);
      result = sub_ADB74(*(_DWORD *)(a1 + 56));
      if ( !*(_BYTE *)(a1 + 8) )
        return result;
      goto LABEL_4;
    }
LABEL_10:
    if ( !*(_BYTE *)(a1 + 8) )
      break;
    sub_A85E4(a1, a2[1], (int)v5, (*(_DWORD *)(a1 + 60) + *a2 - 1) / *(_DWORD *)(a1 + 60));
    result = sub_ADB74(*(_DWORD *)(a1 + 56));
    if ( !*(_BYTE *)(a1 + 8) )
      return result;
LABEL_4:
    a1 = _data_start[1];
  }
  sub_AFEB0(*(_DWORD *)(a1 + 52), a2);
  result = sub_ADB74(*(_DWORD *)(a1 + 56));
  if ( *(_BYTE *)(a1 + 8) )
    goto LABEL_4;
  return result;
}
