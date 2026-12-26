
/* ==== FUN_00465150 @ 00465150 ==== 
 * signature: undefined __stdcall FUN_00465150(void)
 * body: 00465150-004651bd
 */

void FUN_00465150(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_00405260(0);
  FUN_00455a70();
  uVar2 = DAT_00519b44;
  uVar1 = DAT_00519b40;
  DAT_0051268a = 0;
  DAT_005125fd = 1;
  DAT_00519b40 = DAT_00519b40 & 0xffff0000;
  DAT_00519b44 = DAT_00519b44 & 0xffff0000;
  FUN_00405170(uVar1,uVar2,DAT_00519b48,DAT_00519b4c);
  return;
}


