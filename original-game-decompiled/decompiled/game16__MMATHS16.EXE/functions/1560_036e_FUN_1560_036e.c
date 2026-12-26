
/* ==== FUN_1560_036e @ 1560:036e ==== 
 * signature: undefined __stdcall16far FUN_1560_036e(void)
 * body: 1560:036e-1560:03a9
 */

void __stdcall16far
FUN_1560_036e(undefined1 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_3);
  if (lVar1 != 0) {
    *(undefined1 *)((int)lVar1 + 0x30) = param_1;
    FUN_1550_0000(8,*param_3);
  }
  return;
}


