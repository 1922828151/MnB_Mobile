/*
 * func-name: sub_38A584
 * func-address: 0x38a584
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x355328, 0x382d34, 0x3890fc, 0x3896c8
 */

int __fastcall sub_38A584(int a1, char *dest, int a3)
{
  int v4; // r8
  char *v5; // r5
  signed int v6; // r4
  char *v7; // r3
  char *v8; // r2
  int v9; // r6
  int v10; // lr
  int v11; // r0
  int v12; // r12
  int v13; // r3
  unsigned int v14; // r3
  int v15; // r8
  int v16; // r3
  int v17; // r0
  const void *v18; // r1
  size_t v19; // r8
  ssize_t v20; // r0
  int v21; // r3
  int v22; // r3
  int result; // r0
  int v24; // r2
  int v25; // r3
  unsigned int v26; // r2

  v4 = *(unsigned __int8 *)(a1 + 80);
  v5 = dest;
  v6 = a3;
  if ( *(_BYTE *)(a1 + 80) )
  {
    v7 = *(char **)(a1 + 8);
    if ( a3 <= 0 )
    {
      v9 = 0;
      v8 = *(char **)(a1 + 4);
      goto LABEL_5;
    }
    v8 = *(char **)(a1 + 4);
    if ( v7 != v8 )
    {
      v9 = 0;
LABEL_5:
      v10 = *(_DWORD *)(a1 + 76);
      dest = 0;
      v11 = *(_DWORD *)(a1 + 60);
      v12 = *(_DWORD *)(a1 + 72);
      *(_DWORD *)(a1 + 12) = v10;
      if ( v7 == v8 )
        v13 = v12;
      else
        v13 = v12 + 1;
      *(_DWORD *)(a1 + 4) = v11;
      *(_DWORD *)(a1 + 72) = v13;
      *(_DWORD *)(a1 + 8) = v13;
      *(_BYTE *)(a1 + 80) = 0;
      goto LABEL_9;
    }
    --v6;
    v5 = dest + 1;
    *dest = *v7;
    dest = (char *)*(unsigned __int8 *)(a1 + 80);
    v7 = (char *)(*(_DWORD *)(a1 + 8) + 1);
    *(_DWORD *)(a1 + 8) = v7;
    if ( dest )
    {
      v8 = *(char **)(a1 + 4);
      v9 = 1;
      goto LABEL_5;
    }
    v9 = 1;
  }
  else
  {
    v9 = *(unsigned __int8 *)(a1 + 70);
    if ( *(_BYTE *)(a1 + 70) )
    {
      if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 52))(a1, -1) == -1 )
        return v4;
      v22 = *(_DWORD *)(a1 + 60);
      v9 = v4;
      *(_DWORD *)(a1 + 20) = v4;
      *(_DWORD *)(a1 + 16) = v4;
      *(_DWORD *)(a1 + 24) = v4;
      *(_BYTE *)(a1 + 70) = v4;
      *(_DWORD *)(a1 + 4) = v22;
      *(_DWORD *)(a1 + 8) = v22;
      *(_DWORD *)(a1 + 12) = v22;
    }
  }
LABEL_9:
  v14 = *(_DWORD *)(a1 + 64);
  v15 = *(_DWORD *)(a1 + 44);
  if ( v14 <= 1 )
    v16 = 1;
  else
    v16 = v14 - 1;
  if ( v6 <= v16 )
    goto LABEL_28;
  v17 = *(_DWORD *)(a1 + 84);
  if ( !v17 )
    sub_3890FC();
  if ( !(*(int (__fastcall **)(int, char *))(*(_DWORD *)v17 + 24))(v17, dest) || (v15 & 8) == 0 )
  {
LABEL_28:
    v9 += sub_382D34((_DWORD *)a1, v5, v6);
    return v9;
  }
  v18 = *(const void **)(a1 + 8);
  v19 = *(_DWORD *)(a1 + 12) - (_DWORD)v18;
  if ( v19 )
  {
    memcpy(v5, v18, v19);
    v9 += v19;
    v6 -= v19;
    v5 += v19;
    *(_DWORD *)(a1 + 8) += v19;
  }
  while ( 1 )
  {
    v20 = sub_355328(a1 + 36, v5, v6);
    if ( v20 == -1 )
      sub_3896C8("basic_filebuf::xsgetn error reading the file");
    if ( !v20 )
      break;
    v6 -= v20;
    v9 += v20;
    if ( !v6 )
      goto LABEL_31;
    v5 += v20;
  }
  if ( v6 )
  {
    v21 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 69) = 0;
    *(_DWORD *)(a1 + 4) = v21;
    *(_DWORD *)(a1 + 8) = v21;
    *(_DWORD *)(a1 + 12) = v21;
    return v9;
  }
LABEL_31:
  v24 = *(_DWORD *)(a1 + 44);
  v25 = *(_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 4) = v25;
  *(_DWORD *)(a1 + 8) = v25;
  *(_DWORD *)(a1 + 12) = v25;
  if ( (v24 & 0x10) != 0 && (v26 = *(_DWORD *)(a1 + 64), v26 > 1) )
  {
    *(_DWORD *)(a1 + 20) = v25;
    *(_DWORD *)(a1 + 16) = v25;
    *(_DWORD *)(a1 + 24) = v25 + v26 - 1;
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
