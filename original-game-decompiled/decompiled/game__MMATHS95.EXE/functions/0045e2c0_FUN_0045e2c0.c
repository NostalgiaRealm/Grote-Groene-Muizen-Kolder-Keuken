
/* ==== FUN_0045e2c0 @ 0045e2c0 ==== 
 * signature: undefined __stdcall FUN_0045e2c0(void)
 * body: 0045e2c0-0045e2e8
 */

void FUN_0045e2c0(void)

{
  short sVar1;
  
  sVar1 = 2;
  do {
    if ((&DAT_00513f70)[sVar1] != -1) {
      FUN_0045dd00(sVar1);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x40);
  return;
}


