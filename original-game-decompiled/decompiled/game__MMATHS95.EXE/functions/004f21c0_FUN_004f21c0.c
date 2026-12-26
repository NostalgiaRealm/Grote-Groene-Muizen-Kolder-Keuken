
/* ==== FUN_004f21c0 @ 004f21c0 ==== 
 * signature: undefined __stdcall FUN_004f21c0(void)
 * body: 004f21c0-004f21fa
 */

void FUN_004f21c0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00510498;
  pcVar1 = DAT_00510490;
  if (DAT_00510490 != (code *)0x0) {
    FUN_00481610();
    (*pcVar1)(0,uVar2);
    FUN_00481610();
  }
  return;
}


