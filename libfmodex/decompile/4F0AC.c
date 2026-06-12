/*
 * func-name: sub_4F0AC
 * func-address: 0x4f0ac
 * export-type: decompile
 * callers: 0x4f290
 * callees: 0x11c9c, 0x3688c, 0x4e1b0, 0x4e1cc, 0x4ec38
 */

int __fastcall sub_4F0AC(_DWORD *a1, int a2, int a3)
{
  float v3; // s12
  const void *v7; // r1
  int v8; // r3
  int (__fastcall *v9)(int, float, _DWORD, _DWORD, _DWORD); // r12
  float v10; // r6
  float v11; // r8
  int v12; // s15
  int v13; // r10
  int result; // r0
  float v15; // s15
  bool v16; // zf
  int v17; // r6
  int v18[74]; // [sp+14h] [bp-1A4h] BYREF
  float dest[20]; // [sp+13Ch] [bp-7Ch] BYREF
  int v20; // [sp+18Ch] [bp-2Ch] BYREF
  int v21; // [sp+190h] [bp-28h] BYREF
  int v22; // [sp+194h] [bp-24h] BYREF

  sub_4EC38((int)a1, a2, v18);
  if ( (a1[65] & 0x80) == 0 )
    a1[93] = v18[65];
  v8 = a1[79];
  if ( (v8 & 2) != 0 )
    v7 = (const void *)a1[88];
  else
    v8 = a1[86];
  if ( (a1[79] & 2) == 0 )
    v7 = *(const void **)(v8 + 4 * a2);
  memcpy(dest, v7, sizeof(dest));
  v9 = *(int (__fastcall **)(int, float, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a3 + 36);
  v10 = dest[16];
  v11 = dest[17];
  if ( HIWORD(dest[14]) )
  {
    if ( SHIWORD(dest[14]) != 255 )
    {
      if ( SHIWORD(dest[14]) == 128 )
      {
        v15 = 0.0;
      }
      else
      {
        LODWORD(v15) = SHIWORD(dest[14]);
        v3 = 0.0078431;
      }
      if ( SHIWORD(dest[14]) != 128 )
        v15 = (float)((float)SLODWORD(v15) * v3) - 1.0;
      v13 = ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v9)(
              a3,
              (float)SLODWORD(dest[13]),
              (float)LOWORD(dest[14]) * 0.0039216,
              LODWORD(v15),
              LOWORD(dest[15]));
      if ( v13 )
        return v13;
      goto LABEL_19;
    }
    v12 = 1065353216;
  }
  else
  {
    v12 = -1082130432;
  }
  v13 = ((int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v9)(
          a3,
          (float)SLODWORD(dest[13]),
          (float)LOWORD(dest[14]) * 0.0039216,
          v12,
          LOWORD(dest[15]));
  if ( v13 )
    return v13;
LABEL_19:
  result = (*(int (__fastcall **)(int, float, float))(*(_DWORD *)a3 + 52))(
             a3,
             COERCE_FLOAT(LODWORD(v10)),
             COERCE_FLOAT(LODWORD(v11)));
  v16 = result == 47;
  if ( result != 47 )
    v16 = result == 0;
  if ( v16 )
  {
    if ( !a1[92] )
      return v13;
    v17 = sub_4E1B0((int)a1, a2, &v22);
    if ( v17 )
      return v13;
    if ( v22 > 0 )
    {
      do
      {
        sub_4E1CC((int)a1, a2, v17++, &v21, &v20);
        (*(void (__fastcall **)(int, int, int, int, _DWORD, int, _DWORD))(*(_DWORD *)a3 + 148))(
          a3,
          v20,
          2,
          v21,
          0,
          a2,
          0);
      }
      while ( v22 > v17 );
    }
    sub_3688C(a3);
    return 0;
  }
  return result;
}
