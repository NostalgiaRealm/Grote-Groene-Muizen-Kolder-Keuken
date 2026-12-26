
/* ==== FUN_0046ee60 @ 0046ee60 ==== 
 * signature: bool __stdcall FUN_0046ee60(uint param_1)
 * body: 0046ee60-0046ef23
 */

bool FUN_0046ee60(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = DAT_0051049c;
  if (DAT_005104a0 == (int *)0x0) {
    return false;
  }
  while( true ) {
    DAT_0051049c = iVar4;
    iVar1 = FUN_00467030(DAT_005104a0);
    if (iVar1 <= iVar4) {
      return false;
    }
    uVar2 = FUN_0043d350(DAT_005104a0,DAT_0051049c);
    if (uVar2 == 0) break;
    iVar4 = DAT_0051049c + 1;
  }
  if ((param_1 & 0x8000) == 0) {
    param_1 = param_1 | 2;
  }
  puVar3 = FUN_0043d370(DAT_005104a0,DAT_0051049c,0);
  DAT_0051049c = DAT_0051049c + 1;
  DAT_005125e4 = '\x01' - ((param_1 & 0x10000) == 0);
  DAT_005125bb = '\x01' - ((param_1 & 0x4000) == 0);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0046f280(&DAT_005104b0,0,(int)puVar3,param_1 | 0x40000);
  }
  return DAT_005125be == 0;
}


