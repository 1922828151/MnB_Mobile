/*
 * func-name: sub_39A1A4
 * func-address: 0x39a1a4
 * export-type: decompile
 * callers: 0x39a4c8, 0x39a614
 * callees: 0x50fd4, 0x51c7c, 0x391f94, 0x392164, 0x392364, 0x393504, 0x394210, 0x3957e4
 */

bool __fastcall sub_39A1A4(char *s1, void (__fastcall *a2)(_BYTE *), int a3)
{
  int v3; // r7
  int v7; // r3
  bool v8; // zf
  int v9; // r8
  int v10; // r8
  _BOOL4 v11; // r3
  int v12; // r2
  int v13; // r8
  size_t v14; // r0
  int v15; // r2
  int v17; // r0
  int v18; // r4
  int *v19; // r7
  int v20; // r2
  unsigned int v21; // r3
  bool v22; // cc
  _DWORD v23[2]; // [sp+0h] [bp-174h] BYREF
  int v24; // [sp+8h] [bp-16Ch]
  char *s; // [sp+Ch] [bp-168h]
  _DWORD *v26; // [sp+10h] [bp-164h]
  int v27; // [sp+14h] [bp-160h]
  int v28; // [sp+18h] [bp-15Ch]
  _DWORD *v29; // [sp+1Ch] [bp-158h]
  int v30; // [sp+20h] [bp-154h]
  size_t v31; // [sp+24h] [bp-150h]
  int v32; // [sp+28h] [bp-14Ch]
  int v33; // [sp+2Ch] [bp-148h]
  int v34; // [sp+30h] [bp-144h]
  _BYTE v35[256]; // [sp+34h] [bp-140h] BYREF
  int v36; // [sp+134h] [bp-40h]
  char v37; // [sp+138h] [bp-3Ch]
  void (__fastcall *v38)(_BYTE *); // [sp+13Ch] [bp-38h]
  int v39; // [sp+140h] [bp-34h]
  int v40; // [sp+144h] [bp-30h]
  int v41; // [sp+148h] [bp-2Ch]
  int v42; // [sp+14Ch] [bp-28h]
  int v43; // [sp+150h] [bp-24h]
  int v44; // [sp+154h] [bp-20h]

  v3 = (unsigned __int8)*s1;
  if ( v3 == 95 && s1[1] == 90 )
  {
    v9 = 1;
    goto LABEL_15;
  }
  if ( strncmp(s1, "_GLOBAL_", 8u) )
  {
LABEL_14:
    v9 = 0;
    goto LABEL_15;
  }
  v7 = (unsigned __int8)s1[8];
  v8 = v7 == 95;
  if ( v7 != 95 )
    v8 = v7 == 46;
  if ( v8 || (v9 = 0, v7 == 36) )
  {
    v10 = (unsigned __int8)s1[9];
    v11 = v10 == 73;
    v9 = v10 == 68 || v10 == 73;
    if ( v9 )
    {
      if ( s1[10] != 95 )
        goto LABEL_14;
      if ( v11 )
        v9 = 2;
      else
        v9 = 3;
    }
  }
LABEL_15:
  v23[0] = s1;
  s = s1;
  v31 = strlen(s1);
  v28 = 2 * v31;
  v23[1] = &s1[v31];
  v26 = v23;
  v29 = v23;
  v24 = 17;
  v27 = 0;
  v30 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  if ( v9 == 1 )
  {
    if ( v3 == 95 )
    {
      v20 = (unsigned __int8)s1[1];
      s = s1 + 1;
      if ( v20 == 90 )
      {
        s = s1 + 2;
        v19 = (int *)sub_394210((int)v23, 1);
        if ( (v24 & 1) != 0 )
        {
          while ( 1 )
          {
            v18 = (unsigned __int8)*s;
            if ( v18 != 46 )
              break;
            v21 = (unsigned __int8)s[1];
            v22 = v21 > 0x5F;
            if ( v21 != 95 )
              v22 = (unsigned __int8)(v21 - 97) > 0x19u;
            if ( v22 && (unsigned __int8)(v21 - 48) > 9u )
            {
              v18 = (unsigned __int8)*s;
              break;
            }
            v19 = (int *)sub_392364(v23, (int)v19);
          }
        }
        else
        {
          v18 = (unsigned __int8)*s;
        }
      }
      else
      {
        v18 = v20;
        v19 = 0;
      }
    }
    else
    {
      v18 = v3;
      v19 = 0;
    }
  }
  else if ( v9 )
  {
    v12 = (unsigned __int8)s1[11];
    if ( v9 == 2 )
      v13 = 66;
    else
      v13 = 67;
    s = s1 + 11;
    if ( v12 == 95 && s1[12] == 90 )
    {
      s = s1 + 13;
      v15 = sub_394210((int)v23, 0);
    }
    else
    {
      v14 = strlen(s1 + 11);
      v15 = sub_392164(v23, (int)(s1 + 11), v14);
    }
    v19 = (int *)sub_391F94(v23, v13, v15, 0);
    s += strlen(s);
    v18 = (unsigned __int8)*s;
  }
  else
  {
    v17 = sub_393504((int)v23);
    v18 = (unsigned __int8)*s;
    v19 = (int *)v17;
  }
  if ( v18 )
    return 0;
  if ( !v19 )
    return 0;
  v36 = 0;
  v37 = 0;
  v40 = 0;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v38 = a2;
  v39 = a3;
  v42 = 0;
  sub_3957E4((unsigned int)v35, 0x11u, v19);
  v35[v36] = 0;
  v38(v35);
  return v42 == 0;
}
