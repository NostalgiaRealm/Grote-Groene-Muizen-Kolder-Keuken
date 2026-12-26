
/* ==== FUN_1270_0d80 @ 1270:0d80 ==== 
 * signature: undefined __stdcall16far FUN_1270_0d80(void)
 * body: 1270:0d80-1270:0db2
 */

void __stdcall16far FUN_1270_0d80(undefined1 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  
  FUN_10a0_17bc(1,1,1,1,param_1 + 1,param_2,*param_1);
  *(byte *)*(undefined4 *)&DAT_1610_2948 = *(byte *)*(undefined4 *)&DAT_1610_2948 | 0x80;
  return;
}


