
/* ==== FUN_00502949 @ 00502949 ==== 
 * signature: undefined4 __cdecl FUN_00502949(uint param_1)
 * body: 00502949-00502980
 */

undefined4 __cdecl FUN_00502949(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < DAT_0051c980) && ((*(byte *)((int)&DAT_0051c988 + param_1) & 1) != 0)) {
    uVar1 = (&DAT_0051c9c8)[param_1];
  }
  else {
    DAT_0051c478 = 9;
    DAT_0051c47c = 0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


