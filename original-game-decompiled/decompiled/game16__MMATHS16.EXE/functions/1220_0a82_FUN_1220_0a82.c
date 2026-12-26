
/* ==== FUN_1220_0a82 @ 1220:0a82 ==== 
 * signature: undefined __stdcall16far FUN_1220_0a82(void)
 * body: 1220:0a82-1220:0aa6
 */

void __stdcall16far FUN_1220_0a82(undefined4 param_1)

{
  uint *puVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(param_1);
  if (lVar2 != 0) {
    puVar1 = (uint *)((int)lVar2 + 0xc);
    *puVar1 = *puVar1 & 0xfeef;
  }
  return;
}


