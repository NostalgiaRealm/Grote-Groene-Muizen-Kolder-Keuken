
/* ==== FUN_1600_2d62 @ 1600:2d62 ==== 
 * signature: undefined __stdcall16far FUN_1600_2d62(void)
 * body: 1600:2d62-1600:2db8
 */

undefined4 __stdcall16far FUN_1600_2d62(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (DAT_1610_09ea != (undefined4 *)0x0) {
    piVar1 = (int *)*DAT_1610_09ea;
    uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
    iVar4 = *piVar1;
    piVar3 = (int *)piVar1 + 1;
    iVar2 = *piVar1;
    while (0 < iVar2) {
      if (*piVar3 == param_1) {
        return CONCAT22(piVar3[2],piVar3[1]);
      }
      piVar3 = piVar3 + 3;
      iVar4 = iVar4 + -1;
      iVar2 = iVar4;
    }
  }
  return 0;
}


