/*
 * func-name: sub_399DB8
 * func-address: 0x399db8
 * export-type: decompile
 * callers: 0x3957e4
 * callees: 0x3957e4
 */

_DWORD *__fastcall sub_399DB8(_DWORD *result, unsigned int a2, int **a3)
{
  int *v4; // r2
  unsigned int v5; // r4
  int v7; // r12
  int v8; // r7
  int *v9; // r2
  int v10; // r3
  _DWORD *v11; // r3
  int v12; // r1
  int *v13; // r2
  int v14; // r2
  int v15; // r2
  int (__fastcall *v16)(unsigned int); // r3
  int v17; // r2
  int (__fastcall *v18)(unsigned int, int, int); // r3
  int v19; // r1
  int (__fastcall *v20)(unsigned int); // r3
  void (__fastcall *v21)(unsigned int); // r3
  int v22; // [sp+0h] [bp-20h] BYREF
  int *v23; // [sp+4h] [bp-1Ch]

  v4 = *a3;
  v5 = (unsigned int)result;
  if ( *v4 == 4 )
  {
    v7 = result[68];
    v22 = v7;
    v8 = result[69];
    result[68] = &v22;
    result[69] = 0;
    v23 = *a3;
    v9 = (int *)v23[1];
    if ( v9 )
    {
      if ( !result[70] )
      {
        result = (_DWORD *)sub_3957E4((unsigned int)result, a2, v9);
        v7 = v22;
      }
    }
    else
    {
      result[70] = 1;
    }
    v10 = *(unsigned __int8 *)(v5 + 260);
    *(_DWORD *)(v5 + 272) = v7;
    if ( v10 == 60 )
    {
      v19 = *(_DWORD *)(v5 + 256);
      if ( v19 == 255 )
      {
        v21 = *(void (__fastcall **)(unsigned int))(v5 + 264);
        *(_BYTE *)(v5 + 255) = 0;
        v21(v5);
        v19 = 0;
        result = &dword_0 + 1;
        ++*(_DWORD *)(v5 + 288);
      }
      else
      {
        result = (_DWORD *)(v19 + 1);
      }
      *(_DWORD *)(v5 + 256) = result;
      v11 = result;
      *(_BYTE *)(v5 + v19) = 32;
      *(_BYTE *)(v5 + 260) = 32;
    }
    else
    {
      v11 = *(_DWORD **)(v5 + 256);
    }
    if ( v11 == (int *)((char *)elf_hash_bucket + 3) )
    {
      v17 = *(_DWORD *)(v5 + 268);
      v18 = *(int (__fastcall **)(unsigned int, int, int))(v5 + 264);
      *(_BYTE *)(v5 + 255) = 0;
      result = (_DWORD *)v18(v5, 255, v17);
      v11 = 0;
      v12 = 1;
      ++*(_DWORD *)(v5 + 288);
    }
    else
    {
      v12 = (int)v11 + 1;
    }
    *(_DWORD *)(v5 + 256) = v12;
    *((_BYTE *)v11 + v5) = 60;
    *(_BYTE *)(v5 + 260) = 60;
    v13 = (int *)(*a3)[2];
    if ( v13 )
    {
      if ( !*(_DWORD *)(v5 + 280) )
      {
        result = (_DWORD *)sub_3957E4(v5, a2, v13);
        v12 = *(_DWORD *)(v5 + 256);
        if ( *(_BYTE *)(v5 + 260) == 62 )
        {
          if ( v12 == 255 )
          {
            v20 = *(int (__fastcall **)(unsigned int))(v5 + 264);
            *(_BYTE *)(v5 + 255) = 0;
            result = (_DWORD *)v20(v5);
            v12 = 0;
            v15 = 1;
            ++*(_DWORD *)(v5 + 288);
          }
          else
          {
            v15 = v12 + 1;
          }
          *(_DWORD *)(v5 + 256) = v15;
          *(_BYTE *)(v5 + v12) = 32;
          v12 = v15;
          *(_BYTE *)(v5 + 260) = 32;
        }
      }
    }
    else
    {
      *(_DWORD *)(v5 + 280) = 1;
    }
    if ( v12 == 255 )
    {
      v16 = *(int (__fastcall **)(unsigned int))(v5 + 264);
      *(_BYTE *)(v5 + 255) = 0;
      result = (_DWORD *)v16(v5);
      v12 = 0;
      v14 = 1;
      ++*(_DWORD *)(v5 + 288);
    }
    else
    {
      v14 = v12 + 1;
    }
    *(_DWORD *)(v5 + 256) = v14;
    *(_BYTE *)(v5 + v12) = 62;
    *(_BYTE *)(v5 + 260) = 62;
    *(_DWORD *)(v5 + 276) = v8;
  }
  else if ( !result[70] )
  {
    return (_DWORD *)sub_3957E4((unsigned int)result, a2, v4);
  }
  return result;
}
