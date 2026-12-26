
/* ==== FUN_1378_009c @ 1378:009c ==== 
 * signature: undefined __stdcall16far FUN_1378_009c(void)
 * body: 1378:009c-1378:0220
 */

undefined2 __stdcall16far FUN_1378_009c(int param_1,long *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  undefined2 uVar9;
  
  uVar9 = 0x1610;
  if (((param_3 == 0 && param_2 == (long *)0x0) || (*param_2 == 0)) ||
     (iVar5 = *(int *)((int)*param_2 + 0x42), iVar5 == 0)) {
    return 0;
  }
  iVar3 = (int)*param_2 + 0x20;
  puVar6 = (uint *)0x1358;
  FUN_1358_0624((int)*param_2 + 0x22,*(int *)((int)param_2 + 2),iVar3,*(int *)((int)param_2 + 2),
                iVar5);
  if (param_1 == 0) {
    iVar3 = 0;
    puVar6 = (uint *)&UINT_1610_1740;
    lVar7 = SENDMESSAGE(0x1358,0,0x4080000);
    if (lVar7 == 0) goto LAB_1378_01fe;
  }
  uVar4 = GETWINDOWTEXTLENGTH(iVar3,iVar5,puVar6,uVar9);
  *(uint *)((int)*param_2 + 0x3c) = uVar4;
  lVar7 = FUN_1138_03fa(uVar4 + 1,0xfffe < uVar4);
  if (lVar7 != 0) {
    uVar4 = GETWINDOWTEXT();
    lVar8 = FUN_1138_03fa((uVar4 >> 1) + uVar4 + 1,0);
    if (lVar8 != 0) {
      iVar5 = FUN_1600_179a(uVar4,lVar8,lVar7);
      *(undefined1 *)(iVar5 + (int)lVar8) = 0;
      if ((*(long *)((int)*param_2 + 0x3e) != 0) &&
         (*(long *)*(undefined4 *)((int)*param_2 + 0x3e) != 0)) {
        uVar1 = *(undefined4 *)((int)*param_2 + 0x3e);
        uVar9 = 0x10c0;
        cVar2 = FUN_10c0_0324(iVar5,0,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
        if (cVar2 != '\0') {
          if (iVar5 != 0) {
            uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_2 + 0x3e);
            uVar9 = 0x1088;
            FUN_1088_057a(iVar5,0,(int)uVar1,(int)((ulong)uVar1 >> 0x10),lVar8);
          }
          *(int *)((int)*param_2 + 0x3c) = iVar5;
        }
        SENDMESSAGE(uVar9,0,0,0,0x409);
      }
      FUN_1138_005a(lVar8);
    }
    FUN_1138_005a(lVar7);
  }
LAB_1378_01fe:
  FUN_1150_14b0(param_2,param_3);
  FUN_1378_0004();
  return 1;
}


