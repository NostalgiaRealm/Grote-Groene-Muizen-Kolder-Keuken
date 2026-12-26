
/* ==== FUN_1318_021e @ 1318:021e ==== 
 * signature: undefined __cdecl16far FUN_1318_021e(void)
 * body: 1318:021e-1318:02bc;1318:02be-1318:02ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1318_021e(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  long lVar5;
  long lVar6;
  undefined2 uVar7;
  uint local_e;
  int local_4;
  
  local_4 = 0;
  if (((DAT_1610_2940 & 0x20) != 0) && (_DAT_1610_2d30 != 3)) {
    uVar7 = 0x1610;
    uVar2 = GETMODULEHANDLE(unaff_CS,0x50c);
    lVar5 = GETPROCADDRESS((uint *)&UINT_1610_1740,0x505,0x1610);
    uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
    iVar3 = (int)lVar5;
    if (lVar5 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x16);
      lVar5 = *(long *)(iVar3 + 0x18);
      uVar4 = *(undefined2 *)(iVar3 + 2);
      uVar7 = ALLOCSELECTOR((uint *)&UINT_1610_1740,0x1610,uVar2,uVar7);
      lVar6 = GETSELECTORBASE((uint *)&UINT_1610_1740,uVar4,uVar7);
      SETSELECTORBASE((uint *)&UINT_1610_1740,lVar6 + lVar5);
      uVar2 = uVar7;
      SETSELECTORLIMIT((uint *)&UINT_1610_1740,uVar1,0);
      local_4 = 0;
      for (local_e = 0; local_e < uVar1 >> 2; local_e = local_e + 1) {
        if (((int *)(local_e * 4))[1] != 0 || *(int *)(local_e * 4) != 0) {
          local_4 = local_4 + 1;
        }
      }
      FREESELECTOR((uint *)&UINT_1610_1740,uVar7,uVar2);
    }
  }
  return local_4;
}


