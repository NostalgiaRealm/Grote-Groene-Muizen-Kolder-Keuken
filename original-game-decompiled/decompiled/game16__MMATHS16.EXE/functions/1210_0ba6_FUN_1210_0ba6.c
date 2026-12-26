
/* ==== FUN_1210_0ba6 @ 1210:0ba6 ==== 
 * signature: undefined __stdcall16far FUN_1210_0ba6(void)
 * body: 1210:0ba6-1210:0bca
 */

void __stdcall16far FUN_1210_0ba6(undefined4 param_1)

{
  uint *puVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(param_1);
  if (lVar2 != 0) {
    puVar1 = (uint *)((int)lVar2 + 0xc);
    *puVar1 = *puVar1 | 0x110;
  }
  return;
}


