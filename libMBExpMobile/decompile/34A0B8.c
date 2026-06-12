/*
 * func-name: Curl_getinfo
 * func-address: 0x34a0b8
 * export-type: decompile
 * callers: 0x339d30
 * callees: 0x51e08, 0x339f78, 0x33f208
 */

int __fastcall Curl_getinfo(int a1, unsigned int a2, int *a3)
{
  int v4; // r1
  int result; // r0
  char **v6; // r1
  char ***v7; // r6
  int *v8; // r5
  int *v9; // r4
  int v10; // r3
  int *v11; // r0
  int v12; // r3
  int v13; // r4
  double v14; // r0
  int *v15; // r0
  int v16; // r3
  int v17; // r4
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r3
  char *v22; // r3
  int v23; // r3
  int v24; // r3
  int v25; // r3
  int v26; // r3
  int v27; // r3
  int v28; // r3
  int v29; // r2
  int v30; // r2
  int *v31; // r0
  int v32; // r3
  int v33; // r4
  int *v34; // r0
  int v35; // r3
  int v36; // r4
  int v37; // r2
  char *v38; // r3
  int v39; // r3
  int v40; // r3
  int v41; // r3
  char *v42; // r3
  char *v43; // r3
  char *v44; // r3
  int v45; // r3
  int v46; // r3
  int v47; // r3
  int v48; // r3

  if ( !a1 )
    return 43;
  v4 = a2 & 0xF00000;
  if ( (a2 & 0xF00000) == 0x200000 )
  {
    v9 = a3;
    if ( !a3 )
      return 43;
    v7 = 0;
    v6 = 0;
    v8 = 0;
    goto LABEL_10;
  }
  if ( (a2 & 0xF00000) <= 0x200000 )
  {
    if ( v4 != 0x100000 )
      return 43;
    v6 = (char **)a3;
    if ( !a3 )
      return 43;
    v7 = 0;
    v8 = 0;
    v9 = 0;
LABEL_10:
    if ( a2 == 2097187 )
    {
LABEL_27:
      v10 = *(unsigned __int8 *)(a1 + 34300);
      result = 0;
      *v9 = v10;
      return result;
    }
    goto LABEL_11;
  }
  if ( v4 == 3145728 )
  {
    v8 = a3;
    if ( !a3 )
      return 43;
    v7 = 0;
    v6 = 0;
    v9 = 0;
    goto LABEL_10;
  }
  if ( v4 != 0x400000 )
    return 43;
  v7 = (char ***)a3;
  if ( !a3 )
    return 43;
  v6 = 0;
  v8 = 0;
  v9 = 0;
  if ( a2 == 2097187 )
    goto LABEL_27;
LABEL_11:
  if ( a2 > 0x200023 )
  {
    if ( a2 == 3145736 )
    {
      v40 = 236;
LABEL_96:
      *(double *)v8 = (double)*(__int64 *)(a1 + 4 * v40);
      return 0;
    }
    if ( a2 <= 0x300008 )
    {
      if ( a2 == 2097194 )
      {
        v28 = *(_DWORD *)(a1 + 34432);
        result = 0;
        *v9 = v28;
        return result;
      }
      if ( a2 <= 0x20002A )
      {
        if ( a2 == 2097190 )
        {
          v20 = *(_DWORD *)(a1 + 34236);
          result = 0;
          *v9 = v20;
        }
        else if ( a2 > 0x200026 )
        {
          if ( a2 == 2097191 )
          {
            v47 = *(_DWORD *)(a1 + 34240);
            result = 0;
            *v9 = v47;
          }
          else
          {
            if ( a2 != 2097192 )
              return 43;
            v46 = *(_DWORD *)(a1 + 34380);
            result = 0;
            *v9 = v46;
          }
        }
        else
        {
          if ( a2 != 2097189 )
            return 43;
          v19 = *(_DWORD *)(a1 + 34232);
          result = 0;
          *v9 = v19;
        }
        return result;
      }
      if ( a2 == 3145733 )
      {
        v37 = 254;
        goto LABEL_98;
      }
      if ( a2 <= 0x300005 )
      {
        if ( a2 != 3145731 )
        {
          if ( a2 != 3145732 )
            return 43;
          v11 = (int *)(a1 + 1008);
          v12 = *v11;
          v13 = v11[1];
          result = 0;
          *v8 = v12;
          v8[1] = v13;
          return result;
        }
        v37 = 246;
LABEL_98:
        v34 = (int *)(a1 + 4 * v37);
        v35 = *v34;
        v36 = v34[1];
        result = 0;
        *v8 = v35;
        v8[1] = v36;
        return result;
      }
      if ( a2 != 3145734 )
      {
        v29 = 238;
        goto LABEL_95;
      }
      v30 = 129;
LABEL_97:
      v31 = (int *)(a1 + 8 * v30);
      v32 = *v31;
      v33 = v31[1];
      result = 0;
      *v8 = v32;
      v8[1] = v33;
      return result;
    }
    if ( a2 == 3145745 )
    {
      v27 = 130;
      goto LABEL_73;
    }
    if ( a2 > 0x300011 )
    {
      if ( a2 == 4194331 )
      {
        *v7 = 0;
        return 0;
      }
      if ( a2 > 0x40001B )
      {
        if ( (_UNKNOWN *)a2 == &unk_40001C )
        {
          *v7 = Curl_cookie_list(a1);
          return 0;
        }
        else
        {
          if ( (_UNKNOWN *)a2 != &unk_400022 )
            return 43;
          *v7 = (char **)(a1 + 34436);
          return 0;
        }
      }
      if ( a2 == 3145747 )
      {
        v30 = 131;
        goto LABEL_97;
      }
      if ( a2 != 3145761 )
        return 43;
      v27 = 128;
LABEL_73:
      v15 = (int *)(a1 + 8 * v27);
      v16 = *v15;
      v17 = v15[1];
      result = 0;
      *v8 = v16;
      v8[1] = v17;
      return result;
    }
    if ( a2 == 3145738 )
    {
      v40 = 250;
      goto LABEL_96;
    }
    if ( a2 < 0x30000A )
    {
      v29 = 248;
LABEL_95:
      v14 = (double)*(__int64 *)(a1 + 4 * v29);
      goto LABEL_66;
    }
    if ( a2 == 3145743 )
    {
      if ( (*(_DWORD *)(a1 + 976) & 0x40) != 0 )
      {
        v14 = (double)*(__int64 *)(a1 + 928);
        goto LABEL_66;
      }
    }
    else
    {
      if ( a2 != 3145744 )
        return 43;
      if ( (*(_DWORD *)(a1 + 976) & 0x20) != 0 )
      {
        v14 = (double)*(__int64 *)(a1 + 936);
LABEL_66:
        *(double *)v8 = v14;
        return 0;
      }
    }
    v14 = -1.0;
    goto LABEL_66;
  }
  if ( a2 == 2097163 )
  {
    v39 = *(_DWORD *)(a1 + 34304);
    result = 0;
    *v9 = v39;
    return result;
  }
  if ( a2 > 0x20000B )
  {
    if ( a2 == 2097174 )
    {
      v23 = *(_DWORD *)(a1 + 34288);
      result = 0;
      *v9 = v23;
    }
    else if ( a2 <= 0x200016 )
    {
      if ( a2 == 2097165 )
      {
        v26 = *(_DWORD *)(a1 + 504);
        result = 0;
        *v9 = v26;
      }
      else if ( a2 < 0x20000D )
      {
        v25 = *(_DWORD *)(a1 + 34308);
        result = 0;
        *v9 = v25;
      }
      else if ( a2 == 2097166 )
      {
        v24 = *(_DWORD *)(a1 + 34296);
        result = 0;
        *v9 = v24;
      }
      else
      {
        if ( a2 != 2097172 )
          return 43;
        v18 = *(_DWORD *)(a1 + 260);
        result = 0;
        *v9 = v18;
      }
    }
    else if ( a2 == 2097177 )
    {
      v21 = *(_DWORD *)(a1 + 34020);
      result = 0;
      *v9 = v21;
    }
    else if ( a2 > 0x200019 )
    {
      if ( a2 == 2097178 )
      {
        v48 = *(_DWORD *)(a1 + 34320);
        result = 0;
        *v9 = v48;
      }
      else
      {
        if ( a2 != 2097181 )
          return 43;
        *v9 = Curl_getconnectinfo(a1, 0);
        return 0;
      }
    }
    else
    {
      if ( a2 == 2097175 )
        v41 = *(_DWORD *)(a1 + 34316);
      else
        v41 = *(_DWORD *)(a1 + 34312);
      result = 0;
      *v9 = v41;
    }
  }
  else
  {
    if ( a2 == 1048607 )
    {
      v38 = *(char **)(a1 + 34328);
      result = 0;
      *v6 = v38;
      return result;
    }
    if ( a2 > 0x10001F )
    {
      if ( a2 == 1048612 )
      {
        v22 = *(char **)(a1 + 820);
        result = 0;
        *v6 = v22;
      }
      else if ( a2 > 0x100024 )
      {
        if ( a2 == 1048617 )
        {
          *v6 = (char *)(a1 + 34384);
          return 0;
        }
        else
        {
          if ( a2 != 2097154 )
            return 43;
          v45 = *(_DWORD *)(a1 + 34284);
          result = 0;
          *v9 = v45;
        }
      }
      else
      {
        if ( a2 != 1048608 )
          return 43;
        *v6 = (char *)(a1 + 34332);
        return 0;
      }
    }
    else
    {
      if ( a2 == 1048594 )
      {
        v42 = *(char **)(a1 + 34324);
LABEL_24:
        *v6 = v42;
        return 0;
      }
      if ( a2 <= 0x100012 )
      {
        if ( a2 == 1048577 )
        {
          v42 = *(char **)(a1 + 888);
          if ( !v42 )
            v42 = "";
          goto LABEL_24;
        }
        return 43;
      }
      if ( a2 == 1048597 )
      {
        v44 = *(char **)(a1 + 572);
        result = 0;
        *v6 = v44;
      }
      else
      {
        if ( a2 != 1048606 )
          return 43;
        v43 = *(char **)(a1 + 34176);
        result = 0;
        *v6 = v43;
      }
    }
  }
  return result;
}
