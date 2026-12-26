
/* ==== FUN_1500_3834 @ 1500:3834 ==== 
 * signature: undefined __stdcall16far FUN_1500_3834(void)
 * body: 1500:3834-1500:388c;1500:388e-1500:3895
 */

uint __stdcall16far FUN_1500_3834(long *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  uint in_AX;
  uint uVar3;
  
  if (*param_1 == 6) {
    piVar2 = *(int **)param_1[1];
    iVar1 = *piVar2;
    in_AX = ((int *)piVar2)[1];
    if (((((iVar1 == 0x56b0) && (uVar3 = 0x56b0, in_AX == 0x1608)) ||
         ((uVar3 = in_AX, iVar1 == 0x56e0 && (in_AX == 0x1608)))) ||
        ((iVar1 == 0x5710 && (in_AX == 0x1608)))) || ((iVar1 == 0x5740 && (in_AX == 0x1608)))) {
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  return in_AX & 0xff00;
}


