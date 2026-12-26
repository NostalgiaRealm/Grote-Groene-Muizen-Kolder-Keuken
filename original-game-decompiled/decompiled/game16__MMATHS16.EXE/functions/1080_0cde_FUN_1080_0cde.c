
/* ==== FUN_1080_0cde @ 1080:0cde ==== 
 * signature: undefined __stdcall16far FUN_1080_0cde(void)
 * body: 1080:0cde-1080:0d5a;1080:0d5c-1080:0d7e
 */

undefined4 __stdcall16far FUN_1080_0cde(undefined4 param_1,long *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  plVar3 = (long *)param_2;
  if (plVar3[1] != 0) {
    FUN_1410_083c(&local_6,unaff_SS,&local_a,unaff_SS,param_1,plVar3,uVar4);
    return CONCAT22(local_4,local_6);
  }
  if (plVar3[2] != 0) {
    local_4 = *(undefined2 *)((int)plVar3 + 10);
    local_a = 0xffffffff;
    puVar1 = (undefined2 *)((int)**(undefined4 **)(plVar3 + 2) + 0x28);
    uVar5 = (*(code *)*puVar1)();
    uVar2 = FUN_1410_0000(uVar5);
    *(undefined2 *)(plVar3 + 9) = uVar2;
    return local_a;
  }
  if (*param_2 != 0) {
    uVar5 = FUN_1080_0904(param_1,*param_2);
    return uVar5;
  }
  return 0;
}


