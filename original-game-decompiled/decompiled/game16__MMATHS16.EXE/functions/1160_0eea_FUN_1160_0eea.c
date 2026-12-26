
/* ==== FUN_1160_0eea @ 1160:0eea ==== 
 * signature: undefined __stdcall16far FUN_1160_0eea(void)
 * body: 1160:0eea-1160:1016
 */

void __stdcall16far
FUN_1160_0eea(long *param_1,undefined1 param_2,undefined4 *param_3,long param_4,long param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  undefined2 unaff_SS;
  undefined4 local_1e;
  undefined4 local_1a;
  long *local_16;
  long local_12;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  long *local_6;
  undefined2 local_4;
  
  local_e = param_4 - param_5;
  if ((param_1._2_2_ != 0 || (long *)param_1 != (long *)0x0) && (*param_1 != 0)) {
    local_12 = FUN_1090_0a3a((long *)param_1,param_1._2_2_);
    if ((local_12 != 0) && (param_3 != (undefined4 *)0x0)) {
      FUN_1160_001c(&local_1e,unaff_SS,&local_1a,unaff_SS,(long *)param_1,param_1._2_2_);
      FUN_1160_0a54(local_e,param_4,param_5,local_12,(long *)param_1,param_1._2_2_);
      uVar1 = *(undefined2 *)((int)(undefined4 *)param_3 + 2);
      piVar3 = (int *)(int *)*param_3;
      plVar4 = (long *)(piVar3 + 1);
      local_16 = (long *)CONCAT22((int)((ulong)*param_3 >> 0x10),plVar4);
      local_a = 0;
      local_8 = 0;
      iVar2 = *piVar3;
      if (0 < iVar2) {
        iVar5 = 0;
        local_a = 0;
        plVar6 = plVar4;
        do {
          local_6 = plVar4;
          local_4 = uVar1;
          if (local_e <= *plVar6) break;
          local_a = local_a + 1;
          plVar6 = plVar6 + 5;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      FUN_1160_07c2(local_16,1,(undefined2)local_e,CONCAT22(local_a,local_e._2_2_),param_5,local_12,
                    param_1);
      FUN_10a0_1cea(param_2,1,param_4 + 1,param_5,local_1e,local_1a,(long *)param_1,param_1._2_2_,
                    CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 8));
      FUN_1158_0894(&local_1e,unaff_SS,&local_1a,unaff_SS);
    }
  }
  return;
}


