
/* ==== FUN_14e0_0d30 @ 14e0:0d30 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0d30(void)
 * body: 14e0:0d30-14e0:0dc4
 */

void __stdcall16far FUN_14e0_0d30(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 uVar3;
  undefined4 local_e;
  undefined4 local_6;
  
  uVar3 = CONCAT22(param_2,param_1);
  uVar2 = FUN_1060_0590(param_1,param_2);
  local_6 = CONCAT22(in_DX,uVar2);
  cVar1 = FUN_14e0_0cfc(uVar2,in_DX,uVar3);
  if (cVar1 != '\0') {
    uVar3 = CONCAT22(param_2,param_1 + 6);
    uVar2 = FUN_1060_0590(param_1 + 6,param_2);
    local_e = CONCAT22(param_2,uVar2);
    FUN_14e0_0bf4(uVar2,param_2,uVar3);
    FUN_10b8_05e8(0x945c,0x1608);
    FUN_1350_1240(local_e);
    FUN_1060_0d6e(local_e);
    FUN_10b8_05e8(0x946c,0x1608);
    FUN_1350_1220(local_6);
    FUN_1350_0c4a(0x10001,local_6);
    FUN_1350_1260(local_6);
  }
  FUN_1060_0d6e(local_6);
  return;
}


