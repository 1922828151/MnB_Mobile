/*
 * func-name: _ZN14rglHash_vectorI5PartyE4readER12rglIO_Streami
 * func-address: 0x31266c
 * export-type: decompile
 * callers: 0x30c74c, 0x31463c
 * callees: 0x50dac, 0x1b5294, 0x313138, 0x3133a4, 0x352b90, 0x352e0c, 0x3890b0
 */

Elf32_Sym *__fastcall rglHash_vector<Party>::read(_DWORD *a1, rglIO_Stream *a2, int a3)
{
  int v5; // r0
  int *v6; // r5
  int v7; // r1
  int v8; // r11
  int v9; // r7
  Party *v10; // r7
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  void **v15; // r3
  char *v16; // r7
  char **v17; // r5
  char **v18; // r6
  int v19; // r11
  void *v20; // r5
  char *v21; // r6
  int v22; // r0
  int v23; // r1
  signed int v24; // r7
  void **v25; // r9
  unsigned int v26; // r10
  char *v27; // r8
  char *v28; // r0
  char *v29; // r0
  Elf32_Sym *result; // r0
  char **v32; // [sp+8h] [bp-40h]
  int *v33; // [sp+Ch] [bp-3Ch]
  int v34; // [sp+10h] [bp-38h] BYREF
  int v35; // [sp+14h] [bp-34h] BYREF
  int v36; // [sp+18h] [bp-30h] BYREF
  unsigned __int32 v37; // [sp+1Ch] [bp-2Ch] BYREF
  int v38; // [sp+20h] [bp-28h] BYREF

  rglHash_vector<Party>::clear();
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v38);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned __int32 *))(*(_DWORD *)a2 + 64))(a2, &v37);
  v6 = (int *)((char *)&stru_138B8.st_value + (_DWORD)a1);
  v5 = *(unsigned __int32 *)((char *)&stru_138B8.st_value + (_DWORD)a1);
  v7 = v38;
  if ( v5 < v38 )
  {
    do
    {
      rglHash_vector<Party>::add_new_chunk((int)a1);
      a1[20017] = a1[20016];
      v5 = *v6;
      v7 = v38;
    }
    while ( *v6 < v38 );
  }
  v33 = (int *)((char *)&stru_138B8.st_value + (_DWORD)a1);
  if ( v7 >= 1 )
  {
    v8 = 0;
    do
    {
      v9 = *(_DWORD *)(a1[20019] + (((unsigned int)v8 >> 2) & 0x3FFFFFFC));
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v34);
      v10 = (Party *)(23824 * (v8 & 0xF) + v9);
      if ( v34 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v35);
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v36);
        *((_DWORD *)v10 + 1) = 1;
        v11 = v36;
        v12 = v35;
        v13 = v36;
        do
        {
          v14 = v13 % 10007;
          v13 = v13 % 10007 + 79;
        }
        while ( a1[2 * v14] != -1 );
        a1[2 * v14] = v36;
        a1[2 * v14 + 1] = v12;
        ++a1[20014];
        *((_DWORD *)v10 + 2) = v11;
        Party::read(v10, a2, a3);
      }
      else
      {
        *((_DWORD *)v10 + 1) = 0;
      }
      ++v8;
    }
    while ( v8 < v38 );
    v5 = *v33;
  }
  v15 = (void **)((char *)&stru_138B8.st_size + (_DWORD)a1);
  v16 = *(char **)((char *)&stru_138B8.st_size + (_DWORD)a1);
  *(_DWORD *)(&stru_138B8.st_info + (_DWORD)a1) = v16;
  if ( v5 >= 1 )
  {
    v17 = (char **)(v15 + 1);
    v18 = (char **)(a1 + 20018);
    v19 = 0;
    v32 = (char **)(v15 + 1);
    do
    {
      if ( *(_DWORD *)(23824 * (v19 & 0xF) + *(_DWORD *)(a1[20019] + (((unsigned int)v19 >> 2) & 0x3FFFFFFC)) + 4) != 1 )
      {
        if ( v16 == *v18 )
        {
          v20 = *v15;
          v21 = 0;
          v22 = 1;
          v23 = 1;
          v24 = v16 - (_BYTE *)*v15;
          v25 = v15;
          if ( v24 >> 2 )
            v22 = v24 >> 2;
          v26 = v22 + (v24 >> 2);
          if ( !(v26 >> 30) )
            v23 = v26 >> 30;
          if ( (v26 < v24 >> 2) | v23 )
            v26 = 0x3FFFFFFF;
          if ( v26 )
          {
            if ( v26 >= 0x40000000 )
              sub_3890B0();
            v21 = (char *)operator new(4 * v26);
          }
          v27 = &v21[4 * (v24 >> 2)];
          if ( v27 )
            *(_DWORD *)v27 = v19;
          if ( v24 >> 2 )
            memmove(v21, v20, v24);
          v16 = v27 + 4;
          if ( v20 )
            operator delete(v20);
          v15 = v25;
          v17 = v32;
          *v25 = v21;
          v28 = &v21[4 * v26];
          v18 = (char **)(a1 + 20018);
          *v32 = v16;
          a1[20018] = v28;
        }
        else
        {
          v29 = 0;
          if ( v16 )
          {
            *(_DWORD *)v16 = v19;
            v29 = *v17;
          }
          v16 = v29 + 4;
          *v17 = v29 + 4;
        }
      }
      ++v19;
    }
    while ( v19 < *v33 );
  }
  result = &stru_138D8;
  *(unsigned __int32 *)((char *)&stru_138D8.st_name + (_DWORD)a1) = v37;
  return result;
}
