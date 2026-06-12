/*
 * func-name: sub_3A140
 * func-address: 0x3a140
 * export-type: decompile
 * callers: 0x5d888
 * callees: 0x12938, 0x39884, 0x41218, 0x9f3f4
 */

int __fastcall sub_3A140(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int result; // r0
  int v8; // r3
  _DWORD *v9; // r2
  int v10; // r3
  _DWORD *v11; // r7
  int (__fastcall *v12)(_DWORD *, int); // r3
  void *v13; // r0
  void (__fastcall *v14)(_DWORD *); // r3
  void (__fastcall *v15)(_DWORD *, int, _DWORD, int); // r12
  bool v16; // zf
  _BYTE v17[296]; // [sp+4h] [bp-144h] BYREF
  _DWORD *v18; // [sp+12Ch] [bp-1Ch] BYREF

  v3 = a1[35];
  if ( !v3 )
    return 36;
  if ( a2 < 0 || v3 <= a2 )
    return 37;
  v8 = a1[16];
  v18 = 0;
  result = (*(int (__fastcall **)(int))(v8 + 116))(v8 + 28);
  if ( !result )
  {
    result = sub_41218(a1[62], a3, v17, &v18);
    if ( !result )
    {
      v9 = v18;
      v10 = a1[5];
      v18[16] = a1[16];
      v11 = (_DWORD *)a1[16];
      v9[5] = v10;
      v12 = (int (__fastcall *)(_DWORD *, int))v11[28];
      if ( v12 )
      {
        result = v12(v11 + 7, a2);
        if ( result )
          return result;
        v11 = (_DWORD *)a1[16];
      }
      v13 = (void *)v11[59];
      v11[63] = 0;
      if ( v13 )
        memset(v13, 0, v11[62]);
      v14 = (void (__fastcall *)(_DWORD *))v11[39];
      if ( v14 )
        v14(v11 + 7);
      result = sub_9F3F4(a1[16], a2, 0, 2);
      if ( !result )
      {
        v15 = (void (__fastcall *)(_DWORD *, int, _DWORD, int))a1[79];
        if ( v15 )
          v15(a1, a2, 0, 2);
        if ( (a3 & 0x2000) != 0 )
          goto LABEL_24;
        result = sub_39884(v18, 0, v18[10], 0);
        v16 = result == 22;
        if ( result != 22 )
          v16 = result == 0;
        if ( v16 )
        {
LABEL_24:
          result = (*(int (__fastcall **)(_DWORD *, int, _DWORD *))(*a1 + 76))(a1, a2, v18);
          if ( !result )
            v18[9] = 0;
        }
      }
    }
  }
  return result;
}
