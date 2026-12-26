
/* ==== FUN_00476910 @ 00476910 ==== 
 * signature: uint __stdcall FUN_00476910(void)
 * body: 00476910-00476935
 */

uint FUN_00476910(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint3 extraout_var;
  short local_10 [8];
  
  uVar2 = FUN_004768c0();
  uVar1 = (undefined1)uVar2;
  if ((uVar2 & 0xff) == 0) {
    FUN_004062c0(4,local_10,0);
    uVar2 = (uint)extraout_var << 8;
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar1);
}


