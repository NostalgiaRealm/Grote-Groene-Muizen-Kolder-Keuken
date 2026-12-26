
/* ==== FUN_1560_03da @ 1560:03da ==== 
 * signature: undefined __stdcall16far FUN_1560_03da(void)
 * body: 1560:03da-1560:0415
 */

void __stdcall16far
FUN_1560_03da(undefined1 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_3);
  if (lVar1 != 0) {
    *(undefined1 *)((int)lVar1 + 0x1a) = param_1;
    FUN_1550_0000(8,*param_3);
  }
  return;
}


