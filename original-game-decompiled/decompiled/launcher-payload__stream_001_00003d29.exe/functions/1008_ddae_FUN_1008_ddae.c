
/* ==== FUN_1008_ddae @ 1008:ddae ==== 
 * signature: undefined __cdecl16far FUN_1008_ddae(void)
 * body: 1008:ddae-1008:de62
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_ddae(void)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  
  *_DAT_1018_08dc = 0;
  if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
    uVar6 = 0x1010;
    uVar5 = 0x712a;
    uVar4 = 0x3ec;
    iVar7 = DAT_1018_0484;
    iVar8 = DAT_1018_0486;
    uVar1 = Ordinal_21();
    lVar2 = Ordinal_7(0x1088,0,0,uVar1,uVar1,DAT_1018_0484,DAT_1018_0486,uVar4,uVar5,uVar6,iVar7,
                      iVar8);
    if (lVar2 != 0) {
      uVar1 = Ordinal_21(0x1088,0x3ec,0x775c,0x1010,DAT_1018_0484,DAT_1018_0486,lVar2,0,0,0,0);
      lVar3 = Ordinal_11(0x1088,0,0,5000,0,0x20b0,1,uVar1);
      if (lVar3 != 0) {
        Ordinal_16(0x1088,0,0,0x7800,0,DAT_1018_08dc,_DAT_1018_08de,lVar3);
      }
      Ordinal_8(0x1088,lVar2);
    }
  }
  return;
}


