
/* ==== FUN_1498_071a @ 1498:071a ==== 
 * signature: undefined __stdcall16far FUN_1498_071a(void)
 * body: 1498:071a-1498:0756;1498:0758-1498:0807
 */

void __stdcall16far FUN_1498_071a(char param_1)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 in_stack_0000000c;
  int *in_stack_00000010;
  undefined1 local_8a [122];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined2 local_6;
  uint local_4;
  
  local_4 = -(uint)(param_1 != '\0') & 0x40;
  FUN_1120_0e94(0x12,in_stack_0000000c);
  FUN_1120_0e94(0x7a,local_8a,unaff_SS);
  if (in_stack_00000010 == (int *)0x0) {
    DAT_1610_2d6a = -0x6c;
  }
  else {
    local_10 = *(undefined4 *)(*in_stack_00000010 + 6);
    uStack_c = *(undefined4 *)(*in_stack_00000010 + 10);
    FUN_1498_02aa();
    if (DAT_1610_2d6a == 0) {
      uVar1 = FUN_1210_0212(in_stack_0000000c);
      local_6 = (undefined2)((ulong)uVar1 >> 0x10);
      FUN_1498_10f6();
      FUN_1498_0fa4(0,local_4,&local_10,unaff_SS,&local_10,unaff_SS,(int)uVar1,local_6,
                    *(undefined4 *)in_stack_00000010);
      FUN_1498_10fa();
      FUN_1210_03ec(in_stack_0000000c);
      goto LAB_1498_07e7;
    }
  }
  FUN_14a8_184a(in_stack_0000000c);
LAB_1498_07e7:
  FUN_1498_039c(local_8a,unaff_SS);
  if (in_stack_00000010 != (int *)0x0) {
    FUN_1080_09e4(in_stack_00000010);
  }
  return;
}


