
/* ==== FUN_004a0da0 @ 004a0da0 ==== 
 * signature: int __stdcall FUN_004a0da0(undefined4 param_1, int param_2)
 * body: 004a0da0-004a0e75
 */

int FUN_004a0da0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_4;
  
  iVar1 = param_2;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0x277:
    puVar4 = (undefined4 *)(param_2 + 0xc);
    iVar1 = FUN_004eb450(&param_1);
    iVar1 = FUN_0043bd60(iVar1,puVar4);
    return iVar1;
  case 0x278:
    iVar2 = FUN_004d2680(param_2,2,&local_4);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(iVar1 + 0xc);
      iVar1 = FUN_004eb530(&param_1,local_4);
      iVar1 = FUN_004d1dd0(iVar1,puVar4);
      return iVar1;
    }
    break;
  case 0x279:
    iVar2 = FUN_004d2680(param_2,2,&local_4);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(iVar1 + 0xc);
      uVar3 = FUN_004eb5a0(&param_1);
      iVar1 = FUN_0043bd60(uVar3,puVar4);
      return iVar1;
    }
    break;
  case 0x27a:
    iVar2 = FUN_004d2680(param_2,2,&local_4);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(iVar1 + 0xc);
      uVar3 = FUN_004eb5d0(&param_1);
      iVar2 = FUN_0043bd60(uVar3,puVar4);
    }
    break;
  default:
    return -0x7ffbf821;
  }
  return iVar2;
}


