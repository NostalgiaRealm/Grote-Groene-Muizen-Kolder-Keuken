
/* ==== FUN_0042de10 @ 0042de10 ==== 
 * signature: undefined __stdcall FUN_0042de10(void)
 * body: 0042de10-0042de4c
 */

void FUN_0042de10(void)

{
  undefined4 uVar1;
  
  if (DAT_005125f0 != 0) {
    FUN_00410cf0((undefined4 *)(DAT_005125f0 + 0x30));
    uVar1 = FUN_00410fa0(0x80,3);
    *(undefined4 *)(DAT_005125f0 + 0x30) = uVar1;
    DAT_005125be = DAT_0051bc2c;
  }
  return;
}


