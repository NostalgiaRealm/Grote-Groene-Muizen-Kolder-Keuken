
/* ==== FUN_1100_09f6 @ 1100:09f6 ==== 
 * signature: undefined __cdecl16far FUN_1100_09f6(void)
 * body: 1100:09f6-1100:0a1c;1100:0a1e-1100:0a23
 */

bool __cdecl16far FUN_1100_09f6(void)

{
  undefined1 uVar1;
  
  if (DAT_1610_2e39 != '\0') {
    if (*(char *)((int)DAT_1610_29f0 + 0x397) == '\0') {
      FUN_1100_0c10();
    }
    return *(char *)((int)DAT_1610_29f0 + 0x397) == '\0';
  }
  uVar1 = FUN_1430_0e88();
  return (bool)uVar1;
}


