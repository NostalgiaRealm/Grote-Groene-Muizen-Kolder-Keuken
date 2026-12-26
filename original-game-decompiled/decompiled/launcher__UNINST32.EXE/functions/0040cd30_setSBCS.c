
/* ==== setSBCS @ 0040cd30 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 0040cd30-0040cd5b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00410a30;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00410b40 = 0;
  DAT_00410b34 = 0;
  DAT_00410b38 = 0;
  DAT_00410b44 = 0;
  DAT_00410b48 = 0;
  return;
}


