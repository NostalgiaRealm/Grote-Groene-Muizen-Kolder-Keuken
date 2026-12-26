
/* ==== FUN_1160_027c @ 1160:027c ==== 
 * signature: undefined __stdcall16far FUN_1160_027c(void)
 * body: 1160:027c-1160:036f
 */

undefined4 * __stdcall16far
FUN_1160_027c(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined4 *param_5,
             undefined4 param_6)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  undefined2 unaff_SS;
  long local_2e [5];
  undefined1 local_1a [12];
  undefined4 *local_e;
  undefined2 local_a;
  int local_8;
  long *local_6;
  undefined2 uStack_4;
  
  local_2e[0] = -1;
  if ((param_5._2_2_ != 0 || (undefined4 *)param_5 != (undefined4 *)0x0) && (param_4 != 0)) {
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_5 + 0x10);
    piVar4 = *(int **)*(undefined4 *)((int)uVar3 + 4);
    if (0 < *piVar4) {
      plVar6 = (long *)((int *)piVar4 + 1);
      plVar7 = local_2e;
      for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
        plVar2 = plVar7;
        plVar7 = plVar7 + 1;
        plVar1 = plVar6;
        plVar6 = plVar6 + 1;
        *plVar2 = *plVar1;
      }
    }
  }
  if (local_2e[0] == -1) {
    FUN_1160_1018((int)param_6,(int)((ulong)param_6 >> 0x10),&local_6,unaff_SS,&uStack_4,unaff_SS,
                  local_1a,unaff_SS,param_1);
    FUN_1160_017e((int)_local_6,(int)((ulong)_local_6 >> 0x10),0,local_1a,unaff_SS,local_2e,unaff_SS
                 );
  }
  local_e = (undefined4 *)FUN_1130_05c4(param_3 * 0x14 + 2,0);
  if (local_e != (undefined4 *)0x0) {
    *(int *)*local_e = param_3;
    local_6 = (long *)((int)*local_e + 2);
    uStack_4 = (int)((ulong)*local_e >> 0x10);
    local_a = 0;
    if (0 < param_3) {
      local_8 = param_3;
      do {
        plVar7 = local_2e;
        plVar6 = local_6;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          plVar2 = plVar6;
          plVar6 = plVar6 + 1;
          plVar1 = plVar7;
          plVar7 = plVar7 + 1;
          *plVar2 = *plVar1;
        }
        local_6 = local_6 + 5;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  return local_e;
}


