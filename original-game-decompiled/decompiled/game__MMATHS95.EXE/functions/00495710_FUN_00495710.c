
/* ==== FUN_00495710 @ 00495710 ==== 
 * signature: uint __stdcall FUN_00495710(uint * param_1, int param_2)
 * body: 00495710-0049574a
 */

uint FUN_00495710(uint *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (*(int *)(*param_1 + 8) - param_2) + -1;
  if (0 < iVar4) {
    iVar3 = param_2 * 0x10 + *param_1;
    FID_conflict__memcpy((void *)(iVar3 + 0x10),(void *)(iVar3 + 0x20),iVar4 * 0x10);
  }
  uVar2 = *param_1;
  piVar1 = (int *)(uVar2 + 8);
  *piVar1 = *piVar1 + -1;
  return uVar2 & 0xffff0000;
}


