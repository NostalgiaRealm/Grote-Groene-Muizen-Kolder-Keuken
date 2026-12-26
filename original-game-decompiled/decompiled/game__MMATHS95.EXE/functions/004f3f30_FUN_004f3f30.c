
/* ==== FUN_004f3f30 @ 004f3f30 ==== 
 * signature: undefined2 __stdcall FUN_004f3f30(uint * param_1, int param_2)
 * body: 004f3f30-004f3fab
 */

undefined2 FUN_004f3f30(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = FUN_00410d10(param_1);
  iVar1 = *(int *)*param_1;
  uVar5 = param_2 - iVar1;
  if (0 < (int)uVar5) {
    puVar3 = FUN_00412590(param_1,uVar5 + iVar2);
    if (puVar3 == (uint *)0x0) {
      return DAT_0051bc2c;
    }
  }
  FID_conflict__memcpy((void *)(*param_1 + param_2),(void *)(*param_1 + iVar1),iVar2 - iVar1);
  if (0 < (int)uVar5) {
    puVar6 = (undefined4 *)(*param_1 + iVar1);
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  *(int *)*param_1 = param_2;
  return 0;
}


