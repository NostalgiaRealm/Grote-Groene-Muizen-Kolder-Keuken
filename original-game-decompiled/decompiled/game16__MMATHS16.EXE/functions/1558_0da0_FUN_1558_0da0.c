
/* ==== FUN_1558_0da0 @ 1558:0da0 ==== 
 * signature: undefined __stdcall16far FUN_1558_0da0(void)
 * body: 1558:0da0-1558:0ddb
 */

void __stdcall16far FUN_1558_0da0(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_2);
  if (lVar1 != 0) {
    *(undefined1 *)((int)lVar1 + 0x26) = param_1;
    FUN_1550_0000(8,*param_2);
  }
  return;
}


