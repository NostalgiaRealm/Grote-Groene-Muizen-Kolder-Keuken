
/* ==== FUN_004ad110 @ 004ad110 ==== 
 * signature: undefined4 __stdcall FUN_004ad110(LPCSTR param_1, undefined4 * param_2)
 * body: 004ad110-004ad177
 */

undefined4 FUN_004ad110(LPCSTR param_1,undefined4 *param_2)

{
  short sVar1;
  int *piVar2;
  undefined2 extraout_var;
  HFILE HVar3;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 uVar4;
  
  uVar5 = 0;
  puVar6 = (uint *)0x0;
  piVar2 = (int *)FUN_00459d60(param_1,0);
  sVar1 = (short)piVar2;
  if (sVar1 == -1) {
    uVar5 = 1;
  }
  else {
    puVar6 = FUN_004acd60(sVar1);
    if (puVar6 == (uint *)0x0) {
      uVar5 = 4;
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_004aceb0(*puVar6);
      *param_2 = piVar2;
      if (piVar2 == (int *)0x0) {
        uVar5 = 2;
      }
    }
  }
  uVar4 = (undefined2)((uint)piVar2 >> 0x10);
  if (puVar6 != (uint *)0x0) {
    FUN_0040b0f0(puVar6);
    uVar4 = extraout_var;
  }
  if (sVar1 != -1) {
    HVar3 = FUN_0044e3f0(sVar1);
    uVar4 = (undefined2)((uint)HVar3 >> 0x10);
  }
  return CONCAT22(uVar4,uVar5);
}


