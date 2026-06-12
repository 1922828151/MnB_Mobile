/*
 * func-name: sub_C70A0
 * func-address: 0xc70a0
 * export-type: decompile
 * callers: 0xc7510
 * callees: none
 */

_DWORD *__fastcall sub_C70A0(_DWORD *a1, int a2, unsigned int a3)
{
  bool v3; // cc
  _DWORD *result; // r0
  _DWORD *v5; // r7
  _DWORD *v6; // r6
  unsigned int v7; // r3
  unsigned int v8; // r0
  signed int v9; // r9
  signed int v10; // r2
  signed int v11; // r3
  __int16 v12; // r12
  signed int v13; // r0
  int v14; // r5
  int v15; // r4
  bool v16; // cc
  _BOOL4 v17; // r4
  int v18; // r12
  char v19; // r5
  int v20; // r8
  unsigned int v21; // r12
  int v22; // r2
  char v23; // r5
  _DWORD *v24; // r3
  int v25; // r3
  _DWORD *v26; // [sp+0h] [bp-34h] BYREF
  int v27; // [sp+4h] [bp-30h]
  int v28; // [sp+8h] [bp-2Ch]
  int v29; // [sp+Ch] [bp-28h]
  signed int v30; // [sp+10h] [bp-24h]
  signed int v31; // [sp+14h] [bp-20h]

  v26 = a1;
  v3 = a3 > 1;
  v30 = a3;
  result = &(&v26)[-2 * ((a3 + 14) >> 3)];
  if ( a3 <= 1 )
    a3 = (unsigned int)v26;
  v5 = &v26;
  if ( v3 )
  {
    v6 = v26;
    v28 = 1;
    while ( 1 )
    {
      v7 = 0;
      v27 = 2 * v28;
      while ( 1 )
      {
        v8 = v30;
        v9 = v7 + v28;
        v10 = v7;
        if ( v30 <= (int)(v7 + v28) )
          break;
        while ( 1 )
        {
          v11 = v10 + v27;
          v12 = v10 + 1;
          if ( v10 + v27 >= v30 )
            v11 = v30;
          v13 = v9;
          v31 = v11;
          while ( 1 )
          {
            v16 = v13 < v31;
            if ( v13 < v31 )
              v16 = v10 < v9;
            LOWORD(v7) = v12 - 1;
            v17 = v16;
            v7 = (unsigned __int16)v7;
            if ( !v16 )
              break;
            v14 = *((unsigned __int8 *)v6 + v10);
            v15 = *((unsigned __int8 *)v6 + v13);
            ++v12;
            if ( *(unsigned __int16 *)(a2 + 2 * v14) >= (unsigned int)*(unsigned __int16 *)(a2 + 2 * v15) )
            {
              ++v13;
              *((_BYTE *)v5 + (unsigned __int16)v7) = v15;
            }
            else
            {
              *((_BYTE *)v5 + (unsigned __int16)v7) = v14;
              ++v10;
            }
          }
          v29 = (unsigned __int16)v7;
          if ( v9 > v10 )
          {
            v18 = v17;
            do
            {
              v19 = *((_BYTE *)v6 + v10 + v18++);
              *((_BYTE *)v5 + v7) = v19;
              v7 = (unsigned __int16)(v7 + 1);
            }
            while ( v18 != v9 - v10 );
            v7 = (unsigned __int16)(~(_WORD)v10 + v9 + v29 + 1);
          }
          if ( v31 <= v13 )
            break;
          v20 = v31 - v13;
          v21 = v7;
          v22 = 0;
          do
          {
            v23 = *((_BYTE *)v6 + v13 + v22++);
            *((_BYTE *)v5 + v21) = v23;
            v21 = (unsigned __int16)(v21 + 1);
          }
          while ( v22 != v20 );
          LOWORD(v7) = v7 + v31 - v13;
          v8 = v30;
          v7 = (unsigned __int16)v7;
          v9 = (unsigned __int16)v7 + v28;
          v10 = (unsigned __int16)v7;
          if ( v30 <= v9 )
            goto LABEL_28;
        }
      }
LABEL_28:
      while ( v8 > v7 )
      {
        *((_BYTE *)v5 + v7) = *((_BYTE *)v6 + v7);
        v7 = (unsigned __int16)(v7 + 1);
      }
      v24 = v5;
      result = (_DWORD *)v30;
      v28 = (unsigned __int16)v27;
      if ( v30 <= (unsigned int)(unsigned __int16)v27 )
        break;
      v5 = v6;
      v6 = v24;
    }
    a3 = (unsigned int)v5;
    v5 = v6;
  }
  if ( v5 == v26 )
  {
    result = (_DWORD *)v30;
    if ( v30 )
    {
      v25 = 0;
      do
      {
        *((_BYTE *)v5 + v25) = *(_BYTE *)(a3 + v25);
        ++v25;
        result = (_DWORD *)v30;
      }
      while ( v30 > (unsigned int)(unsigned __int16)v25 );
    }
  }
  return result;
}
