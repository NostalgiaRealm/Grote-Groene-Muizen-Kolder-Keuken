
/* ==== FUN_14e8_0990 @ 14e8:0990 ==== 
 * signature: undefined __stdcall16far FUN_14e8_0990(void)
 * body: 14e8:0990-14e8:09c9
 */

void __stdcall16far FUN_14e8_0990(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1610;
  iVar1 = FUN_1600_5d3a(param_1,param_2);
  if (iVar1 != 0) {
    DAT_1610_2a94 = param_1;
    DAT_1610_2a96 = param_2;
    *(undefined2 *)0x70d4 = 6;
    FUN_1038_09b4(uVar2);
  }
  return;
}


