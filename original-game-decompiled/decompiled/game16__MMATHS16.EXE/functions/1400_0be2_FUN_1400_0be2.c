
/* ==== FUN_1400_0be2 @ 1400:0be2 ==== 
 * signature: undefined __stdcall16far FUN_1400_0be2(void)
 * body: 1400:0be2-1400:0cc9
 */

/* WARNING: Removing unreachable block (ram,0x14000c10) */

void __stdcall16far
FUN_1400_0be2(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  long local_a;
  undefined4 local_6;
  
  if (param_5 == 0 && param_4 == 0) {
    local_6._2_2_ = (int)((ulong)param_3 >> 0x10);
    local_6._0_2_ = (int)param_3;
    local_6 = CONCAT22(local_6._2_2_ + -1,(int)local_6);
    puVar3 = (undefined4 *)FUN_14a0_0734();
    local_6 = *puVar3;
    iVar1 = *(int *)((int)puVar3 + 2);
    while (iVar1 != 0) {
      if (param_1 <= (int)local_6) {
        if ((int)local_6 != param_1) {
          return;
        }
        if (param_2 < iVar1) {
          return;
        }
      }
      FUN_1400_0b4c((int)local_6,iVar1);
      puVar3 = (undefined4 *)FUN_14a0_0734();
      local_6 = *puVar3;
      iVar1 = *(int *)((int)puVar3 + 2);
    }
  }
  else {
    local_6 = 1;
    local_a = FUN_1530_16ac(param_4,param_5);
    if (0 < local_a) {
      while (cVar2 = FUN_1530_167a(local_12,unaff_SS,local_6,param_4,param_5), cVar2 != '\0') {
        puVar3 = (undefined4 *)FUN_1558_020c();
        FUN_1400_0b4c(*puVar3);
        local_6 = local_6 + 1;
        if (local_a < local_6) {
          return;
        }
      }
    }
  }
  return;
}


