
/* ==== FUN_1488_0fb2 @ 1488:0fb2 ==== 
 * signature: undefined __stdcall16far FUN_1488_0fb2(void)
 * body: 1488:0fb2-1488:0ff8
 */

void __stdcall16far
FUN_1488_0fb2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar1 = FUN_1078_0fe8(param_4);
  local_4 = (undefined2)((ulong)uVar1 >> 0x10);
  FUN_1078_1500(&local_a,unaff_SS,param_2,param_1,uVar1);
  FUN_1388_017a(param_2,param_1,param_3,local_a,uVar1);
  return;
}


