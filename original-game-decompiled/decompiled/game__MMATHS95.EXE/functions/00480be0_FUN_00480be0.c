
/* ==== FUN_00480be0 @ 00480be0 ==== 
 * signature: int __stdcall FUN_00480be0(int * param_1)
 * body: 00480be0-00480c53
 */

int FUN_00480be0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(DAT_00512fec + 2) = 0;
    return 1;
  }
  uVar1 = *(uint *)*param_1;
  if ((uVar1 == 0x7fff) || (((uVar1 & 0xffff0000) == 0 && ((uVar1 & 0x8000) != 0)))) {
    if (DAT_005187ac == 0) {
      FUN_00480af0(*(int **)(DAT_00512fec + 2));
    }
    else {
      FUN_00480ab0(*(int **)(DAT_00512fec + 2));
    }
  }
  else {
    iVar2 = FUN_00480b40(param_1);
  }
  if (iVar2 != 0) {
    *(int **)(DAT_00512fec + 2) = param_1;
  }
  return iVar2;
}


