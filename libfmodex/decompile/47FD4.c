/*
 * func-name: sub_47FD4
 * func-address: 0x47fd4
 * export-type: decompile
 * callers: 0x49ba4
 * callees: 0x11c9c, 0x12938, 0xa483c, 0xa52b0, 0xaa2f8
 */

int __fastcall sub_47FD4(int a1)
{
  int v2; // r12
  int result; // r0
  unsigned int v4; // r3
  int v5; // r6
  char v6; // r8
  char v7; // r5
  char v8; // r7
  char v9; // lr
  char v10; // r12
  int v11; // r9
  int v12; // r3
  int v13; // lr
  int v14; // r12
  int v15; // r7
  int v16; // r8
  int v17; // r5
  int v18; // r10
  int v19; // r12
  int v20; // r3
  int v21; // r10
  int v22; // r5
  int v23; // r12
  int v24; // [sp+Ch] [bp-8Ch]
  int v25; // [sp+14h] [bp-84h]
  int v26; // [sp+18h] [bp-80h]
  int v27; // [sp+1Ch] [bp-7Ch]
  int v28; // [sp+20h] [bp-78h]
  char v29; // [sp+24h] [bp-74h]
  _BYTE v30[4]; // [sp+2Ch] [bp-6Ch] BYREF
  int v31; // [sp+30h] [bp-68h]
  int v32; // [sp+34h] [bp-64h]
  int v33; // [sp+38h] [bp-60h]
  int v34; // [sp+3Ch] [bp-5Ch]
  int v35; // [sp+40h] [bp-58h]
  int v36; // [sp+44h] [bp-54h]
  int v37; // [sp+48h] [bp-50h]
  int v38; // [sp+4Ch] [bp-4Ch]
  int v39; // [sp+54h] [bp-44h]
  int v40; // [sp+58h] [bp-40h]
  _BYTE v41[16]; // [sp+5Ch] [bp-3Ch] BYREF
  int v42; // [sp+6Ch] [bp-2Ch] BYREF

  v2 = sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
  if ( v2 )
    return v2;
  result = sub_A52B0(*(_DWORD *)(a1 + 272), a1 + 293, 1, 60, 0);
  if ( !result )
  {
    if ( sub_AA2F8(a1 + 293, "FSB5", 4) )
      return 25;
    v4 = *(__int64 *)(a1 + 296) >> 8;
    if ( v4 > 1 )
      return 25;
    if ( v4 )
    {
      v5 = 60;
      goto LABEL_11;
    }
    result = (*(int (__fastcall **)(_DWORD, int *))(**(_DWORD **)(a1 + 272) + 12))(*(_DWORD *)(a1 + 272), &v42);
    if ( !result )
    {
      v5 = v42 - (*(__int64 *)(a1 + 304) >> 8) - (*(__int64 *)(a1 + 308) >> 8) - (*(__int64 *)(a1 + 312) >> 8);
      if ( v5 != 64 )
        goto LABEL_11;
      v2 = sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
      if ( v2 )
        return v2;
      result = sub_A52B0(*(_DWORD *)(a1 + 272), v30, 1, 64, 0);
      if ( !result )
      {
        memset((void *)(a1 + 293), 0, 0x3Cu);
        memcpy((void *)(a1 + 293), v30, 4u);
        v6 = HIBYTE(v32);
        v24 = v33;
        v7 = HIBYTE(v33);
        v8 = HIBYTE(v34);
        v25 = v34;
        v9 = HIBYTE(v35);
        v10 = HIBYTE(v36);
        v26 = v35;
        v11 = v32;
        v12 = v31;
        v27 = v36;
        v28 = v37;
        v29 = HIBYTE(v37);
        *(_BYTE *)(a1 + 300) = HIBYTE(v31);
        *(_BYTE *)(a1 + 308) = v7;
        *(_BYTE *)(a1 + 316) = v9;
        *(_BYTE *)(a1 + 320) = v10;
        *(_BYTE *)(a1 + 304) = v6;
        *(_BYTE *)(a1 + 312) = v8;
        v13 = *(unsigned __int8 *)(a1 + 300) | (v11 << 8);
        v14 = *(unsigned __int8 *)(a1 + 304) | (v24 << 8);
        v15 = *(unsigned __int8 *)(a1 + 312);
        v16 = *(unsigned __int8 *)(a1 + 316);
        v17 = *(unsigned __int8 *)(a1 + 308) | (v25 << 8);
        v18 = *(unsigned __int8 *)(a1 + 320);
        *(_DWORD *)(a1 + 296) = *(unsigned __int8 *)(a1 + 296) | (v12 << 8);
        *(_DWORD *)(a1 + 300) = v13;
        *(_DWORD *)(a1 + 312) = v15 | (v26 << 8);
        *(_DWORD *)(a1 + 316) = v16 | (v27 << 8);
        *(_DWORD *)(a1 + 304) = v14;
        *(_DWORD *)(a1 + 308) = v17;
        *(_DWORD *)(a1 + 320) = v18 | (v28 << 8);
        *(_BYTE *)(a1 + 324) = v29;
        v19 = v39;
        v20 = v40;
        v21 = v38;
        LOBYTE(v13) = HIBYTE(v39);
        *(_BYTE *)(a1 + 328) = HIBYTE(v38);
        *(_BYTE *)(a1 + 332) = v13;
        v22 = *(unsigned __int8 *)(a1 + 332);
        v23 = *(unsigned __int8 *)(a1 + 328) | (v19 << 8);
        *(_DWORD *)(a1 + 324) = *(unsigned __int8 *)(a1 + 324) | (v21 << 8);
        *(_DWORD *)(a1 + 328) = v23;
        *(_DWORD *)(a1 + 332) = v22 | (v20 << 8);
        *(_BYTE *)(a1 + 336) = HIBYTE(v20);
        memcpy((void *)(a1 + 337), v41, 0x10u);
LABEL_11:
        if ( (int)(*(__int64 *)(a1 + 300) >> 8) > 0 )
        {
          result = 0;
          *(_DWORD *)(a1 + 204) = (*(__int64 *)(a1 + 308) >> 8) + (*(__int64 *)(a1 + 304) >> 8) + v5;
        }
        else
        {
          return 19;
        }
      }
    }
  }
  return result;
}
