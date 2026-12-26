
/* ==== FUN_1550_0972 @ 1550:0972 ==== 
 * signature: undefined __stdcall16far FUN_1550_0972(void)
 * body: 1550:0972-1550:09a4
 */

void __stdcall16far FUN_1550_0972(undefined4 *param_1)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_1);
  if ((lVar1 != 0) && (*(char *)((int)lVar1 + 0xe) == '\n')) {
    return;
  }
  return;
}


