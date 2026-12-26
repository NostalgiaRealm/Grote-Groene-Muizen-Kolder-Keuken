
/* ==== FUN_004be2b0 @ 004be2b0 ==== 
 * signature: undefined4 __stdcall FUN_004be2b0(int param_1, int param_2)
 * body: 004be2b0-004be30d
 */

undefined4 FUN_004be2b0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  
  sVar4 = 0;
  uVar6 = 0;
  iVar1 = *(int *)(param_1 + 4);
  puVar2 = *(uint **)(iVar1 + 0x18);
  if ((puVar2 != (uint *)0x0) && (iVar3 = *(int *)(iVar1 + 0x24), iVar3 != 0)) {
    uVar5 = param_2 + *(int *)(iVar1 + 0x30);
    if (iVar3 == 1) {
      uVar5 = FUN_004a9bf0(puVar2,uVar5);
      sVar4 = (short)uVar5;
    }
    else if (iVar3 == 2) {
      uVar5 = FUN_004a9830(puVar2,uVar5);
      sVar4 = (short)uVar5;
    }
    if (sVar4 != 0) {
      uVar6 = 0x80040053;
    }
    return uVar6;
  }
  return 0x80040050;
}


