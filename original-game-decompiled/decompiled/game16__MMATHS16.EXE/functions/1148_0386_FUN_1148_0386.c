
/* ==== FUN_1148_0386 @ 1148:0386 ==== 
 * signature: undefined __stdcall16far FUN_1148_0386(void)
 * body: 1148:0386-1148:0405
 */

long * __stdcall16far FUN_1148_0386(long param_1,int *param_2,undefined2 param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined4 local_12;
  long local_6;
  
  iVar3 = 0;
  plVar4 = (long *)0x0;
  local_12 = (int *)CONCAT22(param_3,param_2);
  uVar2 = FUN_1068_0574(param_2,param_3);
  local_6 = CONCAT22(iVar3 - (uint)(uVar2 < 6),uVar2 - 6) / 0x4d2;
  plVar5 = plVar4;
  if ((-1 < local_6) &&
     ((plVar1 = (long *)(*local_12 + 6), 0xffff < local_6 || ((int)local_6 != 0)))) {
    do {
      plVar5 = plVar1;
      if (param_1 <= *plVar5) {
        return plVar4;
      }
      local_6 = local_6 + -1;
      plVar1 = (long *)((int)plVar5 + 0x4d2);
      plVar4 = plVar5;
    } while (0 < local_6);
  }
  return plVar5;
}


