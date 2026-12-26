
/* ==== FUN_1020_1374 @ 1020:1374 ==== 
 * signature: undefined __stdcall16far FUN_1020_1374(void)
 * body: 1020:1374-1020:13ee;1020:13f0-1020:1407;1020:140a-1020:1424;1020:1426-1020:148b
 */

undefined2 __stdcall16far FUN_1020_1374(uint *param_1,int param_2)

{
  byte *pbVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 unaff_SS;
  
  if ((param_1 != (uint *)&UINT_1610_1870) || (param_2 != 0x1608)) {
    iVar8 = *(int *)((int)(undefined4 *)&DAT_1610_2908 + 2);
    plVar5 = (long *)(*(int *)&DAT_1610_2908 + 2);
    if (iVar8 != 0 || plVar5 != (long *)0x0) {
      do {
        if ((*(uint **)plVar5 == param_1) && (*(int *)((int)plVar5 + 2) == param_2)) {
          *(int *)&DAT_1610_2644 = *(int *)&DAT_1610_2644 + -1;
          lVar3 = *(long *)param_1;
          *plVar5 = lVar3;
          if (lVar3 == 0) {
            uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2908 >> 0x10);
            iVar6 = (int)*(undefined4 *)&DAT_1610_2908;
            *(undefined2 *)(iVar6 + 6) = plVar5;
            *(int *)(iVar6 + 8) = iVar8;
          }
          uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2908 >> 0x10);
          iVar8 = (int)*(undefined4 *)&DAT_1610_2908;
          if (*(long *)(iVar8 + 2) == 0) {
            *(undefined4 *)(iVar8 + 6) = 0;
            *(undefined2 *)&DAT_1610_2644 = 0;
          }
          param_1[2] = 0xffff;
          if (*(int *)&DAT_1610_2644 == 0) {
            *(uint *)&DAT_1610_2d18 = *(uint *)&DAT_1610_2d18 & 0x140;
          }
          return 1;
        }
        plVar2 = plVar5;
        iVar8 = (int)((ulong)*plVar2 >> 0x10);
        plVar5 = (long *)(long *)*plVar2;
      } while (iVar8 != 0 || plVar5 != (long *)0x0);
    }
    return 0;
  }
  if (DAT_1608_1876 == 8) {
    if (*(long *)*(undefined4 *)&DAT_1610_2904 == DAT_1608_1878) {
      *(long *)*(undefined4 *)&DAT_1610_2904 = 0;
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2900 >> 0x10);
      plVar5 = (long *)(long *)*(undefined4 *)&DAT_1610_2900;
    }
    else {
      piVar4 = (int *)*(undefined4 *)&DAT_1610_2900;
      if (*piVar4 != (int)DAT_1608_1878) {
        return 1;
      }
      if (((int *)piVar4)[1] != DAT_1608_1878._2_2_) {
        return 1;
      }
      piVar4[0] = 0;
      piVar4[1] = 0;
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2904 >> 0x10);
      plVar5 = (long *)(long *)*(undefined4 *)&DAT_1610_2904;
    }
    if (*plVar5 == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d18 + 1);
      *pbVar1 = *pbVar1 & 0xfe;
    }
  }
  return 1;
}


