
/* ==== FUN_0045e210 @ 0045e210 ==== 
 * signature: undefined __stdcall FUN_0045e210(void)
 * body: 0045e210-0045e23d
 */

void FUN_0045e210(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    (&DAT_00513f70)[sVar1] = 0xffff;
    (&DAT_00513ce0)[sVar1] = 0;
    (&DAT_00513e70)[sVar1] = 0xffffffff;
    sVar1 = sVar2;
  } while (sVar2 < 0x40);
  return;
}


