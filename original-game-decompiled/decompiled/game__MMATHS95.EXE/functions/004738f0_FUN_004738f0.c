
/* ==== FUN_004738f0 @ 004738f0 ==== 
 * signature: undefined4 __stdcall FUN_004738f0(undefined * param_1, undefined * param_2, short * param_3)
 * body: 004738f0-00473b52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004738f0(undefined *param_1,undefined *param_2,short *param_3)

{
  POINT Point;
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  HWND pHVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  ushort uVar7;
  code *pcVar8;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 local_2c;
  short local_20;
  char cStack_1e;
  undefined1 uStack_1d;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  *param_3 = 0;
  if (param_2 == (undefined *)0x0) {
    pcVar8 = FUN_00473330;
  }
  else {
    pcVar8 = (code *)param_2;
    if ((DAT_00518034._1_1_ & 2) == 0) {
      pcVar8 = (code *)(*DAT_00514418)((short)param_2,(short)DAT_00514350);
    }
  }
  sVar2 = FUN_00476460(0);
  if (_DAT_005182b4 == 0) {
    FUN_00451ab0((int)param_1,0,0);
  }
  local_2c = DAT_005182c0;
  DAT_005182bc = *(undefined4 *)(**(int **)(param_1 + 0x82) + 0x10);
  DAT_005182c0 = param_1;
  FUN_00401700((undefined4 *)&uStack_30);
  FUN_00401750(param_1);
  FUN_00473870(param_1,pcVar8,param_3);
  do {
    FUN_0045d060(0xffff,&local_20);
    if (pcVar8 != (code *)0x0) {
      if ((local_20 != 0) && (*(int **)(param_1 + 0xa0) != (int *)0x0)) {
        FUN_00491670(*(int **)(param_1 + 0xa0),1);
      }
      uVar7 = 0xffff;
      if (pcVar8 == FUN_00473330) {
LAB_00473a44:
        if (uVar7 == 0xffff) {
          DAT_005182c4 = DAT_005182c4 + 1;
          local_10 = CONCAT13(uStack_1d,CONCAT12(cStack_1e,local_20));
          local_c = CONCAT22(uStack_1a,local_1c);
          local_8 = local_18;
          local_4 = local_14;
          bVar1 = (*pcVar8)(param_1,(short)&local_10,(short)param_3);
          uVar7 = (ushort)bVar1;
          DAT_005182c4 = DAT_005182c4 + -1;
        }
      }
      else {
        if (((local_20 == 1) && ((short)local_14 == -1)) && (local_18._2_2_ == -6)) {
          cStack_1e = '\x1b';
          uStack_1d = 0;
          local_1c = 0;
          local_20 = 3;
        }
        if (((local_20 != 3) || ((local_14 & 0x1000000) != 0)) ||
           ((cStack_1e != '\r' && ((cStack_1e != '\x03' && (cStack_1e != '\x1b'))))))
        goto LAB_00473a44;
        iVar3 = FUN_00474bd0((HWND)0x0);
        uVar7 = (-(ushort)(iVar3 == 0) & 0xfffe) + 1;
        if (uVar7 == 0xffff) {
          if (*(short *)(param_1 + 0xa6) != 0) {
            uVar4 = FUN_00473330(param_1,&local_20,param_3);
            uVar7 = (-(ushort)((char)uVar4 == '\0') & 0xfffe) + 1;
          }
          goto LAB_00473a44;
        }
      }
      if (uVar7 != 0) goto LAB_00473af4;
    }
    switch(local_20) {
    case 1:
      Point.y._0_2_ = local_18._2_2_;
      Point.x = (int)(short)local_14;
      Point.y._2_2_ = local_18._2_2_ >> 0xf;
      pHVar5 = WindowFromPoint(Point);
      iVar3 = FUN_00474bd0(pHVar5);
      if (iVar3 != 0) break;
    default:
      uVar4 = FUN_00473760(&local_20,param_1,param_3);
      if ((short)uVar4 != 0) {
LAB_00473af4:
        DAT_005182c0 = (undefined *)local_2c;
        FUN_00401750((undefined *)CONCAT22(uStack_2e,uStack_30));
        DAT_005182bc = 0;
        FUN_00451ab0((int)param_1,1,0);
        FUN_00476460(sVar2);
        uVar6 = extraout_var;
        if ((((pcVar8 != (code *)0x0) && (pcVar8 != FUN_00473330)) && (pcVar8 != (code *)0x0)) &&
           ((DAT_00518034._1_1_ & 2) == 0)) {
          (*DAT_0051438c)((short)pcVar8);
          uVar6 = extraout_var_00;
        }
        return CONCAT22(uVar6,1);
      }
      break;
    case 2:
      break;
    case 6:
      if ((undefined *)CONCAT22(local_1c,CONCAT11(uStack_1d,cStack_1e)) == param_1) {
        FUN_00456690(param_1);
        FUN_00451f20((int)param_1,*(int **)(param_1 + 0x18));
        FUN_004571d0((int)param_1);
      }
    }
  } while( true );
}


