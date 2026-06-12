/*
 * func-name: sub_A483C
 * func-address: 0xa483c
 * export-type: decompile
 * callers: 0x2e090, 0x47fd4, 0x49ba4, 0x4aed4, 0x4b87c, 0x4c528, 0x4d430, 0x4d920, 0x4d984, 0x4f338, 0x50024, 0x51738, 0x517dc, 0x57514, 0x5d888, 0x601d4, 0x61350, 0x61b4c, 0x61f78, 0x6aa44, 0x6ab84, 0x6b2d8, 0x6b32c, 0x6b43c, 0x6b4e0, 0x6b65c, 0x6b7a8, 0x6b858, 0x6b974, 0x6bbf8, 0x6bf1c, 0x6c218, 0x6c434, 0x6c800, 0x6cb24, 0x6cbec, 0x6efa4, 0x704d8, 0x70960, 0x70f4c, 0x711fc, 0x713bc, 0x71efc, 0x725dc, 0x73168
 * callees: 0x12470
 */

int __fastcall sub_A483C(int a1, int a2, unsigned int a3)
{
  int v4; // r5
  bool v5; // zf
  int v6; // r2
  int v7; // r3
  unsigned int v8; // r2
  unsigned int v9; // r6
  unsigned int v10; // r3
  unsigned int v11; // r2
  unsigned int v12; // r5
  unsigned int v13; // r1
  int v14; // r1
  int v16; // r0
  int v17; // r3
  void (__fastcall *v18)(_DWORD, unsigned int, _DWORD); // r3

  if ( a3 > 2 )
    return 37;
  *(_BYTE *)(a1 + 392) = 0;
  if ( a3 )
  {
    v5 = a3 == 1;
    if ( a3 == 1 )
    {
      v7 = *(_DWORD *)(a1 + 20);
      v6 = *(_DWORD *)(a1 + 360);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 372);
      v7 = *(_DWORD *)(a1 + 20);
    }
    if ( !v5 )
      v6 += v7;
    v8 = v6 + a2;
    if ( v7 == -1 )
      goto LABEL_23;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 20);
    v8 = a2 + *(_DWORD *)(a1 + 372);
    if ( v7 == -1 )
      goto LABEL_23;
  }
  v9 = v7 + *(_DWORD *)(a1 + 372);
  if ( v8 <= v9 )
  {
LABEL_23:
    v9 = v8;
    goto LABEL_13;
  }
  if ( a2 < 0 )
    v9 = 0;
LABEL_13:
  v10 = *(_DWORD *)(a1 + 364);
  if ( v10 || (*(_DWORD *)(a1 + 396) & 1) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 352);
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 352);
    if ( v9 >= v11 )
      return 20;
  }
  v12 = *(_DWORD *)(a1 + 344);
  if ( v12 != v11 || (*(_DWORD *)(a1 + 396) & 1) != 0 || v10 < v11 || (!v10 || v9 >= v10 - v11) && v9 < v10 + v12 )
  {
    v13 = *(_DWORD *)(a1 + 332);
    *(_DWORD *)(a1 + 360) = v9;
    if ( v13 )
      *(_DWORD *)(a1 + 336) = v9 % v13;
    if ( v12 )
    {
      v14 = *(_DWORD *)(a1 + 360) % v12;
      v4 = 0;
      *(_DWORD *)(a1 + 340) = v14;
    }
    else
    {
      v16 = (*(int (__fastcall **)(int, unsigned int))(*(_DWORD *)a1 + 28))(a1, v9);
      v17 = *(_DWORD *)(a1 + 400);
      v4 = v16;
      if ( v17 )
      {
        v18 = *(void (__fastcall **)(_DWORD, unsigned int, _DWORD))(v17 + 22348);
        if ( v18 )
          v18(*(_DWORD *)(a1 + 36), v9, *(_DWORD *)(a1 + 32));
      }
    }
    return v4;
  }
  return 20;
}
