
/* ==== FUN_13b8_0390 @ 13b8:0390 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0390(void)
 * body: 13b8:0390-13b8:03d2;13b8:03d4-13b8:03e7
 */

void __stdcall16far FUN_13b8_0390(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  FUN_1448_009c(local_6,unaff_SS);
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                (int)*(undefined4 *)(param_2 + 0x10) + *(int *)(param_2 + 0x18) * 0xc + 1) & 0x80)
      != 0) {
    FUN_1450_1cb2(param_1,local_6,unaff_SS);
    return;
  }
  FUN_1450_1d1e(param_1,local_6,unaff_SS);
  return;
}


