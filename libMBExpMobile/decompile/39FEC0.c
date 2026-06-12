/*
 * func-name: sub_39FEC0
 * func-address: 0x39fec0
 * export-type: decompile
 * callers: none
 * callees: 0x518a4
 */

unsigned int __fastcall sub_39FEC0(int a1, unsigned int a2, unsigned int a3, char a4, _BYTE *a5)
{
  _BYTE *v8; // r4
  unsigned int v9; // r5
  unsigned int v10; // r8
  wint_t v11; // t1
  int v12; // r0
  char v13; // r12
  unsigned int v15; // r5
  unsigned int v16; // r9
  _BYTE *v17; // r4
  wint_t v18; // r0
  unsigned int v19; // t1
  int v20; // r3
  int v21; // r0

  v8 = a5;
  if ( *(_BYTE *)(a1 + 12) )
  {
    if ( a2 < a3 )
    {
      v15 = a2 - 4;
      v16 = (unsigned int)&a5[((~a2 + a3) >> 2) + 2];
      v17 = a5 + 1;
      do
      {
        v19 = *(_DWORD *)(v15 + 4);
        v15 += 4;
        v18 = v19;
        v20 = a1 + v19;
        if ( v19 <= 0x7F )
        {
          *(v17 - 1) = *(_BYTE *)(v20 + 13);
        }
        else
        {
          v21 = wctob(v18);
          if ( v21 == -1 )
            LOBYTE(v21) = a4;
          *(v17 - 1) = v21;
        }
        ++v17;
      }
      while ( v17 != (_BYTE *)v16 );
    }
  }
  else if ( a2 < a3 )
  {
    v9 = a2 - 4;
    v10 = (unsigned int)&a5[((~a2 + a3) >> 2) + 1];
    do
    {
      v11 = *(_DWORD *)(v9 + 4);
      v9 += 4;
      v12 = wctob(v11);
      v13 = v12;
      if ( v12 == -1 )
        v13 = a4;
      *v8++ = v13;
    }
    while ( v8 != (_BYTE *)v10 );
  }
  return a3;
}
