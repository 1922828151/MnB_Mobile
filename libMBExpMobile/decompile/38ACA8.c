/*
 * func-name: sub_38ACA8
 * func-address: 0x38aca8
 * export-type: decompile
 * callers: none
 * callees: 0x510c4, 0x355328, 0x382f20, 0x3890fc, 0x3896c8
 */

int __fastcall sub_38ACA8(int a1, wchar_t *s1, int a3)
{
  int v4; // r8
  wchar_t *v5; // r5
  wchar_t *v7; // r2
  wchar_t *v8; // r3
  int v9; // r6
  int v10; // r0
  int v11; // r12
  int v12; // r3
  unsigned int v13; // r3
  int v14; // r8
  int v15; // r3
  int v16; // r0
  const wchar_t *v17; // r1
  size_t v18; // r8
  ssize_t v19; // r0
  int v20; // r3
  int v21; // r3
  int result; // r0
  int v23; // r2
  int v24; // r3
  unsigned int v25; // r2

  v4 = *(unsigned __int8 *)(a1 + 84);
  v5 = s1;
  if ( *(_BYTE *)(a1 + 84) )
  {
    v7 = *(wchar_t **)(a1 + 8);
    if ( a3 <= 0 )
    {
      v9 = 0;
      v8 = *(wchar_t **)(a1 + 4);
    }
    else
    {
      v8 = *(wchar_t **)(a1 + 4);
      if ( v7 == v8 )
      {
        v8 = *(wchar_t **)(a1 + 8);
        --a3;
        v9 = 1;
        v5 = s1 + 1;
        *s1 = *v7++;
        *(_DWORD *)(a1 + 8) = v7;
      }
      else
      {
        v9 = 0;
      }
    }
    v10 = *(_DWORD *)(a1 + 60);
    s1 = 0;
    v11 = *(_DWORD *)(a1 + 76);
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 80);
    v12 = v11 + 4 * (v8 != v7);
    *(_DWORD *)(a1 + 4) = v10;
    *(_DWORD *)(a1 + 76) = v12;
    *(_DWORD *)(a1 + 8) = v12;
    *(_BYTE *)(a1 + 84) = 0;
  }
  else
  {
    v9 = *(unsigned __int8 *)(a1 + 70);
    if ( *(_BYTE *)(a1 + 70) )
    {
      if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 52))(a1, -1) == -1 )
        return v4;
      v21 = *(_DWORD *)(a1 + 60);
      v9 = v4;
      *(_DWORD *)(a1 + 20) = v4;
      *(_DWORD *)(a1 + 16) = v4;
      *(_DWORD *)(a1 + 24) = v4;
      *(_BYTE *)(a1 + 70) = v4;
      *(_DWORD *)(a1 + 4) = v21;
      *(_DWORD *)(a1 + 8) = v21;
      *(_DWORD *)(a1 + 12) = v21;
    }
  }
  v13 = *(_DWORD *)(a1 + 64);
  v14 = *(_DWORD *)(a1 + 44);
  if ( v13 <= 1 )
    v15 = 1;
  else
    v15 = v13 - 1;
  if ( a3 <= v15 )
    goto LABEL_25;
  v16 = *(_DWORD *)(a1 + 88);
  if ( !v16 )
    sub_3890FC();
  if ( !(*(int (__fastcall **)(int, wchar_t *))(*(_DWORD *)v16 + 24))(v16, s1) || (v14 & 8) == 0 )
  {
LABEL_25:
    v9 += sub_382F20((_DWORD *)a1, v5, a3);
    return v9;
  }
  v17 = *(const wchar_t **)(a1 + 8);
  v18 = (*(_DWORD *)(a1 + 12) - (int)v17) >> 2;
  if ( v18 )
  {
    wmemcpy(v5, v17, v18);
    v9 += v18;
    a3 -= v18;
    v5 += v18;
    *(_DWORD *)(a1 + 8) += 4 * v18;
  }
  while ( 1 )
  {
    v19 = sub_355328(a1 + 36, v5, a3);
    if ( v19 == -1 )
      sub_3896C8("basic_filebuf::xsgetn error reading the file");
    if ( !v19 )
      break;
    a3 -= v19;
    v9 += v19;
    if ( !a3 )
      goto LABEL_28;
    v5 += v19;
  }
  if ( a3 )
  {
    v20 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 69) = 0;
    *(_DWORD *)(a1 + 4) = v20;
    *(_DWORD *)(a1 + 8) = v20;
    *(_DWORD *)(a1 + 12) = v20;
    return v9;
  }
LABEL_28:
  v23 = *(_DWORD *)(a1 + 44);
  v24 = *(_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 4) = v24;
  *(_DWORD *)(a1 + 8) = v24;
  *(_DWORD *)(a1 + 12) = v24;
  if ( (v23 & 0x10) != 0 && (v25 = *(_DWORD *)(a1 + 64), v25 > 1) )
  {
    *(_DWORD *)(a1 + 20) = v24;
    *(_DWORD *)(a1 + 16) = v24;
    *(_DWORD *)(a1 + 24) = v24 + 4 * (v25 + 0x3FFFFFFF);
  }
  else
  {
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 24) = 0;
  }
  result = v9;
  *(_BYTE *)(a1 + 69) = 1;
  return result;
}
