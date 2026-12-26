
/* ==== FUN_004885c0 @ 004885c0 ==== 
 * signature: short __stdcall FUN_004885c0(void)
 * body: 004885c0-0048870c
 */

short FUN_004885c0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  
  sVar3 = 0;
  DAT_00518db8 = FUN_00412910(2,0x308);
  if (DAT_00518db8 != (HGLOBAL)0x0) {
    DAT_00518dbc = GlobalLock(DAT_00518db8);
    if (DAT_00518dbc == (undefined4 *)0x0) {
      FUN_0041f1b0(DAT_00518db8);
      DAT_00518db8 = (HGLOBAL)0x0;
    }
    else {
      sVar5 = 0;
      uVar6 = 0;
      do {
        sVar5 = sVar5 + 1;
        sVar3 = FUN_00488520(sVar3,uVar6);
        uVar6 = uVar6 + 0x5a;
      } while (sVar5 < 4);
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      puVar1 = DAT_00518dbc + iVar4 * 2;
      uVar2 = DAT_00518dbc[1];
      *puVar1 = *DAT_00518dbc;
      puVar1[1] = uVar2;
    }
  }
  return sVar3;
}


