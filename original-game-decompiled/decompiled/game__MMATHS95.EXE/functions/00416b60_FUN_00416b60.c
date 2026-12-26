
/* ==== FUN_00416b60 @ 00416b60 ==== 
 * signature: undefined __stdcall FUN_00416b60(int * param_1, short param_2)
 * body: 00416b60-00416c08
 */

void FUN_00416b60(int *param_1,short param_2)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  
  iVar1 = *(int *)*param_1;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x12) = 0;
  *(short *)(iVar1 + 0x20) = param_2;
  *(undefined4 *)(iVar1 + 0x26) = 0;
  *(undefined4 *)(iVar1 + 0x2e) = 0;
  if (param_2 < 0x10) {
    *(undefined2 *)(iVar1 + 0x1e) = 0;
    *(undefined2 *)(iVar1 + 0x22) = 1;
    *(short *)(iVar1 + 0x24) = param_2;
    piVar3 = FUN_00416c10(param_2);
    *(int **)(iVar1 + 0x2a) = piVar3;
    return;
  }
  *(undefined2 *)(iVar1 + 0x1e) = 0x10;
  *(undefined2 *)(iVar1 + 0x22) = 3;
  *(undefined2 *)(iVar1 + 0x24) = 5;
  if (param_2 != 0x10) {
    *(undefined2 *)(iVar1 + 0x24) = 8;
  }
  if (DAT_00512550 == (undefined4 *)0x0) {
    uVar2 = FUN_00411670(0);
    DAT_00512550 = FUN_004f4980(0x10);
    FUN_00411670(uVar2);
    if (DAT_00512550 == (undefined4 *)0x0) {
      FUN_00451120(param_1);
      return;
    }
  }
  *(undefined4 **)(iVar1 + 0x2a) = DAT_00512550;
  return;
}


