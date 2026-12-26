
/* ==== FUN_004dce90 @ 004dce90 ==== 
 * signature: undefined __stdcall FUN_004dce90(void)
 * body: 004dce90-004dcf01
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dce90(void)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  undefined **ppuVar5;
  undefined *local_8;
  undefined4 local_4;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar4 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  local_8 = DAT_00510878;
  local_4 = _DAT_0051087c;
  FUN_0040e3a0();
  ppuVar5 = &local_8;
  sVar3 = FUN_0041af70(uVar4);
  FUN_0046d490('\x01',sVar3,ppuVar5);
  return;
}


