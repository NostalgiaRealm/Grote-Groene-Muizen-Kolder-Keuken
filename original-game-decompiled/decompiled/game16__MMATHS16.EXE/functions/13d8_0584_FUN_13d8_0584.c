
/* ==== FUN_13d8_0584 @ 13d8:0584 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0584(void)
 * body: 13d8:0584-13d8:05df
 */

void __stdcall16far FUN_13d8_0584(undefined4 param_1,int param_2,int param_3)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 local_22 [6];
  undefined2 local_8;
  long local_6;
  
  if (param_3 != 0 || param_2 != 0) {
    local_6 = *(long *)(param_2 + 4);
    if (0 < local_6) {
      FUN_1150_0000(0,0,local_22,unaff_SS,10,param_2,param_3);
      uVar1 = FUN_13d8_0568(param_1);
      local_8 = (undefined2)((ulong)uVar1 >> 0x10);
      FUN_1488_14dc((int)local_6,(int)((ulong)local_6 >> 0x10),local_22[0],uVar1);
      return;
    }
  }
  return;
}


