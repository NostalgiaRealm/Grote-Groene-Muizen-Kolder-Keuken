
/* ==== FUN_00410050 @ 00410050 ==== 
 * signature: uint __stdcall FUN_00410050(undefined4 param_1, short param_2)
 * body: 00410050-00410090
 */

uint FUN_00410050(undefined4 param_1,short param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_004011d0(param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((uint *)*piVar1 == (uint *)0x0) {
    return 0;
  }
  uVar2 = *(uint *)*piVar1;
  piVar1 = *(int **)(uVar2 + 4);
  if (piVar1 == (int *)0x0) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = FUN_00410120(DAT_00512618,piVar1,param_2);
  return uVar2;
}


