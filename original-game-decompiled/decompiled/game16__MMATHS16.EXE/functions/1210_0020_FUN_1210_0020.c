
/* ==== FUN_1210_0020 @ 1210:0020 ==== 
 * signature: undefined __stdcall16far FUN_1210_0020(void)
 * body: 1210:0020-1210:005a
 */

undefined4 __stdcall16far FUN_1210_0020(undefined1 *param_1)

{
  undefined2 uVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  local_4 = CONCAT11(*param_1,((undefined1 *)param_1)[1]);
  local_6 = CONCAT11(((undefined1 *)param_1)[2],((undefined1 *)param_1)[3]);
  return CONCAT22(local_4,local_6);
}


