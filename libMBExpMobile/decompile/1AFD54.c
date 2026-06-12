/*
 * func-name: _ZN4SiteD0Ev
 * func-address: 0x1afd54
 * export-type: decompile
 * callers: none
 * callees: 0x1afc28, 0x352e0c
 */

void __fastcall Site::~Site(Site *this)
{
  Site::~Site(this);
  operator delete(this);
}
