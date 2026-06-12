/*
 * func-name: sub_38A0E0
 * func-address: 0x38a0e0
 * export-type: decompile
 * callers: none
 * callees: 0x50ddc, 0x51244, 0x352714, 0x352dec, 0x355328, 0x3890fc, 0x3896c8
 */

int __fastcall sub_38A0E0(int a1)
{
  unsigned __int8 *v2; // r3
  unsigned int v3; // r2
  int result; // r0
  unsigned int v5; // r7
  int v6; // r0
  size_t v7; // r7
  int v8; // r0
  signed int v9; // r8
  int v10; // r5
  const void *v11; // r1
  signed int v12; // r6
  signed int v13; // r5
  char *v14; // r0
  int v15; // r3
  int v16; // r11
  char *v17; // r1
  signed int v18; // r8
  _BYTE *v19; // r12
  ssize_t v21; // r0
  unsigned __int8 *v22; // r1
  ssize_t v23; // r0
  int v24; // r0
  const void *v25; // r1
  int v26; // r5
  int v27; // r3
  bool v28; // zf
  unsigned __int8 *v29; // r3
  unsigned int v30; // r0
  int v31; // r5
  int v32; // r1
  int v33; // r3
  void *v34; // r0
  char *v35; // r9
  int v36; // r2
  _BYTE *v37; // [sp+1Ch] [bp-2Ch]

  if ( (*(_DWORD *)(a1 + 44) & 8) == 0 )
    return -1;
  if ( *(_BYTE *)(a1 + 70) )
  {
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 52))(a1, -1);
    if ( result == -1 )
      return result;
    v22 = *(unsigned __int8 **)(a1 + 60);
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 16) = 0;
    v2 = v22;
    *(_DWORD *)(a1 + 4) = v22;
    *(_DWORD *)(a1 + 8) = v22;
    *(_DWORD *)(a1 + 12) = v22;
    *(_DWORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 70) = 0;
  }
  else
  {
    v2 = *(unsigned __int8 **)(a1 + 8);
  }
  if ( *(_BYTE *)(a1 + 80) )
  {
    v30 = *(_DWORD *)(a1 + 76);
    v31 = *(_DWORD *)(a1 + 60);
    if ( *(unsigned __int8 **)(a1 + 4) == v2 )
      v32 = *(_DWORD *)(a1 + 72);
    else
      v32 = *(_DWORD *)(a1 + 72) + 1;
    *(_BYTE *)(a1 + 80) = 0;
    *(_DWORD *)(a1 + 72) = v32;
    v2 = (unsigned __int8 *)v32;
    v3 = v30;
    *(_DWORD *)(a1 + 8) = v32;
    *(_DWORD *)(a1 + 12) = v30;
    *(_DWORD *)(a1 + 4) = v31;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 12);
  }
  if ( v3 > (unsigned int)v2 )
    return *v2;
  v5 = *(_DWORD *)(a1 + 64);
  v6 = *(_DWORD *)(a1 + 84);
  if ( v5 <= 1 )
    v7 = 1;
  else
    v7 = v5 - 1;
  if ( !v6 )
    sub_3890FC();
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 24))(v6) )
  {
    v23 = sub_355328(a1 + 36, *(void **)(a1 + 4), v7);
    v18 = v23;
    if ( !v23 )
    {
      v33 = *(_DWORD *)(a1 + 60);
      result = -1;
      *(_DWORD *)(a1 + 20) = 0;
      *(_DWORD *)(a1 + 16) = 0;
      *(_DWORD *)(a1 + 24) = 0;
      *(_BYTE *)(a1 + 69) = 0;
      *(_DWORD *)(a1 + 4) = v33;
      *(_DWORD *)(a1 + 8) = v33;
      *(_DWORD *)(a1 + 12) = v33;
      return result;
    }
    if ( v23 > 0 )
      goto LABEL_51;
LABEL_63:
    sub_3896C8("basic_filebuf::underflow error reading the file");
  }
  v8 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 84) + 20))(*(_DWORD *)(a1 + 84));
  if ( v8 <= 0 )
  {
    v10 = v7;
    v9 = v7 - 1 + (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 84) + 32))(*(_DWORD *)(a1 + 84));
  }
  else
  {
    v9 = v7 * v8;
    v10 = v7 * v8;
  }
  v11 = *(const void **)(a1 + 96);
  v12 = *(_DWORD *)(a1 + 100) - (_DWORD)v11;
  if ( v10 <= v12 )
    v13 = 0;
  else
    v13 = v10 - v12;
  if ( *(_BYTE *)(a1 + 69) && *(_DWORD *)(a1 + 12) == *(_DWORD *)(a1 + 4) )
  {
    if ( !v12 )
    {
      if ( v9 <= *(_DWORD *)(a1 + 92) )
        goto LABEL_24;
      v35 = (char *)operator new[](v9);
      goto LABEL_71;
    }
    if ( v9 <= *(_DWORD *)(a1 + 92) )
    {
      v13 = 0;
      goto LABEL_69;
    }
    v13 = 0;
    v35 = (char *)operator new[](v9);
LABEL_77:
    memcpy(v35, *(const void **)(a1 + 96), v12);
    goto LABEL_72;
  }
  if ( v9 > *(_DWORD *)(a1 + 92) )
  {
    v35 = (char *)operator new[](v9);
    if ( !v12 )
    {
LABEL_71:
      v12 = 0;
LABEL_72:
      v34 = *(void **)(a1 + 88);
      if ( v34 )
        operator delete[](v34);
      *(_DWORD *)(a1 + 88) = v35;
      v14 = v35;
      *(_DWORD *)(a1 + 92) = v9;
      goto LABEL_25;
    }
    goto LABEL_77;
  }
  if ( v12 )
