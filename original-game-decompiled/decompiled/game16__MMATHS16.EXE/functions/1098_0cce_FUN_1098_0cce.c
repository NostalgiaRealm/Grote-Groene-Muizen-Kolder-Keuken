
/* ==== FUN_1098_0cce @ 1098:0cce ==== 
 * signature: undefined __stdcall16far FUN_1098_0cce(void)
 * body: 1098:0cce-1098:0d0c;1098:0d0e-1098:0d81
 */

undefined4 * __stdcall16far FUN_1098_0cce(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined2 local_a;
  undefined4 local_8;
  undefined1 local_3;
  
  uVar2 = FUN_1018_046e();
  local_8 = CONCAT22(in_DX,uVar2);
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
    param_1 = *(int *)((int)uVar1 + 0x20);
  }
  if (param_1 == 0x18) {
    param_1 = 0x20;
  }
  puVar3 = (undefined4 *)DAT_1610_2a1c;
  local_a = DAT_1610_2a1c._2_2_;
  if (8 < param_1) {
    puVar3 = (undefined4 *)DAT_1610_2a18;
    local_a = DAT_1610_2a18._2_2_;
  }
  FUN_1018_0444(puVar3,local_a);
  local_3 = FUN_1070_0370();
  uVar2 = extraout_DX;
  puVar3 = (undefined4 *)FUN_1138_03ea();
  local_10 = (undefined4 *)CONCAT22(uVar2,puVar3);
  FUN_1070_0370();
  DAT_1610_2d6a = FUN_1088_0204();
  if ((local_10 != (undefined4 *)0x0) && (DAT_1610_2d6a == 0)) {
    FUN_1080_0e30(*(undefined4 *)((int)*local_10 + 0x2a));
    FUN_1098_0b2c(param_1,&local_10,unaff_SS);
  }
  FUN_1018_0444(local_8);
  return local_10;
}


