
/* ==== FUN_1078_1d74 @ 1078:1d74 ==== 
 * signature: undefined __stdcall16far FUN_1078_1d74(void)
 * body: 1078:1d74-1078:1da2;1078:1da4-1078:1e18;1078:1e1a-1078:1e36;1078:1e38-1078:1e3e
 */

undefined2 __stdcall16far FUN_1078_1d74(long param_1,undefined4 param_2,long *param_3)

{
  undefined2 *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (((long *)param_3)[1] == 0) {
    if (((long *)param_3)[2] == 0) {
      if (*param_3 == 0) {
        return 0;
      }
      uVar4 = FUN_1078_16f6(param_1,param_2,*param_3);
      return uVar4;
    }
    puVar1 = (undefined2 *)((int)**(undefined4 **)((long *)param_3 + 2) + 0x14);
    uVar5 = (*(code *)*puVar1)();
    uVar4 = FUN_1410_0000(uVar5);
  }
  else {
    if (param_1 <= ((long *)param_3)[6] - ((long *)param_3)[8]) {
      uVar3 = *(uint *)((long *)param_3 + 7) + *(uint *)((long *)param_3 + 8);
      puVar2 = (uint *)((long *)param_3)[1];
      FUN_1120_0d42(param_1,param_2,uVar3 + *puVar2,
                    (*(int *)((int)(long *)param_3 + 0x1e) + *(int *)((int)(long *)param_3 + 0x22) +
                     (uint)CARRY2(*(uint *)((long *)param_3 + 7),*(uint *)((long *)param_3 + 8)) +
                    (uint)CARRY2(uVar3,*puVar2)) * 0x1000 + ((uint *)puVar2)[1]);
      ((long *)param_3)[8] = ((long *)param_3)[8] + param_1;
      return 0;
    }
    uVar4 = 0xce;
  }
  *(undefined2 *)((long *)param_3 + 9) = uVar4;
  return uVar4;
}


