
/* ==== FUN_12e8_0214 @ 12e8:0214 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0214(void)
 * body: 12e8:0214-12e8:0232;12e8:0234-12e8:0286;12e8:0288-12e8:02b1
 */

uint __stdcall16far FUN_12e8_0214(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  uint local_6;
  
  if (DAT_1610_13f8 != 0) {
    uVar3 = param_2._2_2_ >> 8;
    piVar6 = (int *)(uVar3 * 4 + param_1);
    puVar1 = (undefined4 *)*piVar6;
    iVar5 = piVar6[1];
    if (iVar5 == 0 && puVar1 == (undefined4 *)0x0) {
      uVar4 = FUN_12e8_01aa();
      iVar5 = FUN_12e8_02b2(uVar4,uVar3);
      if (iVar5 == 0) {
        local_6 = param_2._2_2_ & 0xff;
        if ((*(byte *)(local_6 + 0x1529) & 1) != 0) {
          local_6 = local_6 + 0x20;
        }
        local_6 = local_6 & 0xff;
      }
      else {
        local_6 = param_2._2_2_;
      }
    }
    else {
      uVar2 = *puVar1;
      local_6 = *(uint *)((int)uVar2 + (param_2._2_2_ & 0xff) * 4);
    }
    return local_6;
  }
  uVar3 = FUN_1158_12da(param_1,param_2);
  return uVar3;
}


