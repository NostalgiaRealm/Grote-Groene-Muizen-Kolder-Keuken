
/* ==== FUN_0042a680 @ 0042a680 ==== 
 * signature: undefined __stdcall FUN_0042a680(int * param_1)
 * body: 0042a680-0042a6f4
 */

void FUN_0042a680(int *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (uint *)*puVar1;
  if (*(short *)((int)param_1 + 6) != 0) {
    puVar3 = (undefined4 *)FUN_00412ce0((short)param_1[1]);
    if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
      FUN_004c0f70((int)puVar1,(undefined4 *)*puVar3);
    }
    if ((puVar3[1] != 0) && (puVar2 != (uint *)0x0)) {
      FUN_004e8d20(DAT_00512618,*(uint **)(*puVar2 + 4));
      *(undefined4 *)(*puVar2 + 4) = 0;
    }
  }
  *(undefined2 *)(param_1 + 2) = 0xd;
  FUN_00407b50(param_1);
  FUN_004292d0(puVar2);
  FUN_0042a4d0(param_1[1],(undefined4 *)*param_1);
  return;
}


