
/* ==== FUN_00407ca0 @ 00407ca0 ==== 
 * signature: undefined __stdcall FUN_00407ca0(undefined4 * param_1)
 * body: 00407ca0-00407d8e
 */

void FUN_00407ca0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)*param_1;
  switch(*(undefined2 *)(param_1 + 2)) {
  case 8:
    if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
      FUN_00413e90(param_1,5);
      if (DAT_005125be == 0) {
        *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
      }
    }
    else {
      DAT_005125be = 0;
    }
    *(int *)((int)param_1 + 0x1a) = (int)DAT_005125be;
    if (((*(ushort *)(piVar1 + 3) & 0x800) != 0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
      if (*(int *)((int)param_1 + 10) == 1) {
        *(ushort *)(piVar1 + 3) = *(ushort *)(piVar1 + 3) | 0x10;
      }
      FUN_00401190(piVar1,param_1[1]);
      return;
    }
    break;
  case 9:
    FUN_00413e90(param_1,0xd);
    return;
  case 0x12:
    if ((*(byte *)((int)piVar1 + 0xd) & 8) != 0) {
      FUN_004012e0(piVar1,param_1[1],(short)*(undefined4 *)((int)param_1 + 10));
      return;
    }
    break;
  case 0x13:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    if ((*(ushort *)(piVar1 + 3) & 0x800) == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 1;
      return;
    }
    if ((*(ushort *)(piVar1 + 3) & 0x14) == 0) {
      if ((int *)*piVar1 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(*(int *)*piVar1 + 0xc) & 0xc;
      }
      if (uVar2 != 4) {
        *(undefined4 *)((int)param_1 + 0x1a) = 1;
      }
    }
  }
  return;
}


