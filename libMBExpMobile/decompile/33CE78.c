/*
 * func-name: curl_multi_fdset
 * func-address: 0x33ce78
 * export-type: decompile
 * callers: none
 * callees: 0x33c59c
 */

int __fastcall curl_multi_fdset(_DWORD *a1, int a2, int a3, int a4, int *a5)
{
  int result; // r0
  _DWORD *v8; // r6
  int v9; // r5
  int v10; // r0
  int *v11; // r2
  int v12; // r3
  _DWORD **v13; // r12
  int v14; // r6
  int v15; // [sp+4h] [bp-54h]
  int v16; // [sp+4h] [bp-54h]
  _DWORD *v17; // [sp+14h] [bp-44h]
  _DWORD v18[15]; // [sp+1Ch] [bp-3Ch] BYREF

  if ( !a1 || *a1 != 764702 )
    return 1;
  v8 = (_DWORD *)a1[1];
  v17 = a1 + 1;
  if ( a1 + 1 == v8 )
  {
    v9 = -1;
  }
  else
  {
    v9 = -1;
    do
    {
      v10 = sub_33C59C(v8, v18);
      v11 = v18;
      v12 = 0;
      v13 = (_DWORD **)v8;
      do
      {
        if ( ((v10 >> v12) & 1) != 0 && (v15 = *v11, (unsigned int)*v11 <= 0x3FF) )
        {
          *(_DWORD *)(4 * (*v11 >> 5) + a2) |= 1 << (v15 & 0x1F);
          v14 = v15;
        }
        else
        {
          v14 = -1;
        }
        if ( ((v10 >> (v12 + 16)) & 1) != 0 )
        {
          v16 = *v11;
          if ( (unsigned int)*v11 <= 0x3FF )
          {
            *(_DWORD *)(4 * (*v11 >> 5) + a3) |= 1 << (*v11 & 0x1F);
            v14 = v16;
          }
        }
        if ( v14 == -1 )
          break;
        if ( v9 < v14 )
          v9 = v14;
        ++v12;
        ++v11;
      }
      while ( v12 != 5 );
      v8 = *v13;
    }
    while ( v17 != *v13 );
  }
  result = 0;
  *a5 = v9;
  return result;
}
