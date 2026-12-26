
/* ==== FUN_1410_0572 @ 1410:0572 ==== 
 * signature: undefined __stdcall16far FUN_1410_0572(void)
 * body: 1410:0572-1410:059a;1410:059c-1410:0606;1410:0608-1410:0626
 */

undefined4 __stdcall16far FUN_1410_0572(long *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (param_1[1] != 0) {
    if (-1 < *(int *)((int)param_1 + 0x22)) {
      return CONCAT22(*(undefined2 *)((int)param_1 + 0x22),(int)param_1[8]);
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)param_1[1] >> 0x10);
    iVar3 = (int)*(undefined4 *)param_1[1];
    uVar1 = *(uint *)(iVar3 + 8);
    return CONCAT22((*(int *)(iVar3 + 10) - *(int *)((int)param_1 + 0x1e)) -
                    (uint)(uVar1 < *(uint *)(param_1 + 7)),uVar1 - *(uint *)(param_1 + 7));
  }
  if (param_1[2] != 0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(param_1 + 2) + 0x20);
    uVar5 = (*(code *)*puVar2)();
    uVar4 = FUN_1410_0000(uVar5);
    *(undefined2 *)(param_1 + 9) = uVar4;
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    uVar5 = FUN_1388_1b10(*param_1);
    return uVar5;
  }
  return 0;
}


