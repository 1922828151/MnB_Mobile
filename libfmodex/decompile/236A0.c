/*
 * func-name: sub_236A0
 * func-address: 0x236a0
 * export-type: decompile
 * callers: 0x269cc, 0x37644, 0x9d5b8
 * callees: 0x21194
 */

int __fastcall sub_236A0(int a1, int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v6; // r3
  int v8; // r5
  bool v9; // cc
  bool v10; // cc
  int v11; // r3
  int v12; // r7
  unsigned int v13; // r1
  unsigned int v14; // r6
  int v15; // r7
  int v16; // r8
  int v17; // t1
  int v18; // r0
  unsigned int v20; // [sp+0h] [bp-20h] BYREF
  unsigned int v21[7]; // [sp+4h] [bp-1Ch] BYREF

  v6 = *(_DWORD *)(a1 + 72);
  if ( !v6 )
    return 36;
  v9 = a3 > 4;
  if ( a3 != 4 )
    v9 = a3 - 1 > 1;
  if ( v9 )
    return 25;
  v10 = a5 > 4;
  if ( a5 != 4 )
    v10 = a5 - 1 > 1;
  if ( v10 )
    return 25;
  v11 = *(_DWORD *)(v6 + 28);
  if ( !v11 )
    return 37;
  v21[0] = 0;
  v20 = 0;
  v12 = *(_DWORD *)(v11 + 164);
  switch ( a3 )
  {
    case 2u:
      v21[0] = a2;
      break;
    case 4u:
      sub_21194(a2, (int *)v21, *(_DWORD *)(v12 + 68), *(_DWORD *)(v12 + 24));
      break;
    case 1u:
      v21[0] = (unsigned int)(float)((float)(*(float *)(v12 + 76) * 0.001) * (float)(unsigned int)a2);
      break;
  }
  if ( a5 != 2 )
  {
    if ( a5 == 4 )
    {
      sub_21194(a4, (int *)&v20, *(_DWORD *)(v12 + 68), *(_DWORD *)(v12 + 24));
      a4 = v20;
LABEL_22:
      v13 = v21[0];
      if ( a4 > v21[0] )
        goto LABEL_23;
      return 37;
    }
    if ( a5 != 1 )
    {
      a4 = v20;
      goto LABEL_22;
    }
    a4 = (unsigned int)(float)((float)(*(float *)(v12 + 76) * 0.001) * (float)a4);
  }
  v13 = v21[0];
  v20 = a4;
  if ( a4 <= v21[0] )
    return 37;
LABEL_23:
  if ( *(int *)(a1 + 68) <= 0 )
    return 0;
  v14 = 1 - v13 + a4;
  v15 = 0;
  v16 = a1 + 72;
  v8 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 72) + 108))(*(_DWORD *)(a1 + 72));
  while ( *(_DWORD *)(a1 + 68) > ++v15 )
  {
    v17 = *(_DWORD *)(v16 + 4);
    v16 += 4;
    v18 = (*(int (__fastcall **)(int, unsigned int, unsigned int))(*(_DWORD *)v17 + 108))(v17, v21[0], v14);
    if ( !v8 )
      v8 = v18;
  }
  return v8;
}
