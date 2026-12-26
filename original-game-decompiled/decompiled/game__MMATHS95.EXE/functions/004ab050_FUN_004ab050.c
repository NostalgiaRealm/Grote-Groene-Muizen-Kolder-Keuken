
/* ==== FUN_004ab050 @ 004ab050 ==== 
 * signature: undefined __stdcall FUN_004ab050(void)
 * body: 004ab050-004ab0a5
 */

void FUN_004ab050(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = DAT_00519b44;
  uVar1 = DAT_00519b40;
  DAT_00519b40 = CONCAT22(DAT_00519b40._2_2_,0xffff);
  DAT_00519b44 = DAT_00519b44 & 0xffff0000;
  FUN_00405170(uVar1,uVar2,DAT_00519b48,DAT_00519b4c);
  return;
}


