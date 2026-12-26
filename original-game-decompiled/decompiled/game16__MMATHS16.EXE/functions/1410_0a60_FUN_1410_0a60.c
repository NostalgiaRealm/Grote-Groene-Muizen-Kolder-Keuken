
/* ==== FUN_1410_0a60 @ 1410:0a60 ==== 
 * signature: undefined __stdcall16far FUN_1410_0a60(void)
 * body: 1410:0a60-1410:0a7e;1410:0a80-1410:0aca;1410:0acc-1410:0aea
 */

undefined4 __stdcall16far FUN_1410_0a60(long *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if (plVar3[1] != 0) {
    return CONCAT22(*(undefined2 *)((int)plVar3 + 0x22),(int)plVar3[8]);
  }
  if (plVar3[2] != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)(plVar3 + 2) + 0x20);
    uVar5 = (*(code *)*puVar1)();
    uVar2 = FUN_1410_0000(uVar5);
    *(undefined2 *)(plVar3 + 9) = uVar2;
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    uVar5 = FUN_1388_1bfa(*param_1);
    return uVar5;
  }
  return 0;
}


