
/* ==== FUN_1600_1942 @ 1600:1942 ==== 
 * signature: undefined __stdcall16far FUN_1600_1942(void)
 * body: 1600:1942-1600:1958;1600:195a-1600:19c3
 */

int __stdcall16far FUN_1600_1942(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  int in_stack_00000024;
  int in_stack_00000026;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  int local_4;
  
  local_4 = in_stack_00000024 + 0x5a;
  iVar2 = in_stack_00000026 << 2;
  while( true ) {
    FUN_11e8_0bc8(local_14,unaff_SS,local_c,unaff_SS,in_stack_00000024);
    uVar1 = FUN_1008_0440();
    *(undefined2 *)((int)DAT_1610_0688 + iVar2) = uVar1;
    uVar1 = FUN_1008_0440();
    *(undefined2 *)((int)DAT_1610_0688 + iVar2 + 2) = uVar1;
    iVar2 = iVar2 + 4;
    in_stack_00000026 = in_stack_00000026 + 1;
    if (local_4 == in_stack_00000024) break;
    in_stack_00000024 = in_stack_00000024 + 4;
    if (local_4 < in_stack_00000024) {
      in_stack_00000024 = local_4;
    }
  }
  return in_stack_00000026;
}


