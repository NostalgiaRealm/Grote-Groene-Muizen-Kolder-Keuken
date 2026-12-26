
/* ==== FUN_004f5cf0 @ 004f5cf0 ==== 
 * signature: undefined __stdcall FUN_004f5cf0(undefined4 * param_1)
 * body: 004f5cf0-004f5dba
 */

void FUN_004f5cf0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*param_1;
  }
  piVar1 = (int *)*puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_004f66e0((int)puVar4);
    piVar2 = (int *)puVar4[9];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      puVar4[9] = 0;
    }
    if ((puVar4[5] != 0) && (piVar2 = (int *)puVar4[2], piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x34))(piVar2,puVar4[5],puVar4[6]);
    }
    if (puVar4[2] != 0) {
      do {
        iVar3 = (**(code **)(*(int *)puVar4[2] + 8))((int *)puVar4[2]);
      } while (iVar3 != 0);
      puVar4[2] = 0;
    }
    if (puVar4[1] != 0) {
      do {
        iVar3 = (**(code **)(*(int *)puVar4[1] + 8))((int *)puVar4[1]);
      } while (iVar3 != 0);
      puVar4[1] = 0;
    }
    FUN_004f6d30(puVar4 + 4,piVar1);
    FUN_004fa760((int)puVar4);
    (**(code **)(*piVar1 + 0x10))(piVar1,puVar4[5]);
    FUN_004f9d40(puVar4 + 6);
    (**(code **)(*piVar1 + 0x10))(piVar1,puVar4);
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_1 = 0;
  }
  return;
}


