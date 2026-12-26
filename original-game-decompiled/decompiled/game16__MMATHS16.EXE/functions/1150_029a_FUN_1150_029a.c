
/* ==== FUN_1150_029a @ 1150:029a ==== 
 * signature: undefined __stdcall16far FUN_1150_029a(void)
 * body: 1150:029a-1150:02b0;1150:02b2-1150:02ed
 */

undefined2 __stdcall16far FUN_1150_029a(void)

{
  undefined2 unaff_SS;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  undefined2 local_8 [2];
  undefined2 local_4;
  
  if (in_stack_00000014 < 1) {
    return 0;
  }
  FUN_10a0_001a(local_8,unaff_SS,(int)in_stack_00000010,(int)((ulong)in_stack_00000010 >> 0x10),
                in_stack_00000014);
  local_4 = local_8[0];
  if ((*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xc) != 0) || (*(int *)&DAT_1610_0190 != 0)) {
    FUN_1360_08c8(0,0,&local_4,unaff_SS);
  }
  return local_4;
}


