
/* ==== FUN_004fcfa0 @ 004fcfa0 ==== 
 * signature: undefined4 __stdcall FUN_004fcfa0(int * param_1)
 * body: 004fcfa0-004fcff1
 */

/* WARNING: Removing unreachable block (ram,0x004fcfb1) */

undefined4 FUN_004fcfa0(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  if (iVar3 == 2) {
    iVar4 = 1;
  }
  else if ((iVar3 < 3) || (0xe < iVar3)) {
    iVar4 = 0;
    iVar3 = 1;
  }
  else {
    iVar4 = 0;
  }
  pcVar1 = FUN_004fd000(iVar3);
  uVar2 = FUN_004fd020(pcVar1,iVar4);
  return uVar2;
}


