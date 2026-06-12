/*
 * func-name: sub_36CD00
 * func-address: 0x36cd00
 * export-type: decompile
 * callers: none
 * callees: 0x513dc, 0x36bf44, 0x36cc2c
 */

int *__fastcall sub_36CD00(int *a1, int a2, int a3, int a4, _DWORD *a5, unsigned __int8 a6, unsigned __int8 a7)
{
  int v8; // r7
  int v9; // r9
  int v10; // r8
  int v11; // r1
  _DWORD *v13; // r0
  int v14; // r3
  int v15; // r10
  int v16; // r3
  void *v17; // r0
  int v18; // r3
  int (__fastcall *v19)(int, void *, int); // r12
  int v20; // r0
  int (__fastcall *v21)(int, int, int, int); // r6
  int v22; // r0
  _BYTE s[4]; // [sp+10h] [bp-44h] BYREF
  int c; // [sp+14h] [bp-40h]
  int v25; // [sp+18h] [bp-3Ch]
  int v26; // [sp+1Ch] [bp-38h]
  int v27; // [sp+20h] [bp-34h]
  int v28; // [sp+24h] [bp-30h]
  int v29; // [sp+28h] [bp-2Ch] BYREF
  char v30; // [sp+2Ch] [bp-28h]

  v8 = a3;
  v27 = a3;
  v28 = a4;
  v9 = a5[3];
  v10 = (unsigned __int8)a4;
  if ( (v9 & 1) != 0 )
  {
    c = a6;
    v13 = (_DWORD *)sub_36CC2C((int)&v29, a5 + 27);
    if ( a7 )
      v14 = v13[5];
    else
      v14 = v13[7];
    if ( a7 )
    {
      v15 = v13[6];
      v26 = v14;
    }
    else
    {
      v26 = v14;
      v15 = v13[8];
    }
    v16 = a5[2];
    if ( v15 < v16 )
    {
      v25 = v16 - v15;
      v17 = memset(s, c, v16 - v15);
      v18 = v25;
      a5[2] = 0;
      if ( (v9 & 0xB0) == 0x20 )
      {
        if ( v10 )
          goto LABEL_3;
        v21 = *(int (__fastcall **)(int, int, int, int))(*(_DWORD *)v8 + 48);
        c = (int)v17;
        if ( v15 == v21(v8, v26, v15, v18) )
        {
          v22 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 48))(v8, c, v25);
          LOBYTE(v10) = v25 != v22;
          goto LABEL_3;
        }
      }
      else
      {
        if ( v10 )
          goto LABEL_3;
        v19 = *(int (__fastcall **)(int, void *, int))(*(_DWORD *)v8 + 48);
        v25 = v18;
        v20 = v19(v8, v17, v18);
        if ( v25 == v20 )
        {
          LOBYTE(v10) = v15 != (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 48))(v8, v26, v15);
          goto LABEL_3;
        }
      }
      LOBYTE(v10) = 1;
      goto LABEL_3;
    }
    a5[2] = 0;
    if ( !v10 )
      v10 = v15 != (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 48))(v8, v26, v15);
  }
  else
  {
    sub_36BF44((int)&v29, a2, v27, v28, a5, a6, a7);
    v8 = v29;
    LOBYTE(v10) = v30;
  }
LABEL_3:
  v27 = v8;
  LOBYTE(v28) = v10;
  v11 = v28;
  *a1 = v8;
  a1[1] = v11;
  return a1;
}
