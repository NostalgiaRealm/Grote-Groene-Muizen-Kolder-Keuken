
/* ==== FUN_004a8df0 @ 004a8df0 ==== 
 * signature: undefined __stdcall FUN_004a8df0(undefined4 * param_1)
 * body: 004a8df0-004a8e62
 */

void FUN_004a8df0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
    FUN_00413e90(param_1,0xd);
    FUN_00413e90(param_1,5);
  }
  else {
    DAT_005125be = 0;
  }
  *(int *)((int)param_1 + 0x1a) = (int)DAT_005125be;
  if ((DAT_005125be == 0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
    if ((*(ushort *)(piVar1 + 3) & 0x800) != 0) {
      if (*(int *)((int)param_1 + 10) == 1) {
        *(ushort *)(piVar1 + 3) = *(ushort *)(piVar1 + 3) | 0x10;
      }
      FUN_00401190(piVar1,param_1[1]);
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 0xffffffff;
  }
  return;
}


