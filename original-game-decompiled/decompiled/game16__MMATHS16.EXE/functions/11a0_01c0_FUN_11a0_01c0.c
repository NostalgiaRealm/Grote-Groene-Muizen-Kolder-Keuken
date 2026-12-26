
/* ==== FUN_11a0_01c0 @ 11a0:01c0 ==== 
 * signature: undefined __stdcall16far FUN_11a0_01c0(void)
 * body: 11a0:01c0-11a0:026b
 */

undefined2 __stdcall16far
FUN_11a0_01c0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined1 param_12,
             undefined1 param_13,undefined1 param_14)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1610_20f8;
  *(undefined4 *)0x93a0 = param_7;
  *(undefined4 *)0x93a4 = param_6;
  *(undefined2 *)0x93b0 = param_3;
  uVar1 = DAT_1610_20fa;
  *(undefined2 *)0x932e = param_5;
  *(undefined2 *)0x9330 = param_4;
  *(undefined2 *)0x9332 = param_2;
  *(undefined2 *)0x9334 = param_1;
  *(undefined1 *)0x9338 = param_14;
  *(undefined1 *)0x9339 = param_13;
  *(undefined1 *)0x933a = param_12;
  *(undefined2 *)0x934a = param_11;
  *(undefined2 *)0x934e = param_10;
  *(undefined2 *)0x9348 = param_9;
  *(undefined2 *)0x934c = param_8;
  *(undefined2 *)0x939c = 0x93a0;
  *(undefined2 *)0x939e = 0x1608;
  FUN_11a0_0284(0x9348,uVar1,param_5);
  FUN_1190_0ade(0x932e,0x1608);
  return *(undefined2 *)0x9382;
}