LABEL_69:
    memmove(*(void **)(a1 + 88), v11, *(_DWORD *)(a1 + 100) - (_DWORD)v11);
LABEL_24:
  v14 = *(char **)(a1 + 88);
LABEL_25:
  v15 = *(_DWORD *)(a1 + 52);
  v16 = 0;
  v17 = &v14[v12];
  *(_DWORD *)(a1 + 96) = v14;
  v18 = 0;
  *(_DWORD *)(a1 + 56) = v15;
  *(_DWORD *)(a1 + 100) = &v14[v12];
  if ( v13 > 0 )
    goto LABEL_37;
  v26 = 0;
  while ( 1 )
  {
    v19 = *(_BYTE **)(a1 + 4);
    v37 = v19;
    if ( *(_DWORD *)(a1 + 96) < (unsigned int)v17 )
    {
      v24 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 84) + 16))(*(_DWORD *)(a1 + 84), a1 + 52);
      v19 = *(_BYTE **)(a1 + 4);
      v16 = v24;
      if ( v24 == 3 )
      {
LABEL_46:
        v25 = *(const void **)(a1 + 88);
        if ( v7 >= *(_DWORD *)(a1 + 100) - (int)v25 )
          v18 = *(_DWORD *)(a1 + 100) - (_DWORD)v25;
        else
          v18 = v7;
        memcpy(v19, v25, v18);
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(a1 + 88) + v18;
        goto LABEL_32;
      }
    }
    else if ( v16 == 3 )
    {
      goto LABEL_46;
    }
    v18 = v37 - v19;
    if ( v16 == 2 )
      break;
LABEL_32:
    if ( v18 || !(((unsigned __int8)v26 ^ 1) & 1) )
      break;
    v17 = *(char **)(a1 + 100);
    v13 = 1;
LABEL_37:
    if ( (int)&v17[v13 - *(_DWORD *)(a1 + 88)] > *(_DWORD *)(a1 + 92) )
      sub_3896C8("basic_filebuf::underflow codecvt::max_length() is not valid");
    v21 = sub_355328(a1 + 36, v17, v13);
    if ( v21 )
    {
      v26 = 0;
      if ( v21 == -1 )
        break;
    }
    else
    {
      v26 = 1;
    }
    v17 = (char *)(*(_DWORD *)(a1 + 100) + v21);
    *(_DWORD *)(a1 + 100) = v17;
  }
  if ( v18 <= 0 )
  {
    if ( !v26 )
    {
      if ( v16 == 2 )
        sub_3896C8("basic_filebuf::underflow invalid byte sequence in file");
      goto LABEL_63;
    }
    v36 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 4) = v36;
    *(_DWORD *)(a1 + 8) = v36;
    *(_DWORD *)(a1 + 12) = v36;
    *(_DWORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 69) = 0;
    if ( v16 == 1 )
      sub_3896C8("basic_filebuf::underflow incomplete character in file");
    return -1;
  }
LABEL_51:
  v27 = *(_DWORD *)(a1 + 44);
  *(_BYTE *)(a1 + 69) = 1;
  v28 = (v27 & 8) == 0;
  v29 = *(unsigned __int8 **)(a1 + 60);
  if ( !v28 )
    *(_DWORD *)(a1 + 12) = &v29[v18];
  *(_DWORD *)(a1 + 4) = v29;
  *(_DWORD *)(a1 + 8) = v29;
  if ( v28 )
    *(_DWORD *)(a1 + 12) = v29;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  return *v29;
}
