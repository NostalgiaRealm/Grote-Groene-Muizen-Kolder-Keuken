
/* ==== FUN_004c8650 @ 004c8650 ==== 
 * signature: undefined __stdcall FUN_004c8650(short param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004c8650-004c86ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8650(short param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *local_4;
  
  local_4 = FUN_00416c50(param_1);
  if (DAT_005125be == 0) {
    puVar1 = param_3 + 1;
    *puVar1 = local_4;
    uVar3 = *local_4;
    uVar4 = param_2[1];
    *(undefined4 *)(uVar3 + 6) = *param_2;
    *(undefined4 *)(uVar3 + 10) = uVar4;
    uVar4 = *param_2;
    uVar2 = param_2[1];
    *(undefined2 *)(param_3 + 2) = 0x8000;
    *(undefined4 *)((int)param_3 + 10) = uVar4;
    *(undefined4 *)((int)param_3 + 0xe) = uVar2;
    uVar3 = FUN_00441ce0(uVar2,(undefined4 *)((int)param_3 + 10),puVar1);
    uVar4 = FUN_00412cc0(uVar3);
    *param_3 = uVar4;
    uVar4 = FUN_00414730();
    DAT_005125be = (short)uVar4;
    _DAT_005125f8 = uVar3;
    if (DAT_005125be != 0) {
      FUN_00451120((int *)&local_4);
      *(undefined2 *)(param_3 + 2) = 0;
      *puVar1 = 0;
      return;
    }
    FUN_004c79d0((undefined4 *)*param_3,*(short *)(param_3 + 2),(int *)*puVar1);
  }
  return;
}


