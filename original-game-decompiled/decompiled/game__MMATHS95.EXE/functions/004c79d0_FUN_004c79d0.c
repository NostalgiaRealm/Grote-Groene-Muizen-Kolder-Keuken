
/* ==== FUN_004c79d0 @ 004c79d0 ==== 
 * signature: undefined __stdcall FUN_004c79d0(undefined4 * param_1, short param_2, int * param_3)
 * body: 004c79d0-004c7a42
 */

void FUN_004c79d0(undefined4 *param_1,short param_2,int *param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_00402540((int)param_1);
  if (((-1 < param_2) || (param_3 == (int *)0x0)) || (*(short *)(*param_3 + 0x1e) != 0x10)) {
    puVar4 = (undefined4 *)*param_1;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    return;
  }
  sVar1 = *(short *)(*param_3 + 0x20);
  if (sVar1 == 0x10) {
    FUN_004c79a0((undefined2 *)*param_1,(int)uVar2 >> 1);
    return;
  }
  if (sVar1 != 0x20) {
    return;
  }
  FUN_004c7970((undefined4 *)*param_1,(int)uVar2 >> 2);
  return;
}


