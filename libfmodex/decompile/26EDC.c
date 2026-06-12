/*
 * func-name: sub_26EDC
 * func-address: 0x26edc
 * export-type: decompile
 * callers: 0x24eb4, 0x27248, 0x2bc10, 0x2be24, 0x3bb74, 0x3be90, 0x3cbf4, 0x3f5e4, 0x3fa20, 0x3fea0, 0x40b4c, 0x54520, 0x5bab4, 0x5ebc0, 0x5f3a4, 0x6d738, 0x6df20, 0x744b0
 * callees: 0x212dc, 0x21390, 0x22d44, 0x26c50, 0x3a358, 0xadb74, 0xadb98
 */

int __fastcall sub_26EDC(_DWORD *a1, char a2)
{
  int v2; // r3
  int result; // r0
  int v6; // r3
  _DWORD *v7; // r1
  int v8; // r2
  int v9; // r3
  int *v10; // r7
  int v11; // r6
  int v12; // r3
  int v13; // r2
  __int64 v14; // r0
  int v15; // t1
  unsigned int v16; // r2
  _BYTE *v17; // r2
  _DWORD *v18; // r1
  int v19; // t1
  void (__fastcall *v20)(_DWORD, _DWORD, _DWORD, _DWORD); // r12
  int v21; // r7
  _DWORD *v22; // r9
  int v23; // r8
  int v24; // r3
  int v25; // r0
  int v26; // r2
  int v27; // t1
  int v28; // r6
  int v29; // r2
  _DWORD *v30; // r1
  int v31; // r0
  _BYTE v32[104]; // [sp+0h] [bp-68h] BYREF

  v2 = a1[18];
  if ( !v2 )
    return 36;
  result = *(_DWORD *)(v2 + 40) & 0x80;
  if ( result )
    return 0;
  if ( (a2 & 0x20) != 0 && a1[48] )
  {
    a1[35] |= 0x400u;
    return result;
  }
  if ( (a2 & 0x40) != 0 )
    sub_22D44((int)a1, 0);
  v6 = a1[17];
  if ( v6 > 0 )
  {
    v7 = a1;
    v8 = 0;
    do
    {
      v9 = v7[18];
      ++v8;
      ++v7;
      *(_DWORD *)(v9 + 40) = *(_DWORD *)(v9 + 40) & 0xFFFFFE0F | 0x80;
      v6 = a1[17];
    }
    while ( v6 > v8 );
  }
  if ( (a2 & 0x10) != 0 )
  {
    result = sub_26C50((int)a1, 0, 0, 0);
    if ( result )
      return result;
    v6 = a1[17];
  }
  if ( v6 <= 0 )
  {
LABEL_27:
    if ( (a2 & 2) != 0 )
    {
      a1[50] = 0;
      a1[48] = 0;
      a1[51] = 0;
      result = sub_212DC(a1);
      if ( result )
        return result;
      v6 = a1[17];
      v16 = a1[35] & 0xFFFFFFFB;
      a1[38] = -1;
      a1[57] = 0;
      a1[35] = v16;
    }
    else
    {
      v16 = a1[35];
    }
    a1[35] = v16 & 0xFFFFFE7F;
    if ( v6 > 0 )
    {
      v17 = v32;
      v18 = a1 + 17;
      do
      {
        v19 = v18[1];
        ++v18;
        *(_DWORD *)v17 = v19;
        v17 += 4;
      }
      while ( v17 != &v32[4 * v6] );
    }
    if ( (a2 & 8) != 0 )
    {
      v20 = (void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))a1[121];
      if ( v20 )
      {
        v20(a1[34], 0, 0, 0);
        v6 = a1[17];
      }
    }
    if ( v6 > 0 )
    {
      v21 = 0;
      v22 = a1 + 17;
      v23 = 0;
      while ( 1 )
      {
        v27 = v22[1];
        ++v22;
        v26 = v27;
        if ( (*(_DWORD *)(v27 + 40) & 0x40) != 0 )
        {
          v28 = *(_DWORD *)&v32[v21];
          if ( v26 == v28 )
            goto LABEL_38;
        }
        else
        {
          v28 = *(_DWORD *)&v32[v21];
        }
        if ( *(_DWORD *)(v28 + 28) )
        {
          if ( !(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v28 + 28) + 8))(*(_DWORD *)(v28 + 28)) )
          {
            v6 = a1[17];
            goto LABEL_46;
          }
          sub_ADB98(*(_DWORD *)(a1[16] + 23548));
          v24 = a1[16];
          *(_DWORD *)(v28 + 20) = 0;
          *(_DWORD *)(v28 + 28) = 0;
          v25 = *(_DWORD *)(v24 + 23548);
          *(_DWORD *)(v28 + 32) = 0;
          sub_ADB74(v25);
          v6 = a1[17];
LABEL_38:
          ++v23;
          v21 += 4;
          if ( v6 <= v23 )
            break;
        }
        else
        {
LABEL_46:
          ++v23;
          *(_DWORD *)(v28 + 20) = 0;
          *(_DWORD *)(v28 + 28) = 0;
          *(_DWORD *)(v28 + 32) = 0;
          v21 += 4;
          if ( v6 <= v23 )
            break;
        }
      }
    }
    if ( a1[38] == -1 )
    {
      v29 = a1[35] & 0x100;
      if ( !v29 )
      {
        if ( v6 > 0 )
        {
          v30 = a1 + 17;
          v31 = a1[35] & 0x100;
          do
          {
            ++v29;
            v30[1] = v31;
            ++v30;
          }
          while ( v6 > v29 );
        }
        if ( (a2 & 4) != 0 )
        {
          a1[40] = 0;
          a1[121] = 0;
        }
        if ( (a2 & 1) != 0 )
        {
          result = sub_21390((int)a1, 0);
          if ( result )
            return result;
        }
      }
    }
    if ( a1[86] && (a2 & 0x80) == 0 )
    {
      sub_3A358(a1[16] + 22356);
      a1[86] = 0;
      return 0;
    }
    return 0;
  }
  v10 = a1 + 18;
  v11 = 0;
  while ( 1 )
  {
    v15 = *v10++;
    result = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 56))(v15);
    if ( result )
      return result;
    v12 = *(_DWORD *)(*(v10 - 1) + 28);
    if ( v12 )
    {
      if ( !v11 )
        --*(_DWORD *)(*(_DWORD *)(v12 + 164) + 296);
      if ( !*(_DWORD *)(v12 + 296) )
      {
        v13 = a1[16];
        if ( v13 )
          v14 = *(_QWORD *)(v13 + 2016);
        else
          v14 = 0;
        *(_QWORD *)(v12 + 304) = v14;
      }
    }
    v6 = a1[17];
    if ( v6 <= ++v11 )
      goto LABEL_27;
  }
}
