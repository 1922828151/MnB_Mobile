/*
 * func-name: _ZN9rglString14next_token_strERS_
 * func-address: 0x20f808
 * export-type: decompile
 * callers: 0xc4f48
 * callees: 0x51058, 0x51b44, 0x51cd0, 0x51dfc
 */

signed int __fastcall rglString::next_token_str(rglString *this, rglString *a2)
{
  _BYTE *v4; // r1
  unsigned int v5; // r7
  signed int result; // r0
  unsigned int v7; // r1
  int v8; // r1
  unsigned int v9; // r4
  unsigned int v10; // r2
  int v11; // r1
  int v12; // r4
  int v13; // r0
  unsigned int v14; // r6
  char v15; // r9
  int v16; // r0
  int v17; // r10
  unsigned int v18; // r1
  unsigned int v19; // r1
  size_t v20; // r7
  char *v21; // r0
  char *v22; // r4
  void *v23; // r6
  unsigned int v24; // r4
  char v25; // r9
  int v26; // r0
  int v27; // r10
  unsigned int v28; // r1
  unsigned int v29; // r1
  size_t v30; // r7
  char *v31; // r0
  char *v32; // r4
  void *v33; // r6
  int v34; // [sp+10h] [bp-28h]

  *((_DWORD *)a2 + 3) = 0;
  v4 = (_BYTE *)*((_DWORD *)a2 + 1);
  if ( v4 )
    *v4 = 0;
  v5 = *(_DWORD *)this;
  result = *((_DWORD *)this + 3);
  if ( *(_DWORD *)this < result )
  {
    while ( 1 )
    {
      v7 = v5;
      if ( result <= v5 )
      {
        _assert2();
        v7 = *(_DWORD *)this;
      }
      if ( *(unsigned __int8 *)(*((_DWORD *)this + 1) + v5) > 0x20u )
        break;
      v5 = v7 + 1;
      *(_DWORD *)this = v7 + 1;
      result = *((_DWORD *)this + 3);
      if ( (int)(v7 + 1) >= result )
        goto LABEL_10;
    }
    result = *((_DWORD *)this + 3);
    v5 = v7;
  }
LABEL_10:
  if ( (int)v5 < result )
  {
    if ( result <= v5 )
      _assert2();
    v8 = *((_DWORD *)this + 1);
    v9 = *(_DWORD *)this;
    result = *((_DWORD *)this + 3);
    if ( *(_BYTE *)(v8 + v5) == 34 )
    {
      v10 = *(_DWORD *)this;
      if ( result <= v9 )
      {
        _assert2();
        v8 = *((_DWORD *)this + 1);
        v10 = *(_DWORD *)this;
        result = *((_DWORD *)this + 3);
      }
      v11 = *(unsigned __int8 *)(v8 + v9);
      v12 = v10 + 1;
      v34 = v11;
      *(_DWORD *)this = v10 + 1;
      if ( (int)(v10 + 1) < result )
      {
        while ( 1 )
        {
          if ( result <= (unsigned int)v12 )
            _assert2();
          v13 = *((_DWORD *)this + 1);
          v14 = *(_DWORD *)this;
          if ( *(unsigned __int8 *)(v13 + v12) == v34 )
            break;
          if ( *((_DWORD *)this + 3) <= v14 )
          {
            _assert2();
            v13 = *((_DWORD *)this + 1);
          }
          v15 = *(_BYTE *)(v13 + v14);
          v16 = -1;
          v17 = *((_DWORD *)a2 + 3);
          if ( v17 != -1 )
          {
            v18 = *((_DWORD *)a2 + 2);
            if ( v18 < v17 + 2 )
            {
              v19 = v18 + 128;
              if ( (unsigned int)(float)((float)*((int *)a2 + 2) + (float)*((int *)a2 + 2)) > v19 )
                v19 = (unsigned int)(float)((float)*((int *)a2 + 2) + (float)*((int *)a2 + 2));
              if ( v19 <= v17 + 2 )
                v19 = v17 + 2;
              v20 = 8 - (v19 & 7) + v19;
              v21 = (char *)malloc(v20);
              v22 = (char *)*((_DWORD *)a2 + 1);
              v23 = v21;
              qmemcpy(v21, v22, v17 + 1);
              if ( v22 != (char *)a2 + 16 )
              {
                free(v22);
                v17 = *((_DWORD *)a2 + 3);
              }
              *((_DWORD *)a2 + 1) = v23;
              *((_DWORD *)a2 + 2) = v20;
            }
            v16 = v17;
          }
          *(_BYTE *)(*((_DWORD *)a2 + 1) + v16) = v15;
          *(_BYTE *)(*((_DWORD *)a2 + 3) + *((_DWORD *)a2 + 1) + 1) = 0;
          ++*((_DWORD *)a2 + 3);
          v12 = *(_DWORD *)this + 1;
          *(_DWORD *)this = v12;
          result = *((_DWORD *)this + 3);
          if ( v12 >= result )
            goto LABEL_53;
        }
        v12 = *(_DWORD *)this;
      }
LABEL_53:
      result = v12 + 1;
      *(_DWORD *)this = v12 + 1;
    }
    else
    {
      for ( ; (int)v9 < result; result = *((_DWORD *)this + 3) )
      {
        if ( result <= v9 )
          _assert2();
        result = *((_DWORD *)this + 1);
        if ( *(unsigned __int8 *)(result + v9) < 0x21u )
          break;
        v24 = *(_DWORD *)this;
        if ( *((_DWORD *)this + 3) <= *(_DWORD *)this )
        {
          _assert2();
          result = *((_DWORD *)this + 1);
        }
        v25 = *(_BYTE *)(result + v24);
        v26 = -1;
        v27 = *((_DWORD *)a2 + 3);
        if ( v27 != -1 )
        {
          v28 = *((_DWORD *)a2 + 2);
          if ( v28 < v27 + 2 )
          {
            v29 = v28 + 128;
            if ( (unsigned int)(float)((float)*((int *)a2 + 2) + (float)*((int *)a2 + 2)) > v29 )
              v29 = (unsigned int)(float)((float)*((int *)a2 + 2) + (float)*((int *)a2 + 2));
            if ( v29 <= v27 + 2 )
              v29 = v27 + 2;
            v30 = 8 - (v29 & 7) + v29;
            v31 = (char *)malloc(v30);
            v32 = (char *)*((_DWORD *)a2 + 1);
            v33 = v31;
            qmemcpy(v31, v32, v27 + 1);
            if ( v32 != (char *)a2 + 16 )
            {
              free(v32);
              v27 = *((_DWORD *)a2 + 3);
            }
            *((_DWORD *)a2 + 1) = v33;
            *((_DWORD *)a2 + 2) = v30;
          }
          v26 = v27;
        }
        *(_BYTE *)(*((_DWORD *)a2 + 1) + v26) = v25;
        *(_BYTE *)(*((_DWORD *)a2 + 3) + *((_DWORD *)a2 + 1) + 1) = 0;
        ++*((_DWORD *)a2 + 3);
        v9 = *(_DWORD *)this + 1;
        *(_DWORD *)this = v9;
      }
    }
  }
  return result;
}
