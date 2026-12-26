
/* ==== FUN_13f0_0c3e @ 13f0:0c3e ==== 
 * signature: undefined __stdcall16far FUN_13f0_0c3e(void)
 * body: 13f0:0c3e-13f0:0c7e;13f0:0c80-13f0:0cd4
 */

undefined4 __stdcall16far FUN_13f0_0c3e(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long local_10;
  undefined2 local_c [2];
  undefined2 local_8;
  undefined2 local_4;
  
  local_10 = 0;
  *param_1 = 0;
  uVar3 = FUN_1010_0122(param_2);
  local_8 = (undefined2)((ulong)uVar3 >> 0x10);
  cVar1 = FUN_1040_0e20(local_c,unaff_SS,param_2);
  if (cVar1 == '\0') {
    uVar2 = 2;
    local_4 = 0x8004;
  }
  else {
    uVar3 = FUN_13f0_0880(0x246,&local_10,unaff_SS,(int)uVar3,local_8);
    local_4 = (undefined2)((ulong)uVar3 >> 0x10);
    uVar2 = (undefined2)uVar3;
    FUN_1040_0c48(local_c[0],param_2);
    if (local_10 != 0) {
      uVar3 = FUN_10a8_1cec(1,local_10);
      *(int *)param_1 = (int)uVar3;
      *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar3 >> 0x10);
      FUN_1080_0e30(local_10);
    }
  }
  return CONCAT22(local_4,uVar2);
}


