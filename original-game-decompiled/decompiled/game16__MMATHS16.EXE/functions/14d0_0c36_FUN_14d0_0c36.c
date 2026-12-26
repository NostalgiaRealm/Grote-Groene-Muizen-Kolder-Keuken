
/* ==== FUN_14d0_0c36 @ 14d0:0c36 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0c36(void)
 * body: 14d0:0c36-14d0:0c88
 */

undefined4 __stdcall16far FUN_14d0_0c36(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_a [4];
  undefined4 local_6;
  
  DAT_1610_286a = 0;
  uVar3 = DAT_1610_29fc;
  puVar1 = (undefined4 *)FUN_1010_0024(local_a,1);
  uVar2 = FUN_14d0_08e6(*puVar1);
  local_6 = FUN_1548_068a(param_1,uVar2,uVar3);
  if (DAT_1610_286a != 0) {
    FUN_1068_0546();
  }
  return local_6;
}


