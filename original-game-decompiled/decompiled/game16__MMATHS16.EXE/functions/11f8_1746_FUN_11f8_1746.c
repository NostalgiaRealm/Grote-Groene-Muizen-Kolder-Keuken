
/* ==== FUN_11f8_1746 @ 11f8:1746 ==== 
 * signature: undefined __stdcall16far FUN_11f8_1746(void)
 * body: 11f8:1746-11f8:1772;11f8:1774-11f8:17a5
 */

void __stdcall16far FUN_11f8_1746(char param_1,uint *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (param_1 == '\0') {
    FUN_1120_005c(param_2[1],(int)param_2[1] >> 0xf | *param_2,
                  *(undefined4 *)((int)DAT_1610_29f0 + 0x8a));
  }
  else {
    FUN_11e0_0672(param_2[1],(int)param_2[1] >> 0xf | *param_2,
                  *(undefined4 *)((int)DAT_1610_29f0 + 0x8a));
  }
  FUN_11e0_03f6(*(undefined4 *)param_2);
  return;
}


