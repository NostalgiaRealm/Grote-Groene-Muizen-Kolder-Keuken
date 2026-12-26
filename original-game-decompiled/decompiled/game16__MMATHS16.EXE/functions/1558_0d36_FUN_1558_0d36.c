
/* ==== FUN_1558_0d36 @ 1558:0d36 ==== 
 * signature: undefined __stdcall16far FUN_1558_0d36(void)
 * body: 1558:0d36-1558:0d71
 */

void __stdcall16far
FUN_1558_0d36(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_3);
  if (lVar1 != 0) {
    *(undefined2 *)((int)lVar1 + 0x22) = param_1;
    FUN_1550_0000(8,*param_3);
  }
  return;
}


