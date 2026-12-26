
/* ==== FUN_1488_0f70 @ 1488:0f70 ==== 
 * signature: undefined __stdcall16far FUN_1488_0f70(void)
 * body: 1488:0f70-1488:0fb1
 */

void __stdcall16far FUN_1488_0f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  long lVar2;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar1 = FUN_1078_0fe8(param_3);
  local_4 = (undefined2)((ulong)uVar1 >> 0x10);
  lVar2 = FUN_1078_1500(&local_a,unaff_SS,param_2,param_1,uVar1);
  if (lVar2 != -1) {
    FUN_1388_00f2(local_a,(int)uVar1,local_4);
  }
  return;
}


