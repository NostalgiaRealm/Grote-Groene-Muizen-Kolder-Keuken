
/* ==== FUN_00427d40 @ 00427d40 ==== 
 * signature: undefined __stdcall FUN_00427d40(undefined4 * param_1, undefined1 param_2, uint param_3)
 * body: 00427d40-00427d9e
 */

void FUN_00427d40(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  for (; param_3 != 0; param_3 = param_3 - uVar3) {
    uVar1 = param_3;
    if (0xfffb < param_3) {
      uVar1 = 0xfffc;
    }
    uVar3 = uVar1 & 0xffff;
    puVar4 = param_1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      puVar4 = puVar4 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = param_2;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    param_1 = (undefined4 *)((int)param_1 + uVar3);
  }
  return;
}


