
/* ==== FUN_1410_04fe @ 1410:04fe ==== 
 * signature: undefined __stdcall16far FUN_1410_04fe(void)
 * body: 1410:04fe-1410:0571
 */

undefined2 __stdcall16far FUN_1410_04fe(long param_1,long *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  plVar3 = (long *)param_2;
  if (plVar3[1] == 0) {
    if (plVar3[2] != 0) {
      puVar1 = (undefined2 *)((int)**(undefined4 **)(plVar3 + 2) + 0x24);
      uVar5 = (*(code *)*puVar1)();
      uVar2 = FUN_1410_0000(uVar5);
      *(undefined2 *)(plVar3 + 9) = uVar2;
      return uVar2;
    }
    if (*param_2 != 0) {
      uVar4 = FUN_1388_1afa(param_1,*param_2);
      return uVar4;
    }
  }
  else {
    plVar3[8] = param_1;
  }
  return 0;
}


