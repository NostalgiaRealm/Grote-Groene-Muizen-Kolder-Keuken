
/* ==== FUN_13e0_0c5e @ 13e0:0c5e ==== 
 * signature: undefined __stdcall16far FUN_13e0_0c5e(void)
 * body: 13e0:0c5e-13e0:0cd1
 */

void __stdcall16far FUN_13e0_0c5e(undefined4 param_1,int *param_2,undefined2 param_3)

{
  int extraout_DX;
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_a [6];
  undefined2 local_4;
  
  uVar2 = FUN_1078_14be(0);
  local_4 = (undefined2)((ulong)uVar2 >> 0x10);
  FUN_1370_1e32(local_a,unaff_SS,0x56574349,uVar2);
  if (-1 < extraout_DX) {
    uVar3 = FUN_10a8_1cec();
    iVar1 = (int)((ulong)uVar3 >> 0x10);
    *param_2 = (int)uVar3;
    param_2[1] = iVar1;
    if (iVar1 != 0 || *param_2 != 0) {
      FUN_11a8_065a(param_1,*(undefined4 *)param_2);
      FUN_14d0_092a(param_1,param_2,param_3);
    }
  }
  FUN_1080_0e30((int)uVar2,local_4);
  return;
}


