
/* ==== FUN_12f8_0f16 @ 12f8:0f16 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0f16(void)
 * body: 12f8:0f16-12f8:0f4e;12f8:0f50-12f8:105b
 */

void __stdcall16far FUN_12f8_0f16(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint *unaff_CS;
  undefined2 uVar10;
  undefined2 uVar11;
  
  uVar11 = 0x1610;
  uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar5 = (int)*param_3;
  iVar1 = *(int *)(iVar5 + 0x14);
  iVar5 = *(int *)(iVar5 + 0x16);
  iVar3 = iVar1;
  iVar4 = param_2;
  iVar6 = iVar5;
  if (param_1 != 0) {
    iVar3 = param_2;
    iVar4 = iVar5;
    iVar6 = iVar1;
  }
  if (iVar6 != param_2) {
    uVar9 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar6 = (int)*param_3;
    uVar8 = *(undefined2 *)(iVar6 + 0x124);
    *(int *)(iVar6 + 0x14) = iVar3;
    *(int *)((int)*param_3 + 0x16) = iVar4;
    uVar9 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar6 = (int)*param_3;
    lVar2 = *(long *)(iVar6 + 0x18);
    if (lVar2 == 0x10) {
      uVar9 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar7 = (int)*param_3;
      iVar6 = *(int *)(iVar7 + 0x12);
      if (iVar6 < *(int *)(iVar7 + 0x14)) {
        iVar6 = *(int *)((int)*param_3 + 0x14);
      }
      if (*(int *)((int)*param_3 + 0x16) < iVar6) {
        iVar6 = *(int *)((int)*param_3 + 0x16);
      }
      *(int *)((int)*param_3 + 0x12) = iVar6;
      if (iVar3 < iVar4) {
        if (iVar5 <= iVar1) {
          uVar11 = uVar8;
          ENABLEWINDOW(unaff_CS,1);
          unaff_CS = (uint *)&UINT_1610_1740;
          UPDATEWINDOW((uint *)&UINT_1610_1740,uVar8,uVar11);
        }
        SETSCROLLRANGE(unaff_CS,1,iVar4,iVar3,2);
      }
      else {
        uVar9 = uVar8;
        SETSCROLLRANGE(unaff_CS,0,0,0,2);
        if (iVar1 < iVar5) {
          uVar10 = uVar8;
          ENABLEWINDOW((uint *)&UINT_1610_1740,0);
          UPDATEWINDOW((uint *)&UINT_1610_1740,uVar8,uVar10,uVar9,uVar11);
        }
      }
    }
    else if (((int)lVar2 != 3) || (*(int *)(iVar6 + 0x1a) != 0)) {
      FUN_12f8_0ad4(0,0,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
    }
  }
  return;
}


