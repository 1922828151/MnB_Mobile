/*
 * func-name: sub_5A488
 * func-address: 0x5a488
 * export-type: decompile
 * callers: 0x5b210
 * callees: none
 */

int __fastcall sub_5A488(int a1, __int16 a2, int a3, _DWORD *a4)
{
  int v4; // r5
  int v5; // r8
  unsigned __int8 *v6; // r12
  int v7; // r4
  unsigned int v8; // r6
  float v9; // s15
  unsigned int v10; // r5
  bool v11; // cc
  float v12; // s14
  int v13; // r7
  int v14; // r6
  int v15; // r8

  v4 = 0;
  *a4 = 0;
  v5 = *(_DWORD *)(a1 + 652);
  if ( v5 <= 0 )
    return 37;
  v6 = *(unsigned __int8 **)(a1 + 656);
  v7 = 0;
  do
  {
    while ( (v6[4] | (v6[5] << 8)) != a3 )
    {
LABEL_3:
      ++v7;
      v6 += 12;
      if ( v5 <= v7 )
        goto LABEL_18;
    }
    v8 = *v6 | (v6[1] << 8);
    if ( v8 == 5 )
    {
      if ( (a2 & 0x20) == 0 )
        goto LABEL_3;
      goto LABEL_11;
    }
    if ( v8 > 5 )
    {
      if ( v8 == 135 )
      {
        if ( (a2 & 0x100) == 0 )
          goto LABEL_3;
      }
      else if ( v8 <= 0x87 )
      {
        if ( v8 == 6 )
        {
          if ( (a2 & 0x40) == 0 )
            goto LABEL_3;
        }
        else if ( v8 == 129 && (a2 & 0x80) == 0 )
        {
          goto LABEL_3;
        }
      }
      else if ( v8 == 138 )
      {
        if ( (a2 & 0x200) == 0 )
          goto LABEL_3;
      }
      else if ( v8 == 139 && (a2 & 0x400) == 0 )
      {
        goto LABEL_3;
      }
      goto LABEL_11;
    }
    if ( v8 == 2 )
    {
      if ( (a2 & 4) == 0 )
        goto LABEL_3;
      v9 = (float)*(unsigned __int8 *)(a1 + 648) * 0.0078125;
    }
    else
    {
      if ( v8 <= 2 )
      {
        if ( v8 )
        {
          if ( (a2 & 2) == 0 )
            goto LABEL_3;
        }
        else if ( (a2 & 1) == 0 )
        {
          goto LABEL_3;
        }
LABEL_11:
        v9 = 1.0;
        v10 = v6[2] | (v6[3] << 8);
        v11 = v10 > 0x81;
        if ( v10 == 129 )
          goto LABEL_46;
        goto LABEL_12;
      }
      if ( v8 != 3 )
      {
        if ( (a2 & 0x10) == 0 )
          goto LABEL_3;
        goto LABEL_11;
      }
      if ( (a2 & 8) == 0 )
        goto LABEL_3;
      v9 = (float)*(unsigned __int8 *)(a1 + 640) * 0.0078125;
    }
    v10 = v6[2] | (v6[3] << 8);
    v11 = v10 > 0x81;
    if ( v10 == 129 )
    {
LABEL_46:
      v12 = (float)*(int *)(*(_DWORD *)(a1 + 688) + 752) * 0.0078125;
      goto LABEL_16;
    }
LABEL_12:
    if ( v11 )
    {
      switch ( v10 )
      {
        case 0x8Au:
          v12 = (float)*(int *)(*(_DWORD *)(a1 + 688) + 760) * 0.0078125;
          break;
        case 0x8Bu:
          v12 = (float)*(int *)(*(_DWORD *)(a1 + 688) + 764) * 0.0078125;
          break;
        case 0x87u:
          v12 = (float)*(int *)(*(_DWORD *)(a1 + 688) + 756) * 0.0078125;
          break;
        default:
LABEL_15:
          v12 = 1.0;
          break;
      }
    }
    else if ( v10 == 2 )
    {
      v12 = (float)*(unsigned __int8 *)(a1 + 648) * 0.0078125;
    }
    else
    {
      if ( v10 != 3 )
        goto LABEL_15;
      v12 = (float)*(unsigned __int8 *)(a1 + 640) * 0.0078125;
    }
LABEL_16:
    v4 = v6[6] | (v6[7] << 8);
    if ( v4 == 1 )
      goto LABEL_3;
    ++v7;
    v4 = 1;
    v13 = v6[10];
    v14 = v6[11];
    v15 = v6[8] | (v6[9] << 8);
    v6 += 12;
    *a4 += (int)(float)((float)(v9 * (float)(v15 | (v13 << 16) | (v14 << 24))) * v12);
    v5 = *(_DWORD *)(a1 + 652);
  }
  while ( v5 > v7 );
LABEL_18:
  if ( v4 )
    return 0;
  return 37;
}
