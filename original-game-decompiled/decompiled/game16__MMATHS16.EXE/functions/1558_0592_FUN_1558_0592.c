
/* ==== FUN_1558_0592 @ 1558:0592 ==== 
 * signature: undefined __stdcall16far FUN_1558_0592(void)
 * body: 1558:0592-1558:05bc;1558:05be-1558:05c4
 */

undefined2 __stdcall16far FUN_1558_0592(undefined4 *param_1)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_1);
  if ((lVar1 != 0) && (*(char *)((int)lVar1 + 0xe) == '\x03')) {
    return 1;
  }
  return 0;
}


