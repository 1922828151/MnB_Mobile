/*
 * func-name: sub_375D30
 * func-address: 0x375d30
 * export-type: decompile
 * callers: 0x375fdc
 * callees: 0x51c7c, 0x51e20, 0x387888, 0x387ac0, 0x387fac, 0x3881ec
 */

int *__fastcall sub_375D30(int *a1, int a2)
{
  const char **v4; // r8
  const char *v5; // r10
  const char *v6; // r0
  unsigned int v7; // r5
  const char *v8; // r7
  const char *v9; // t1
  int v10; // r0
  bool v11; // zf
  char **v12; // r8
  size_t v13; // r0
  int v14; // r3
  int v15; // r2
  int v16; // r5
  int v17; // r3
  size_t v18; // r0
  int i; // r5
  int v20; // r3
  int v21; // r2
  int v22; // r7
  int v23; // r3
  const char *v24; // t1
  size_t v25; // r0
  int v26; // r3
  int v27; // r2
  int v28; // r7
  int v29; // r3
  size_t v30; // r0
  size_t v32; // r0

  v4 = *(const char ***)(*(_DWORD *)a2 + 16);
  *a1 = (int)&unk_278889C;
  v5 = *v4;
  if ( *v4 )
  {
    if ( !v4[1] )
      goto LABEL_27;
    v6 = *v4;
    v7 = 0;
    while ( 1 )
    {
      v9 = v4[1];
      ++v4;
      v8 = v9;
      ++v7;
      v10 = strcmp(v6, v9);
      v11 = v7 == 4;
      if ( v7 <= 4 )
        v11 = v10 == 0;
      if ( !v11 )
        break;
      v6 = v8;
    }
    if ( v10 )
    {
      sub_387FAC(a1, 128);
      v12 = off_3D1114;
      v13 = strlen("LC_CTYPE");
      sub_3881EC(a1, "LC_CTYPE", v13);
      v14 = *a1;
      v15 = *(_DWORD *)(*a1 - 12);
      v16 = v15 + 1;
      if ( (unsigned int)(v15 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v14 - 4) > 0 )
      {
        sub_387FAC(a1, v15 + 1);
        v14 = *a1;
        v15 = *(_DWORD *)(*a1 - 12);
      }
      *(_BYTE *)(v14 + v15) = 61;
      v17 = *a1;
      if ( (int *)(*a1 - 12) != &dword_2788890 )
      {
        *(_DWORD *)(v17 - 12) = v16;
        *(_DWORD *)(v17 - 4) = 0;
        *(_BYTE *)(v17 + v16) = 0;
      }
      v18 = strlen(**(const char ***)(*(_DWORD *)a2 + 16));
      sub_3881EC(a1, **(_DWORD **)(*(_DWORD *)a2 + 16), v18);
      for ( i = 4; i != 24; i += 4 )
      {
        v20 = *a1;
        v21 = *(_DWORD *)(*a1 - 12);
        v22 = v21 + 1;
        if ( (unsigned int)(v21 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v20 - 4) > 0 )
        {
          sub_387FAC(a1, v21 + 1);
          v20 = *a1;
          v21 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v20 + v21) = 59;
        v23 = *a1;
        if ( (int *)(*a1 - 12) != &dword_2788890 )
        {
          *(_DWORD *)(v23 - 12) = v22;
          *(_DWORD *)(v23 - 4) = 0;
          *(_BYTE *)(v23 + v22) = 0;
        }
        v24 = v12[1];
        ++v12;
        v25 = strlen(v24);
        sub_3881EC(a1, v24, v25);
        v26 = *a1;
        v27 = *(_DWORD *)(*a1 - 12);
        v28 = v27 + 1;
        if ( (unsigned int)(v27 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v26 - 4) > 0 )
        {
          sub_387FAC(a1, v27 + 1);
          v26 = *a1;
          v27 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v26 + v27) = 61;
        v29 = *a1;
        if ( (int *)(*a1 - 12) != &dword_2788890 )
        {
          *(_DWORD *)(v29 - 12) = v28;
          *(_DWORD *)(v29 - 4) = 0;
          *(_BYTE *)(v29 + v28) = 0;
        }
        v30 = strlen(*(const char **)(*(_DWORD *)(*(_DWORD *)a2 + 16) + i));
        sub_3881EC(a1, *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a2 + 16) + i), v30);
      }
    }
    else
    {
LABEL_27:
      v32 = strlen(v5);
      sub_387AC0(a1, v5, v32);
    }
  }
  else
  {
    sub_387888(a1, 0, dword_2788890, 1, 42);
  }
  return a1;
}
