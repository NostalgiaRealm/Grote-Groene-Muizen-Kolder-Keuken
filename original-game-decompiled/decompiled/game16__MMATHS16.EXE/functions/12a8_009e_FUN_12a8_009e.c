
/* ==== FUN_12a8_009e @ 12a8:009e ==== 
 * signature: undefined __stdcall16far FUN_12a8_009e(void)
 * body: 12a8:009e-12a8:01eb
 */

long * __stdcall16far
FUN_12a8_009e(undefined2 param_1,undefined2 param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long *plVar4;
  undefined2 uVar5;
  int local_a;
  undefined4 *local_8;
  int local_4;
  
  uVar5 = 0x1610;
  plVar4 = (long *)FUN_1138_0044((param_5 + 1) * 0x10,0);
  if ((plVar4 != (long *)0x0) && (*plVar4 != 0)) {
    *(int *)*plVar4 = param_5;
    *(undefined4 *)((int)*plVar4 + 2) = 0;
    *(undefined4 *)((int)*plVar4 + 8) = 0;
    *(undefined4 *)((int)*plVar4 + 0xc) = 0;
    if (param_4 != 0 || param_3 != (int *)0x0) {
      local_8 = (undefined4 *)*param_3;
      iVar2 = param_3[1];
      *(undefined4 *)((int)*plVar4 + 0xc) = *local_8;
      local_a = *(int *)((int)local_8 + 6) + 1;
      if (param_5 < local_a) {
        local_a = param_5;
      }
      if (0 < local_a) {
        local_8 = (undefined4 *)((int)local_8 + 10);
        local_4 = 0;
        do {
          uVar3 = (undefined2)((ulong)*plVar4 >> 0x10);
          iVar1 = (int)*plVar4 + local_4;
          *(undefined4 *)(iVar1 + 0x10) = *local_8;
          *(undefined2 *)(iVar1 + 0x14) = *(undefined2 *)(local_8 + 1);
          *(undefined2 *)((int)*plVar4 + local_4 + 0x16) = param_2;
          *(undefined2 *)((int)*plVar4 + local_4 + 0x18) = param_1;
          *(undefined2 *)((int)*plVar4 + local_4 + 0x1a) = 0;
          *(undefined4 *)((int)*plVar4 + local_4 + 0x1c) = 0;
          local_8 = local_8 + 2;
          local_4 = local_4 + 0x10;
          local_a = local_a + -1;
        } while (local_a != 0);
      }
    }
    uVar5 = FUN_12a0_0a7e(uVar5);
    *(undefined2 *)((int)*plVar4 + 6) = uVar5;
    FUN_12a0_0c1c(0,0,plVar4);
  }
  return plVar4;
}


