
/* ==== FUN_1320_2600 @ 1320:2600 ==== 
 * signature: undefined __stdcall16far FUN_1320_2600(void)
 * body: 1320:2600-1320:2670
 */

undefined2 __stdcall16far FUN_1320_2600(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  DAT_1610_01da = 1;
  uVar2 = MAKEPROCINSTANCE(unaff_CS,DAT_1610_2d20,0x2672);
  DAT_1610_2d1c = param_2;
  iVar1 = DIALOGBOX((uint *)&UINT_1610_1740,uVar2,DAT_1610_2d14,0x1004);
  DAT_1610_2d1c = 0;
  FREEPROCINSTANCE((uint *)&UINT_1610_1740);
  DAT_1610_01da = 0;
  if (iVar1 == -1) {
    return 0;
  }
  *param_1 = iVar1;
  return 1;
}


