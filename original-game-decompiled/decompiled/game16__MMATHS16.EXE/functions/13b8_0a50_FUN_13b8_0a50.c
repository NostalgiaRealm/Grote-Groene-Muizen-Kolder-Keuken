
/* ==== FUN_13b8_0a50 @ 13b8:0a50 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0a50(void)
 * body: 13b8:0a50-13b8:0ae2
 */

void __stdcall16far
FUN_13b8_0a50(undefined1 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  undefined1 local_32 [36];
  undefined1 local_e [8];
  long local_6;
  
  local_6 = 0;
  lVar1 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x10));
  if (lVar1 != 0) {
    FUN_13b8_0358(local_e,unaff_SS,param_3,param_4);
    FUN_13b8_08ec(local_32,unaff_SS,CONCAT11(extraout_AH,param_1),param_2,param_3,param_4);
    uVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x10));
    FUN_1450_345a(&local_6,unaff_SS,local_32,unaff_SS,local_e,unaff_SS,uVar2);
  }
  *(uint *)(param_3 + 0x1a) = (uint)(local_6 != 0);
  *(undefined2 *)(param_3 + 0x1c) = 0;
  return;
}


