
/* ==== FUN_1490_21f0 @ 1490:21f0 ==== 
 * signature: undefined __stdcall16far FUN_1490_21f0(void)
 * body: 1490:21f0-1490:2210;1490:2212-1490:2217
 */

undefined1 __stdcall16far FUN_1490_21f0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_10c8_1106(param_1);
  cVar1 = FUN_1398_0608(uVar2);
  if (cVar1 == '\0') {
    DAT_1610_2d6a = 0xffc3;
    return 0;
  }
  return 1;
}


