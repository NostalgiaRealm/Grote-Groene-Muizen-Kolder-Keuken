
/* ==== FUN_1040_0e76 @ 1040:0e76 ==== 
 * signature: undefined __stdcall16far FUN_1040_0e76(void)
 * body: 1040:0e76-1040:0eda
 */

void __stdcall16far FUN_1040_0e76(int param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  if ((0x27 < param_1) && (param_1 < 0x40)) {
    param_1 = param_1 + -8;
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x38) != param_1) {
    pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x40);
    *pbVar1 = *pbVar1 | 1;
    *(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x38) = param_1;
    uVar2 = FUN_1168_0ed0(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xe6) = uVar2;
    uVar2 = FUN_1158_07ea(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x36) = uVar2;
    uVar2 = FUN_10b0_0ab2(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x3a) = uVar2;
  }
  return;
}


