/*
 * func-name: sub_35C9A0
 * func-address: 0x35c9a0
 * export-type: decompile
 * callers: none
 * callees: 0x51e50, 0x35c674, 0x35c748
 */

int *__fastcall sub_35C9A0(int *a1, int a2, int a3, int a4, _DWORD *a5, wchar_t c, unsigned __int8 a7)
{
  int v8; // r7
  int v9; // r9
  int v10; // r8
  int v11; // r1
  _DWORD *v13; // r0
  int v14; // r3
  int v15; // r10
  int v16; // r12
  int v17; // r3
  int (__fastcall *v18)(int, wchar_t *, int); // r6
  int v19; // r0
  int v20; // r0
  wchar_t s; // [sp+10h] [bp-44h] BYREF
  int v22; // [sp+14h] [bp-40h]
  int v23; // [sp+18h] [bp-3Ch]
  wchar_t *p_s; // [sp+1Ch] [bp-38h]
  int v25; // [sp+20h] [bp-34h]
  int v26; // [sp+24h] [bp-30h]
  int v27; // [sp+28h] [bp-2Ch] BYREF
  char v28; // [sp+2Ch] [bp-28h]

  v8 = a3;
  v25 = a3;
  v26 = a4;
  v9 = a5[3];
  v10 = (unsigned __int8)a4;
  if ( (v9 & 1) != 0 )
  {
    v13 = (_DWORD *)sub_35C674((int)&v27, a5 + 27);
    v14 = a5[2];
    if ( a7 )
      v15 = v13[6];
    else
      v15 = v13[8];
    if ( a7 )
      v16 = v13[5];
    else
      v16 = v13[7];
    if ( v15 < v14 )
    {
      v22 = v14 - v15;
      v23 = v16;
      p_s = &s;
      wmemset(&s, c, v14 - v15);
      v17 = v22;
      a5[2] = 0;
      if ( (v9 & 0xB0) == 0x20 )
      {
        if ( v10 )
          goto LABEL_3;
        if ( v15 == (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)v8 + 48))(v8, v23, v15, v17) )
        {
          v20 = (*(int (__fastcall **)(int, wchar_t *, int))(*(_DWORD *)v8 + 48))(v8, p_s, v22);
          LOBYTE(v10) = v22 != v20;
          goto LABEL_3;
        }
      }
      else
      {
        if ( v10 )
          goto LABEL_3;
        v18 = *(int (__fastcall **)(int, wchar_t *, int))(*(_DWORD *)v8 + 48);
        v22 = v17;
        v19 = v18(v8, p_s, v17);
        if ( v22 == v19 )
        {
          LOBYTE(v10) = v15 != (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 48))(v8, v23, v15);
          goto LABEL_3;
        }
      }
      LOBYTE(v10) = 1;
      goto LABEL_3;
    }
    a5[2] = 0;
    if ( !v10 )
      v10 = v15 != (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 48))(v8, v16, v15);
  }
  else
  {
    sub_35C748((int)&v27, a2, v25, v26, a5, c, a7);
    v8 = v27;
    LOBYTE(v10) = v28;
  }
LABEL_3:
  v25 = v8;
  LOBYTE(v26) = v10;
  v11 = v26;
  *a1 = v8;
  a1[1] = v11;
  return a1;
}
