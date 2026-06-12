/*
 * func-name: _ZN16rglStable_vectorI7MissileE9return_idEi
 * func-address: 0xd2978
 * export-type: decompile
 * callers: 0xd15e4, 0xd31ec
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Missile>::return_id(_DWORD *a1, unsigned int a2)
{
  int v4; // r1
  int v5; // r0
  char *v6; // r1
  _BYTE *v7; // r9
  char *v8; // r7
  signed int v9; // r5
  __int64 v10; // r0
  unsigned int v11; // r6
  char *v12; // r10
  int result; // r0

  v4 = 8456 * (a2 & 0xF) + *(_DWORD *)(a1[5] + ((a2 >> 2) & 0x3FFFFFFC));
  v5 = 0;
  *(_DWORD *)(v4 + 4) = 0;
  v6 = (char *)a1[3];
  if ( v6 == (char *)a1[4] )
  {
    v7 = (_BYTE *)a1[2];
    v8 = 0;
    v9 = v6 - v7;
    v10 = 0x100000001LL;
    if ( v9 >> 2 )
      HIDWORD(v10) = v9 >> 2;
    v11 = HIDWORD(v10) + (v9 >> 2);
    if ( !(v11 >> 30) )
      LODWORD(v10) = v11 >> 30;
    HIDWORD(v10) = v11 < v9 >> 2;
    if ( v10 )
      v11 = 0x3FFFFFFF;
    if ( v11 )
    {
      if ( v11 >= 0x40000000 )
        sub_3890B0();
      v8 = (char *)operator new(4 * v11);
    }
    v12 = &v8[4 * (v9 >> 2)];
    if ( v12 )
      *(_DWORD *)v12 = a2;
    if ( v9 >> 2 )
      memmove(v8, v7, v9);
    if ( v7 )
      operator delete(v7);
    a1[2] = v8;
    a1[3] = v12 + 4;
    a1[4] = &v8[4 * v11];
  }
  else
  {
    if ( v6 )
    {
      *(_DWORD *)v6 = a2;
      v5 = a1[3];
    }
    a1[3] = v5 + 4;
  }
  result = *a1 - 1;
  if ( result == a2 )
  {
    *a1 = 0;
    result = a1[1];
    while ( result >= 1 )
    {
      --result;
      if ( *(_DWORD *)(8456 * (result & 0xF) + *(_DWORD *)(a1[5] + (((unsigned int)result >> 2) & 0x3FFFFFFC)) + 4) )
      {
        *a1 = ++result;
        return result;
      }
    }
  }
  return result;
}
