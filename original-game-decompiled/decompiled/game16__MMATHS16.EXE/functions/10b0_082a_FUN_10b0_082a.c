
/* ==== FUN_10b0_082a @ 10b0:082a ==== 
 * signature: undefined __stdcall16far FUN_10b0_082a(void)
 * body: 10b0:082a-10b0:0884;10b0:0886-10b0:09fd
 */

long * __stdcall16far FUN_10b0_082a(int param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  undefined2 extraout_DX;
  int iVar9;
  undefined2 unaff_SS;
  long *plVar10;
  ulong uVar11;
  undefined2 local_110;
  uint local_10;
  uint *local_e;
  
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  if ((((*(long *)&DAT_1610_2766 == 0) || (param_1 != *(int *)0x276a)) ||
      (param_2 != *(long *)0x276c)) ||
     ((plVar10 = (long *)*(undefined4 *)&DAT_1610_2766, *plVar10 == 0xffff || (*plVar10 == 0)))) {
    if (param_2 == 0x5041434b) {
      plVar10 = (long *)0xffffffff;
    }
    else {
      uVar7 = 0;
      plVar10 = (long *)0x0;
      uVar1 = *(undefined4 *)&DAT_1610_083e;
      if (((int)uVar1 != 0) || (*(int *)((int)(undefined4 *)&DAT_1610_083e + 2) != 0)) {
        do {
          plVar10 = (long *)FUN_1208_02fc();
          uVar8 = (uint)((ulong)plVar10 >> 0x10);
          uVar7 = uVar8 | (uint)(long *)plVar10;
          if (uVar7 != 0) {
            *(long *)0x276c = param_2;
            *(int *)0x276a = param_1;
            *(long **)(undefined4 *)&DAT_1610_2766 = (long *)plVar10;
            *(uint *)((int)(undefined4 *)&DAT_1610_2766 + 2) = uVar8;
            break;
          }
          lVar2 = *(long *)*(undefined4 *)&DAT_1610_083e;
          *(long *)&DAT_1610_083e = lVar2;
        } while (lVar2 != 0);
      }
      uVar11 = CONCAT22(uVar7,local_10);
      *(undefined4 *)&DAT_1610_083e = uVar1;
      if (plVar10 == (long *)0x0) {
        iVar5 = 0;
        if ((param_2 == 0x49434f4e) && (uVar11 = FUN_1600_0000(), (int)uVar11 != 0)) {
          _local_e = (uint *)CONCAT22(unaff_SS,&local_10);
          iVar5 = 2;
        }
        local_10 = (uint)uVar11;
        if (((param_2 == 0x53545220) && (param_1 == -0x3ee0)) && (*(int *)&DAT_1610_2d30 == 0xa03))
        {
          GETMODULEHANDLE();
          bVar3 = LOADSTRING();
          uVar11 = CONCAT22(extraout_DX,local_10);
          local_110 = CONCAT11(local_110._1_1_,bVar3);
          cVar4 = *(char *)((int)&local_110 + (uint)bVar3);
          while (cVar4 == ' ') {
            bVar3 = (char)local_110 - 1;
            local_110._1_1_ = (undefined1)(local_110 >> 8);
            local_110 = CONCAT11(local_110._1_1_,bVar3);
            cVar4 = *(char *)((int)&local_110 + (uint)bVar3);
          }
          if ((char)local_110 != '\0') {
            _local_e = (uint *)CONCAT22(unaff_SS,&local_110);
            iVar5 = (local_110 & 0xff) + 2;
            uVar11 = (ulong)local_10;
          }
        }
        iVar9 = (int)(uVar11 >> 0x10);
        local_10 = (uint)uVar11;
        if (iVar5 != 0) {
          plVar6 = (long *)FUN_10d8_0f86();
          plVar10 = (long *)CONCAT22(iVar9,plVar6);
          if ((iVar9 != 0 || plVar6 != (long *)0x0) &&
             (cVar4 = FUN_10c0_0324(iVar5,plVar6,iVar9), plVar10 = (long *)CONCAT22(iVar9,plVar6),
             cVar4 != '\0')) {
            FUN_1088_057a(iVar5,*plVar6,_local_e);
            plVar10 = (long *)CONCAT22(iVar9,plVar6);
          }
        }
      }
      if ((plVar10 == (long *)0x0) && (*(int *)*(undefined4 *)&DAT_1610_29bc == 0)) {
        *(int *)*(undefined4 *)&DAT_1610_29bc = -0xc0;
      }
    }
  }
  return plVar10;
}


