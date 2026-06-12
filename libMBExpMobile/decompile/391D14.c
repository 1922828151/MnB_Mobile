/*
 * func-name: _ZNK10__cxxabiv121__vmi_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE
 * func-address: 0x391d14
 * export-type: decompile
 * callers: none
 * callees: 0x39a698, 0x39ab68
 */

int __fastcall __cxxabiv1::__vmi_class_type_info::__do_upcast(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v6; // r12
  int v7; // r6
  int v8; // r4
  int v9; // r7
  int i; // r6
  int v11; // r1
  int v12; // r3
  int v13; // r8
  int v14; // r10
  char *v15; // r2
  int v16; // r2
  int result; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r0
  int v22; // [sp+0h] [bp-50h]
  int v23; // [sp+4h] [bp-4Ch]
  int v26; // [sp+18h] [bp-38h] BYREF
  int v27; // [sp+1Ch] [bp-34h]
  int v28; // [sp+20h] [bp-30h]
  int v29; // [sp+24h] [bp-2Ch]

  v6 = __cxxabiv1::__class_type_info::__do_upcast();
  if ( v6 )
    return v6;
  v23 = a4[2];
  if ( (v23 & 0x10) != 0 )
    v23 = *(_DWORD *)(a1 + 8);
  v7 = *(_DWORD *)(a1 + 12);
  v8 = v7 - 1;
  v9 = a1 + 8 * (v7 + 2);
  for ( i = a1 + 8 * v7 + 4; ; i -= 8 )
  {
    if ( v8 == -1 )
      return a4[1] != 0;
    v12 = *(_DWORD *)(i + 8);
    v13 = ((unsigned int)v12 >> 1) & 1;
    v26 = 0;
    v27 = 0;
    v28 = v23;
    v14 = v12 & 1;
    v29 = 0;
    if ( !v13 && (v23 & 1) == 0 )
      goto LABEL_12;
    if ( a3 )
    {
      v16 = v12 >> 8;
      if ( (v12 & 1) != 0 )
        v16 = *(_DWORD *)(*a3 + (v12 >> 8));
      v15 = (char *)a3 + v16;
    }
    else
    {
      v15 = 0;
    }
    result = (*(int (__fastcall **)(_DWORD, int, char *, int *))(**(_DWORD **)(v9 - 8) + 24))(
               *(_DWORD *)(v9 - 8),
               a2,
               v15,
               &v26);
    v6 = result;
    if ( !result )
      goto LABEL_12;
    if ( v29 == 8 && v14 )
      v29 = *(_DWORD *)(v9 - 8);
    if ( v27 > 3 && !v13 )
      v27 &= ~2u;
    v11 = a4[3];
    if ( !v11 )
    {
      v18 = v27;
      v19 = v28;
      v20 = v29;
      *a4 = v26;
      a4[1] = v18;
      a4[2] = v19;
      a4[3] = v20;
      if ( v18 <= 3 )
        return v6;
      if ( (v18 & 2) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
          return v6;
      }
      else if ( (v18 & 1) == 0 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      {
        return v6;
      }
      goto LABEL_12;
    }
    if ( *a4 != v26 )
      break;
    if ( !*a4 )
    {
      if ( v29 == 8 || v11 == 8 || (v22 = result, v21 = sub_39A698(v29, v11), v6 = v22, !v21) )
      {
        result = v6;
        a4[1] = 2;
        return result;
      }
    }
    a4[1] |= v27;
LABEL_12:
    --v8;
    v9 -= 8;
  }
  *a4 = 0;
  a4[1] = 2;
  return result;
}
