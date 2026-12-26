
/* ==== FUN_1348_018e @ 1348:018e ==== 
 * signature: undefined __stdcall16far FUN_1348_018e(void)
 * body: 1348:018e-1348:01ce;1348:01d0-1348:02da
 */

int __stdcall16far
FUN_1348_018e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  longdouble lVar7;
  longdouble lVar8;
  undefined8 local_58;
  double local_50;
  double local_48;
  double local_40;
  undefined8 local_38;
  double local_30;
  double local_28;
  double local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar4 = 0;
  DAT_1610_0686 = FUN_1078_0e9c(0x184,0,2);
  if (DAT_1610_0686 != 0) {
    DAT_1610_0688 = (undefined2 *)GLOBALLOCK();
    if (DAT_1610_0688 == (undefined2 *)0x0) {
      FUN_10c0_079a();
      DAT_1610_0686 = 0;
    }
    else {
      local_8 = 0;
      lVar7 = (longdouble)DAT_1610_1e8e;
      lVar8 = (longdouble)param_2 * lVar7;
      local_10 = (double)lVar8;
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      lVar7 = (longdouble)param_1 * lVar7;
      local_18 = (double)lVar7;
      local_38 = (double)((longdouble)param_6 - lVar8);
      local_58 = (double)((longdouble)param_5 - lVar7);
      local_28 = (double)(lVar8 + (longdouble)param_4);
      local_30 = (double)(lVar8 + (longdouble)param_4);
      local_50 = (double)((longdouble)param_5 - lVar7);
      local_40 = (double)(lVar7 + (longdouble)param_3);
      local_48 = (double)(lVar7 + (longdouble)param_3);
      local_20 = (double)((longdouble)param_6 - lVar8);
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      local_6 = 0;
      local_4 = 0;
      iVar5 = 0;
      do {
        local_8 = FUN_1600_1942((undefined4)local_18,local_18._4_4_,(undefined4)local_10,
                                local_10._4_4_,*(undefined4 *)((int)&local_58 + iVar4),
                                *(undefined4 *)((int)&local_58 + iVar4 + 4),
                                *(undefined4 *)((int)&local_38 + iVar4),
                                *(undefined4 *)((int)&local_38 + iVar4 + 4),iVar5,local_8);
        iVar5 = iVar5 + 0x5a;
        iVar4 = iVar4 + 8;
      } while (iVar4 < 0x20);
      uVar6 = (undefined2)((ulong)DAT_1610_0688 >> 0x10);
      puVar3 = (undefined2 *)DAT_1610_0688;
      uVar1 = puVar3[1];
      puVar3[local_8 * 2] = *DAT_1610_0688;
      puVar3[local_8 * 2 + 1] = uVar1;
      iVar4 = local_8 + 1;
    }
  }
  return iVar4;
}


