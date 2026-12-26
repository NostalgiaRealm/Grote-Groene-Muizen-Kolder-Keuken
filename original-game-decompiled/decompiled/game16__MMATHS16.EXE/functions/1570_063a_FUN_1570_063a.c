
/* ==== FUN_1570_063a @ 1570:063a ==== 
 * signature: undefined __stdcall16far FUN_1570_063a(void)
 * body: 1570:063a-1570:06d7
 */

void __stdcall16far FUN_1570_063a(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_DX;
  int iVar4;
  undefined2 unaff_SS;
  long local_26;
  long local_22;
  long local_1e;
  long local_1a;
  undefined1 local_16 [8];
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_14f0_0b22(param_1);
  iVar4 = extraout_DX;
  piVar3 = (int *)FUN_10c8_0506();
  local_6 = (int *)CONCAT22(iVar4,piVar3);
  if (iVar4 != 0 || piVar3 != (int *)0x0) {
    do {
      uVar1 = *(undefined4 *)(*local_6 + 0x22);
      uVar2 = *(undefined4 *)(*local_6 + 0x26);
      local_e._0_2_ = (int)uVar1;
      local_26 = (long)(int)local_e;
      local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
      local_22 = (long)local_e._2_2_;
      local_a._0_2_ = (int)uVar2;
      local_1e = (long)(int)local_a;
      local_a._2_2_ = (int)((ulong)uVar2 >> 0x10);
      local_1a = (long)local_a._2_2_;
      local_e = uVar1;
      local_a = uVar2;
      FUN_14f0_0484(local_16,unaff_SS,&local_26,unaff_SS);
      FUN_14f0_0b60(local_16,unaff_SS,param_1);
      FUN_14f0_005c(local_16,unaff_SS);
      local_6 = (int *)FUN_10c8_0542(local_6);
    } while (local_6 != (int *)0x0);
  }
  return;
}


