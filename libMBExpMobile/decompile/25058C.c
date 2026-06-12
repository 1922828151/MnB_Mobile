/*
 * func-name: _ZN17CMyD3DApplication23update_graphic_settingsEv
 * func-address: 0x25058c
 * export-type: decompile
 * callers: none
 * callees: 0xcae08, 0xcb30c
 */

int __fastcall CMyD3DApplication::update_graphic_settings(CMyD3DApplication *this)
{
  CD3DApplication::Cleanup3DEnvironment(this);
  return CD3DApplication::Initialize3DEnvironment(this);
}
