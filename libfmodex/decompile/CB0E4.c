/*
 * func-name: sub_CB0E4
 * func-address: 0xcb0e4
 * export-type: decompile
 * callers: 0xcb320, 0xcb3f4, 0xcb52c, 0xcb584
 * callees: 0x120a4, 0xcabf4
 */

int __fastcall sub_CB0E4(_DWORD *a1, int a2)
{
  unsigned int v3; // r6
  void **exidx; // r9
  int v5; // r3
  int v6; // r11
  int v7; // r10
  int v8; // r7
  int *v9; // r8
  char *v10; // r0
  unsigned int v11; // r3
  char *v12; // r2
  char *v13; // r0
  int v14; // r3
  int *v15; // r0
  char *v16; // r0
  int *v17; // r0
  int (**v18)(); // r2
  char *v19; // r0
  char *v21; // [sp+0h] [bp-38h]
  int v22; // [sp+Ch] [bp-2Ch]

  v3 = a2 - 2;
  if ( !&__gnu_Unwind_Find_exidx )
  {
    exidx = &_exidx_start;
    v22 = ((char *)&_exidx_end - (char *)&_exidx_start) >> 3;
LABEL_6:
    if ( v22 )
    {
      v6 = v22 - 1;
      v7 = 0;
      do
      {
        while ( 1 )
        {
          v8 = (v6 + v7) / 2;
          v9 = (int *)&exidx[2 * v8];
          v10 = sub_CABF4(v9);
          v11 = -1;
          v12 = v10;
          if ( v8 != v22 - 1 )
          {
            v21 = v10;
            v13 = sub_CABF4((int *)&exidx[2 * v8 + 2]);
            v12 = v21;
            v11 = (unsigned int)(v13 - 1);
          }
          if ( v3 >= (unsigned int)v12 )
            break;
          v6 = v8 - 1;
          if ( v8 == v7 )
            goto LABEL_28;
        }
        v7 = v8 + 1;
      }
      while ( v3 > v11 );
      if ( v9 )
      {
        a1[18] = sub_CABF4((int *)&exidx[2 * v8]);
        v14 = v9[1];
        if ( v14 == 1 )
        {
          a1[4] = 0;
          return 5;
        }
        v15 = v9 + 1;
        if ( v14 >= 0 )
        {
          v16 = sub_CABF4(v15);
          a1[20] = 0;
          a1[19] = v16;
        }
        else
        {
          a1[19] = v15;
          a1[20] = 1;
        }
        v17 = (int *)a1[19];
        if ( *v17 >= 0 )
        {
          v19 = sub_CABF4(v17);
          v5 = 0;
          a1[4] = v19;
          return v5;
        }
        v5 = HIBYTE(*v17) & 0xF;
        if ( (*v17 & 0xF000000) == 0 )
        {
          v18 = &_aeabi_unwind_cpp_pr0_ptr;
LABEL_27:
          a1[4] = *v18;
          return v5;
        }
        if ( v5 == 1 )
        {
          v5 = 0;
          v18 = &_aeabi_unwind_cpp_pr1_ptr;
          goto LABEL_27;
        }
        if ( v5 == 2 )
        {
          v18 = &_aeabi_unwind_cpp_pr2_ptr;
          v5 = 0;
          goto LABEL_27;
        }
      }
    }
LABEL_28:
    a1[4] = 0;
    return 9;
  }
  exidx = (void **)_gnu_Unwind_Find_exidx();
  if ( exidx )
    goto LABEL_6;
  a1[4] = 0;
  return 9;
}
