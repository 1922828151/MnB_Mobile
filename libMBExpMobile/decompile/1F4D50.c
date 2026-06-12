/*
 * func-name: _ZN19rglResource_manager11get_textureERK9rglStringb
 * func-address: 0x1f4d50
 * export-type: decompile
 * callers: 0x1f4d50, 0x1f6528, 0x200334
 * callees: 0x512bc, 0x1f4d50, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e318, 0x20e59c, 0x2133ac
 */

int __fastcall rglResource_manager::get_texture(rglResource_manager *this, const rglString *a2, int a3)
{
  int *v6; // r5
  int v7; // r7
  int v8; // t1
  int *v9; // r5
  int v10; // t1
  int *v11; // r5
  int v12; // t1
  int *v13; // r5
  int v14; // t1
  const char *v15; // r0
  _BYTE v17[144]; // [sp+0h] [bp-240h] BYREF
  _BYTE v18[144]; // [sp+90h] [bp-1B0h] BYREF
  _BYTE v19[144]; // [sp+120h] [bp-120h] BYREF
  _BYTE v20[144]; // [sp+1B0h] [bp-90h] BYREF
  _BYTE v21[144]; // [sp+240h] [bp+0h] BYREF
  _BYTE v22[144]; // [sp+2D0h] [bp+90h] BYREF
  _BYTE v23[148]; // [sp+360h] [bp+120h] BYREF

  rglString::rglString((rglString *)v21, ".dds");
  rglString::operator+(v22, a2, v21);
  rglString::~rglString((rglString *)v21);
  v6 = (int *)*((_DWORD *)this + 272);
  while ( v6 != *((int **)this + 273) )
  {
    if ( rglString::same_as((rglString *)(*v6 + 4), (const rglString *)v22) )
    {
      v8 = *v6++;
      v7 = v8;
      if ( v8 )
        goto LABEL_28;
    }
    else
    {
      ++v6;
    }
  }
  rglString::operator=(v22, a2);
  v9 = (int *)*((_DWORD *)this + 272);
  while ( v9 != *((int **)this + 273) )
  {
    if ( rglString::same_as((rglString *)(*v9 + 4), (const rglString *)v22) )
    {
      v10 = *v9++;
      v7 = v10;
      if ( v10 )
        goto LABEL_28;
    }
    else
    {
      ++v9;
    }
  }
  rglString::rglString((rglString *)v19, ".jpg");
  rglString::operator+(v20, a2, v19);
  rglString::operator=(v22, v20);
  rglString::~rglString((rglString *)v20);
  rglString::~rglString((rglString *)v19);
  v11 = (int *)*((_DWORD *)this + 272);
  while ( v11 != *((int **)this + 273) )
  {
    if ( rglString::same_as((rglString *)(*v11 + 4), (const rglString *)v22) )
    {
      v12 = *v11++;
      v7 = v12;
      if ( v12 )
        goto LABEL_28;
    }
    else
    {
      ++v11;
    }
  }
  rglString::rglString((rglString *)v17, ".tga");
  rglString::operator+(v18, a2, v17);
  rglString::operator=(v22, v18);
  rglString::~rglString((rglString *)v18);
  rglString::~rglString((rglString *)v17);
  v13 = (int *)*((_DWORD *)this + 272);
  while ( v13 != *((int **)this + 273) )
  {
    if ( rglString::same_as((rglString *)(*v13 + 4), (const rglString *)v22) )
    {
      v14 = *v13++;
      v7 = v14;
      if ( v14 )
        goto LABEL_28;
    }
    else
    {
      ++v13;
    }
  }
  v7 = 0;
  if ( a3 == 1 )
  {
    v15 = (const char *)rglString::char_p(a2);
    rgl_warning("get_object failed for texture: %s", v15);
    v7 = *((_DWORD *)this + 313);
    if ( !v7 )
    {
      rglString::rglString((rglString *)v23, "cursor");
      *((_DWORD *)this + 313) = rglResource_manager::get_texture(this, (const rglString *)v23, 1);
      rglString::~rglString((rglString *)v23);
      v7 = *((_DWORD *)this + 313);
    }
  }
LABEL_28:
  rglString::~rglString((rglString *)v22);
  return v7;
}
