
/* ==== FUN_00502c86 @ 00502c86 ==== 
 * signature: int __stdcall FUN_00502c86(void)
 * body: 00502c86-00502cca
 */

int FUN_00502c86(void)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_004fd1c3((uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}


