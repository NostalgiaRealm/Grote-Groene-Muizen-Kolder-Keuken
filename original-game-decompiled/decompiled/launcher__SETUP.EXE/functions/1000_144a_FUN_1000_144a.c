
/* ==== FUN_1000_144a @ 1000:144a ==== 
 * signature: undefined __cdecl16near FUN_1000_144a(void)
 * body: 1000:144a-1000:14b2
 */

void __cdecl16near FUN_1000_144a(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = param_2;
  GETWINDOWSDIRECTORY(unaff_CS,0x100,param_1);
  uVar4 = param_2;
  iVar1 = LSTRLEN(0x1020,param_1);
  pcVar3 = (char *)(iVar1 + param_1) + -1;
  if (*pcVar3 != '\\') {
    pcVar3 = (char *)(iVar1 + param_1);
  }
  iVar1 = 0;
  do {
    _WSPRINTF(0x1020,pcVar3,param_2,0x29ae,0x1000,iVar1,uVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar2 = FUN_1000_07f4(param_1,param_2,0);
  } while (iVar2 == 0);
  return;
}


