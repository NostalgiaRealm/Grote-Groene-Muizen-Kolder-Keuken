
/* ==== FUN_004c5090 @ 004c5090 ==== 
 * signature: int __stdcall FUN_004c5090(int param_1, int param_2)
 * body: 004c5090-004c50d5
 */

int FUN_004c5090(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x36) = 1;
  *(int *)(param_1 + 0x3c) = param_2;
  piVar3 = (int *)FUN_004ab820(param_2);
  *(int **)(param_1 + 0x44) = piVar3;
  DAT_00512580 = '\x01' - (*(short *)(*piVar3 + 0x20) == 1);
  iVar1 = *(int *)(param_1 + 0x16);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_1 + 6) = uVar2;
  return iVar1 + 0x10;
}


