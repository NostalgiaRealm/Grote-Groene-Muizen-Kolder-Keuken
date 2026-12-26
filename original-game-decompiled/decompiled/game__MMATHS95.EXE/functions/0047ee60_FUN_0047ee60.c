
/* ==== FUN_0047ee60 @ 0047ee60 ==== 
 * signature: uint __stdcall FUN_0047ee60(undefined4 * param_1, short param_2, short param_3)
 * body: 0047ee60-0047f17a
 */

uint FUN_0047ee60(undefined4 *param_1,short param_2,short param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  code *pcVar4;
  uint uVar5;
  undefined *puVar6;
  UINT UVar7;
  DWORD DVar8;
  int iVar9;
  short unaff_BP;
  LONG LStack_64;
  undefined4 uStack_60;
  ushort uStack_5c;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  short *psStack_54;
  short sStack_50;
  short sStack_4e;
  short asStack_38 [4];
  undefined4 local_30;
  undefined4 local_2c;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short sStack_8;
  
  asStack_38[2] = 0;
  puVar1 = (undefined2 *)*param_1;
  asStack_38[3] = *puVar1;
  sStack_50 = -0x117e;
  sStack_4e = 0x47;
  pcVar4 = (code *)FUN_0047d6d0((int)puVar1);
  sStack_50 = -0x1176;
  sStack_4e = 0x47;
  uVar5 = FUN_0047dd80((uint)param_1);
  local_30 = 0;
  DAT_00518748 = (undefined2)uVar5;
  local_28 = param_2;
  local_26 = param_3;
  local_24 = puVar1[2] + param_2;
  asStack_38[1] = 0;
  local_22 = puVar1[1] + param_3;
  sStack_50 = -0x1123;
  sStack_4e = 0x47;
  FUN_00401700(&local_2c);
  sStack_50 = -0x1119;
  sStack_4e = 0x47;
  FUN_00401750(&DAT_00512f80);
  psStack_54 = &local_28;
  sStack_50 = (short)local_30;
  sStack_4e = (short)((uint)local_30 >> 0x10);
  uStack_5c = 2;
  uStack_5a = 0;
  uStack_60 = (undefined1 *)0x47eefb;
  uStack_58 = param_1;
  (*pcVar4)();
  uStack_60 = &stack0xffffffb6;
  LStack_64 = CONCAT22(param_2,sStack_8);
  (*pcVar4)();
  uStack_60 = (undefined1 *)((uint)uStack_60 & 0xffff);
  FUN_00494b20(&sStack_50,1,0);
  puVar6 = (undefined *)
           FUN_0045b4d0((ushort *)0x0,(undefined4 *)&sStack_50,&DAT_00518014,0,0xff,-1,0,0);
  if (puVar6 != (undefined *)0x0) {
    UVar7 = GetDoubleClickTime();
    iVar9 = *DAT_0051435c;
    do {
      DVar8 = GetTickCount();
      if ((UVar7 >> 2) + iVar9 * 0x10 <= DVar8) {
        FUN_004949f0((int)puVar6,1);
        FUN_00401750(puVar6);
        FUN_00455e70(sStack_4e,sStack_50);
        FUN_004764e0(1);
        uStack_58._0_2_ = (short)DAT_00514010;
        uStack_58._2_2_ = (undefined2)((uint)DAT_00514010 >> 0x10);
        FUN_00404f10((short *)&uStack_58);
        (*pcVar4)(0,param_1,&sStack_50,CONCAT22(uStack_58._2_2_,(short)uStack_58),
                  (int)&uStack_60 + 2);
        (*pcVar4)(1,param_1,&LStack_64,param_1,&stack0xffffff8e);
        iVar9 = FUN_0047ed90(0,&uStack_58,(undefined4 *)&sStack_50);
        goto LAB_0047f004;
      }
      uVar5 = FUN_004768c0();
    } while ((char)uVar5 != '\0');
    uStack_60 = (undefined1 *)((uint)uStack_60 & 0xffff);
  }
  goto LAB_0047f123;
LAB_0047f004:
  do {
    uStack_58._0_2_ = (short)DAT_00514010;
    uStack_58._2_2_ = (undefined2)((uint)DAT_00514010 >> 0x10);
    FUN_00404f10((short *)&uStack_58);
    if (uStack_60._2_2_ == 0) {
      uVar3 = FUN_00404f70(CONCAT22(uStack_58._2_2_,(short)uStack_58),&sStack_50);
      if ((char)uVar3 != '\0') goto LAB_0047f0e7;
      FUN_00401750(&DAT_00512f80);
      uStack_58._0_2_ = (short)DAT_00514010;
      uStack_58._2_2_ = (undefined2)((uint)DAT_00514010 >> 0x10);
      FUN_00404f10((short *)&uStack_58);
      if (iVar9 != 0) {
        uVar3 = FUN_00404f70(CONCAT22(uStack_58._2_2_,(short)uStack_58),&sStack_50);
        if ((char)uVar3 == '\0') {
          GetClientRect(DAT_00514408,(LPRECT)&stack0xffffffb8);
          ClientToScreen(DAT_00514408,(LPPOINT)&stack0xffffffb8);
          FUN_004260a0((int *)*DAT_00514390,unaff_BP,sStack_8);
          (*pcVar4)(1,param_1,&sStack_50,CONCAT22(uStack_58._2_2_,(short)uStack_58),
                    (int)&uStack_60 + 2);
          FUN_004260a0((int *)*DAT_00514390,-unaff_BP,-sStack_8);
        }
      }
      FUN_00401750(puVar6);
    }
    else {
LAB_0047f0e7:
      iVar9 = 1;
      (*pcVar4)(1,param_1,&sStack_50,CONCAT22(uStack_58._2_2_,(short)uStack_58),(int)&uStack_60 + 2)
      ;
    }
    uVar5 = FUN_00476910();
  } while ((char)uVar5 != '\0');
  do {
    cVar2 = FUN_0045d060(6,asStack_38);
  } while (cVar2 != '\0');
  FUN_004764e0(0);
LAB_0047f123:
  if (uStack_60._2_2_ == 0) {
    uStack_5a = 0;
  }
  else {
    uStack_5c = uStack_60._2_2_;
  }
  FUN_00401750((undefined *)psStack_54);
  if (puVar6 != (undefined *)0x0) {
    FUN_00494290(puVar6);
  }
  FUN_00410870(1);
  return CONCAT22((short)uStack_58,uStack_5a) << 0x10 | (uint)uStack_5c;
}


