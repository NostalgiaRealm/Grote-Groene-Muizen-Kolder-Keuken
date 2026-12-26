
/* ==== FUN_1558_0e0e @ 1558:0e0e ==== 
 * signature: undefined __stdcall16far FUN_1558_0e0e(void)
 * body: 1558:0e0e-1558:0e4b
 */

void __stdcall16far
FUN_1558_0e0e(char param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_3);
  if (lVar1 != 0) {
    *(char *)((int)lVar1 + 0x27) = param_1 + '\x01';
    FUN_1550_0000(8,*param_3);
  }
  return;
}


