
/* ==== FUN_1560_0296 @ 1560:0296 ==== 
 * signature: undefined __stdcall16far FUN_1560_0296(void)
 * body: 1560:0296-1560:02d1
 */

void __stdcall16far
FUN_1560_0296(undefined1 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_3);
  if (lVar1 != 0) {
    *(undefined1 *)((int)lVar1 + 0x19) = param_1;
    FUN_1550_0000(8,*param_3);
  }
  return;
}


