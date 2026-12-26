
/* ==== FUN_1400_09f2 @ 1400:09f2 ==== 
 * signature: undefined __stdcall16far FUN_1400_09f2(void)
 * body: 1400:09f2-1400:0b4a
 */

/* WARNING: Removing unreachable block (ram,0x14000a4c) */

undefined2 * __stdcall16far
FUN_1400_09f2(undefined2 *param_1,undefined1 param_2,int param_3,int param_4,undefined4 param_5,
             int param_6,int param_7)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 local_2c [18];
  undefined4 local_1a;
  undefined4 local_16;
  undefined1 local_12 [4];
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  puVar3 = (undefined4 *)FUN_1010_0024(&local_6,(int)param_5);
  local_16 = *puVar3;
  cVar2 = FUN_1400_027a(CONCAT11((char)((uint)local_2c >> 8),param_2),100,local_2c,unaff_SS);
  if (cVar2 != '\0') {
    if (param_7 == 0 && param_6 == 0) {
      local_6._2_2_ = (int)((ulong)param_5 >> 0x10);
      local_6 = CONCAT22(local_6._2_2_ + -1,(int)param_5);
      plVar4 = (long *)FUN_14a0_0734();
      local_6 = *plVar4;
      iVar1 = *(int *)((int)plVar4 + 2);
      while (iVar1 != 0) {
        if (((param_3 <= (int)local_6) && (((int)local_6 != param_3 || (param_4 < iVar1)))) ||
           (cVar2 = FUN_1400_036e(local_6,local_2c,unaff_SS), cVar2 == '\0')) break;
        plVar4 = (long *)FUN_14a0_0734();
        local_6 = *plVar4;
        iVar1 = *(int *)((int)plVar4 + 2);
      }
    }
    else {
      local_6 = 1;
      local_a = FUN_1530_16ac(param_6,param_7);
      if (0 < local_a) {
        while (cVar2 = FUN_1530_167a(&local_1a,unaff_SS,local_6,param_6,param_7), cVar2 != '\0') {
          puVar5 = (undefined1 *)CONCAT22(unaff_SS,local_2c);
          puVar3 = (undefined4 *)FUN_1558_020c(local_12,local_1a);
          local_e = *puVar3;
          cVar2 = FUN_1400_036e(local_e,puVar5);
          if ((cVar2 == '\0') || (local_6 = local_6 + 1, local_a < local_6)) break;
        }
      }
    }
    puVar3 = (undefined4 *)FUN_1400_05c6();
    local_16 = *puVar3;
    FUN_1400_0246(local_2c,unaff_SS);
  }
  *param_1 = (undefined2)local_16;
  param_1[1] = local_16._2_2_;
  return param_1;
}


