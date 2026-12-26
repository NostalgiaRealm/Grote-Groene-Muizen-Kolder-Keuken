
/* ==== FUN_004d2da0 @ 004d2da0 ==== 
 * signature: undefined4 __stdcall FUN_004d2da0(void)
 * body: 004d2da0-004d2de2
 */

undefined4 FUN_004d2da0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  byte local_10 [8];
  byte local_8 [8];
  
  bVar1 = FUN_004d56e0(local_10,0x43);
  if (bVar1) {
    bVar1 = FUN_004d56e0(local_8,0x42);
    if (bVar1) {
      return CONCAT31(extraout_var,1);
    }
    FUN_00439890((undefined4 *)local_8);
  }
  uVar2 = FUN_00439890((undefined4 *)local_10);
  return uVar2 & 0xffffff00;
}


