
/* ==== FUN_1378_2a3e @ 1378:2a3e ==== 
 * signature: undefined __stdcall16far FUN_1378_2a3e(void)
 * body: 1378:2a3e-1378:2b48
 */

void __stdcall16far
FUN_1378_2a3e(long *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  long *plVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_16 [4];
  undefined1 local_12 [4];
  long local_e;
  int local_a;
  undefined2 local_8;
  undefined2 *local_6;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    uVar4 = (undefined2)param_3;
    uVar5 = (undefined2)((ulong)param_3 >> 0x10);
    plVar2 = (long *)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(int *)((int)*param_1 + 0x50) == -1) {
      local_e = FUN_1090_0a3a(param_1);
      if ((local_e != 0) && (*(int *)((int)*param_1 + 0x42) == 0)) {
        FUN_1378_1242(local_16,unaff_SS,local_12,unaff_SS,&local_a,unaff_SS,plVar2,uVar3,uVar4,uVar5
                      ,(undefined2)param_4,param_4._2_2_,1);
        if (param_2 == (undefined4 *)0x0) {
          local_6 = (undefined2 *)0x0;
          local_8 = 1;
        }
        else {
          puVar1 = (undefined2 *)(undefined2 *)*param_2;
          local_6 = (undefined2 *)CONCAT22((int)((ulong)*param_2 >> 0x10),puVar1 + 1);
          local_8 = *puVar1;
        }
        FUN_1160_07c2(local_6,1,param_3,local_8,local_a,local_a >> 0xf,(int)local_e,
                      (int)((ulong)local_e >> 0x10),param_1);
        FUN_1378_1242(local_16,unaff_SS,local_12,unaff_SS,&local_a,unaff_SS,plVar2,uVar3,uVar4,uVar5
                      ,(undefined2)param_4,param_4._2_2_,0);
        return;
      }
    }
    FUN_1378_145a(plVar2,uVar3,uVar4,uVar5,param_4);
  }
  return;
}


