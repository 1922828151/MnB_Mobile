/*
 * func-name: _ZN15Network_manager19is_local_ip_addressERK9rglString
 * func-address: 0x152010
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e490
 */

int __fastcall Network_manager::is_local_ip_address(Network_manager *this, const rglString *a2)
{
  int v3; // r4
  int v5; // r6
  int v6; // r7
  int v7; // r6
  _BYTE v8[144]; // [sp+0h] [bp-BF8h] BYREF
  _BYTE v9[144]; // [sp+90h] [bp-B68h] BYREF
  _BYTE v10[144]; // [sp+120h] [bp-AD8h] BYREF
  _BYTE v11[144]; // [sp+1B0h] [bp-A48h] BYREF
  _BYTE v12[144]; // [sp+240h] [bp-9B8h] BYREF
  _BYTE v13[144]; // [sp+2D0h] [bp-928h] BYREF
  _BYTE v14[144]; // [sp+360h] [bp-898h] BYREF
  _BYTE v15[144]; // [sp+3F0h] [bp-808h] BYREF
  _BYTE v16[144]; // [sp+480h] [bp-778h] BYREF
  _BYTE v17[144]; // [sp+510h] [bp-6E8h] BYREF
  _BYTE v18[144]; // [sp+5A0h] [bp-658h] BYREF
  _BYTE v19[144]; // [sp+630h] [bp-5C8h] BYREF
  _BYTE v20[144]; // [sp+6C0h] [bp-538h] BYREF
  _BYTE v21[144]; // [sp+750h] [bp-4A8h] BYREF
  _BYTE v22[144]; // [sp+7E0h] [bp-418h] BYREF
  _BYTE v23[144]; // [sp+870h] [bp-388h] BYREF
  _BYTE v24[144]; // [sp+900h] [bp-2F8h] BYREF
  _BYTE v25[144]; // [sp+990h] [bp-268h] BYREF
  _BYTE v26[144]; // [sp+A20h] [bp-1D8h] BYREF
  _BYTE v27[144]; // [sp+AB0h] [bp-148h] BYREF
  _BYTE v28[148]; // [sp+B40h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v28, "192.168.");
  if ( rglString::begins_with(a2, (const rglString *)v28) == 1 )
    goto LABEL_6;
  rglString::rglString((rglString *)v27, "10.");
  if ( rglString::begins_with(a2, (const rglString *)v27) )
  {
LABEL_5:
    rglString::~rglString((rglString *)v27);
LABEL_6:
    rglString::~rglString((rglString *)v28);
    return 1;
  }
  rglString::rglString((rglString *)v26, "169.254.");
  if ( rglString::begins_with(a2, (const rglString *)v26) )
  {
    rglString::~rglString((rglString *)v26);
    goto LABEL_5;
  }
  rglString::rglString((rglString *)v25, "127.0.0.1");
  v5 = rglString::begins_with(a2, (const rglString *)v25);
  rglString::~rglString((rglString *)v25);
  rglString::~rglString((rglString *)v26);
  rglString::~rglString((rglString *)v27);
  rglString::~rglString((rglString *)v28);
  v3 = 1;
  if ( v5 )
    return v3;
  rglString::rglString((rglString *)v24, "172.");
  v6 = rglString::begins_with(a2, (const rglString *)v24);
  rglString::~rglString((rglString *)v24);
  if ( v6 != 1 )
    return 0;
  rglString::rglString((rglString *)v23, "172.16.");
  if ( rglString::begins_with(a2, (const rglString *)v23) )
  {
LABEL_33:
    rglString::~rglString((rglString *)v23);
    return v3;
  }
  rglString::rglString((rglString *)v22, "172.17.");
  if ( rglString::begins_with(a2, (const rglString *)v22) )
  {
LABEL_32:
    rglString::~rglString((rglString *)v22);
    goto LABEL_33;
  }
  rglString::rglString((rglString *)v21, "172.18.");
  if ( rglString::begins_with(a2, (const rglString *)v21) == 1 )
  {
LABEL_31:
    rglString::~rglString((rglString *)v21);
    goto LABEL_32;
  }
  rglString::rglString((rglString *)v20, "172.19.");
  if ( rglString::begins_with(a2, (const rglString *)v20) == 1 )
  {
LABEL_30:
    rglString::~rglString((rglString *)v20);
    goto LABEL_31;
  }
  rglString::rglString((rglString *)v19, "172.20.");
  if ( rglString::begins_with(a2, (const rglString *)v19) == 1 )
  {
LABEL_29:
    rglString::~rglString((rglString *)v19);
    goto LABEL_30;
  }
  rglString::rglString((rglString *)v18, "172.21.");
  if ( rglString::begins_with(a2, (const rglString *)v18) == 1 )
  {
LABEL_28:
    rglString::~rglString((rglString *)v18);
    goto LABEL_29;
  }
  rglString::rglString((rglString *)v17, "172.22.");
  if ( rglString::begins_with(a2, (const rglString *)v17) == 1 )
  {
LABEL_27:
    rglString::~rglString((rglString *)v17);
    goto LABEL_28;
  }
  rglString::rglString((rglString *)v16, "172.23.");
  if ( rglString::begins_with(a2, (const rglString *)v16) == 1 )
  {
LABEL_26:
    rglString::~rglString((rglString *)v16);
    goto LABEL_27;
  }
  rglString::rglString((rglString *)v15, "172.24.");
  if ( rglString::begins_with(a2, (const rglString *)v15) == 1 )
  {
LABEL_25:
    rglString::~rglString((rglString *)v15);
    goto LABEL_26;
  }
  rglString::rglString((rglString *)v14, "172.25.");
  if ( rglString::begins_with(a2, (const rglString *)v14) == 1 )
  {
LABEL_24:
    rglString::~rglString((rglString *)v14);
    goto LABEL_25;
  }
  rglString::rglString((rglString *)v13, "172.26.");
  if ( rglString::begins_with(a2, (const rglString *)v13) )
  {
LABEL_23:
    rglString::~rglString((rglString *)v13);
    goto LABEL_24;
  }
  rglString::rglString((rglString *)v12, "172.27.");
  if ( rglString::begins_with(a2, (const rglString *)v12) == 1 )
  {
    rglString::~rglString((rglString *)v12);
    goto LABEL_23;
  }
  rglString::rglString((rglString *)v11, "172.28.");
  v3 = 1;
  v7 = 1;
  if ( !rglString::begins_with(a2, (const rglString *)v11) )
  {
    rglString::rglString((rglString *)v10, "172.29.");
    if ( rglString::begins_with(a2, (const rglString *)v10) == 1 )
    {
      rglString::~rglString((rglString *)v10);
      v7 = 1;
    }
    else
    {
      rglString::rglString((rglString *)v9, "172.30.");
      v7 = 1;
      if ( !rglString::begins_with(a2, (const rglString *)v9) )
      {
        rglString::rglString((rglString *)v8, "172.31.");
        v7 = rglString::begins_with(a2, (const rglString *)v8);
        rglString::~rglString((rglString *)v8);
      }
      rglString::~rglString((rglString *)v9);
      rglString::~rglString((rglString *)v10);
    }
  }
  rglString::~rglString((rglString *)v11);
  rglString::~rglString((rglString *)v12);
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v15);
  rglString::~rglString((rglString *)v16);
  rglString::~rglString((rglString *)v17);
  rglString::~rglString((rglString *)v18);
  rglString::~rglString((rglString *)v19);
  rglString::~rglString((rglString *)v20);
  rglString::~rglString((rglString *)v21);
  rglString::~rglString((rglString *)v22);
  rglString::~rglString((rglString *)v23);
  if ( !v7 )
    return 0;
  return v3;
}
