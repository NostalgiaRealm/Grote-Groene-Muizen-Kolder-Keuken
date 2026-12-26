
/* ==== FUN_10b0_1a66 @ 10b0:1a66 ==== 
 * signature: undefined __cdecl16far FUN_10b0_1a66(void)
 * body: 10b0:1a66-10b0:1af7
 */

void __cdecl16far FUN_10b0_1a66(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  local_6 = *(undefined4 *)((int)DAT_1610_2944 + 0x34);
  if (*(int *)((int)DAT_1610_07f2 + 0xc) != 0) {
    FUN_1360_0876(&local_6,unaff_SS,(int)&local_6 + 2,unaff_SS);
  }
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (((*(int *)((int)DAT_1610_07f2 + 0x10a) != 0) && (local_6._2_2_ != 0)) && ((int)local_6 != 0))
  {
    iVar1 = FUN_1600_1c20((long)local_6._2_2_,*(undefined4 *)((int)DAT_1610_07f2 + 0x10c));
    local_6._2_2_ = iVar1;
    if (iVar1 == 0) {
      local_6._2_2_ = 1;
    }
    iVar1 = FUN_1600_1c20((long)(int)local_6,*(undefined4 *)((int)DAT_1610_07f2 + 0x10c));
    local_6 = CONCAT22(local_6._2_2_,iVar1);
    if (iVar1 == 0) {
      local_6 = CONCAT22(local_6._2_2_,1);
    }
  }
  *(undefined4 *)((int)DAT_1610_07f2 + 0x32) = local_6;
  return;
}


