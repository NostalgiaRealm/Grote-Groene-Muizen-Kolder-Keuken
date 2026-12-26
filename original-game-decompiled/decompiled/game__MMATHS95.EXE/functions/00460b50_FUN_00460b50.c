
/* ==== FUN_00460b50 @ 00460b50 ==== 
 * signature: undefined4 __stdcall FUN_00460b50(short param_1, int param_2)
 * body: 00460b50-00461053
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00460b50(short param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  ushort *puVar4;
  undefined2 uVar7;
  undefined2 extraout_var;
  int *piVar5;
  ushort extraout_var_00;
  int iVar6;
  short sVar8;
  undefined2 uVar9;
  short local_86;
  undefined2 uStack_82;
  byte local_80 [128];
  
  uVar3 = FUN_0044fa70();
  local_86 = (short)uVar3;
  if ((local_86 == param_1) && (param_2 == 0)) {
    local_86 = 0;
  }
  FUN_0044fb70(param_1);
  piVar2 = DAT_00514398;
  piVar1 = (int *)DAT_00519524[1];
  piVar5 = DAT_00519524;
  if (((short)*DAT_00514398 == 0) &&
     ((DAT_00519524[0x65] != 0 || ((param_2 == 0 && (DAT_00519524[99] < DAT_00519524[100])))))) {
    if (DAT_00519524[0x66] == 0) {
      DAT_00519514 = (uint *)FUN_0040dd10(0x7000);
      if (DAT_00519514 != (uint *)0x0) {
        FUN_004608e0((undefined *)0x0,FUN_0048fc50,0);
        if ((param_2 == 0) && (DAT_00519524[99] < DAT_00519524[100])) {
          DAT_0050f2e8 = 1;
        }
        else {
          DAT_0050f2e8 = 0;
          FUN_004608e0((undefined *)0x0,FUN_0048fc30,1);
        }
        if ((DAT_0050f2e8 == 0) || (param_2 != 0)) {
          DAT_0050f24c = *(short *)((int)DAT_00519524 + 0x8a);
        }
        else {
          DAT_0050f24c = FUN_00490070();
        }
        DAT_0050f2dc = 0;
        _DAT_0050f2d8 = 0;
        DAT_0050f1f4 = 0;
        DAT_0050f240 = 0;
        DAT_0050f0f0 = 2;
        FUN_004608e0(FUN_0048ffd0,FUN_00490000,0);
        if (DAT_0050f2e8 == 0) {
          DAT_0050f250 = DAT_00519524[99] - DAT_00519524[0x67];
          DAT_0050f240 = DAT_00519524[99];
        }
        else {
          sVar8 = (short)((ulonglong)(uint)(int)DAT_0050f2dc / 0xc);
          uStack_82 = sVar8 >> 0xf;
          puVar4 = FUN_0040e030((int)sVar8 << 3);
          if (puVar4 == (ushort *)0x0) {
            FUN_0040b0f0(DAT_00519514);
            if (*(short *)((int)DAT_00519524 + 0x8a) != DAT_0050f24c) {
              FUN_0045dd00(DAT_0050f24c);
              lstrcpyA((LPSTR)local_80,(LPCSTR)((int)DAT_00519524 + 10));
              iVar6 = lstrlenA((LPCSTR)local_80);
              local_80[iVar6 + -1] = 0x32;
              FUN_00471500((LPCSTR)local_80);
            }
            goto LAB_00460d5c;
          }
          DAT_0050f068 = puVar4;
          FUN_004608e0((undefined *)0x0,FUN_00490040,0);
          FUN_004fe4e9((undefined1 *)puVar4,CONCAT22(uStack_82,sVar8),8,FUN_004900b0);
          DAT_0050f250 = 0;
          DAT_0050f240 = 0x100;
          FUN_00442170(DAT_0050f24c,DAT_00519524[0x6e] + 0x100,0);
          DAT_0050f068 = puVar4;
          if (0 < sVar8) {
            do {
              FUN_0048fc70(*(undefined4 *)DAT_0050f068,*(int *)(DAT_0050f068 + 2));
              DAT_0050f068 = DAT_0050f068 + 4;
              sVar8 = sVar8 + -1;
            } while (sVar8 != 0);
          }
          FUN_0040dd20((uint)puVar4);
        }
        FUN_0048fa70();
        FUN_00442170(DAT_0050f24c,DAT_00519524[0x6e] + DAT_0050f240,0);
        FUN_0048fd80();
        DAT_0050f1fc = DAT_0050f0f0;
        FUN_004608e0(FUN_0048fe90,(undefined *)0x0,0);
        DAT_0050f2e4 = 0;
        FUN_004608e0((undefined *)0x0,FUN_0048fef0,0);
        FUN_004608e0((undefined *)0x0,FUN_0048ff80,0);
        FUN_0040b0f0(DAT_00519514);
        DAT_00519514 = (uint *)0x0;
        if (DAT_0050f2e8 == 0) {
          uVar9 = 1;
          if (param_2 == 0) {
            FUN_004608e0((undefined *)0x0,FUN_0044bf90,0);
            piVar5 = (int *)FUN_0045fb10();
          }
          else {
            uVar3 = FUN_00476f50(*(short *)((int)DAT_00519524 + 0x8a));
            piVar5 = (int *)FUN_004714b0((short)uVar3);
          }
        }
        else {
          sVar8 = *(short *)((int)DAT_00519524 + 0x8a);
          iVar6 = DAT_00519524[2];
          if (sVar8 != DAT_00518394) {
            FUN_0045dd00(sVar8);
          }
          *(short *)((int)DAT_00519524 + 0x8a) = 0;
          if (param_2 == 0) {
            FUN_00471500((LPCSTR)((int)DAT_00519524 + 10));
            FUN_0045dd00(DAT_0050f24c);
            lstrcpyA((LPSTR)local_80,(LPCSTR)((int)DAT_00519524 + 10));
            iVar6 = lstrlenA((LPCSTR)local_80);
            local_80[iVar6 + -1] = 0x32;
            FUN_00471520((LPCSTR)local_80,(LPCSTR)((int)DAT_00519524 + 10));
            FUN_004608e0((undefined *)0x0,FUN_0044bf90,0);
            piVar5 = (int *)FUN_0045fb10();
          }
          else {
            lstrcpyA((LPSTR)local_80,(LPCSTR)((int)DAT_00519524 + 10));
            FUN_0045fb10();
            DAT_0051841c = sVar8;
            DAT_00519520 = (short)iVar6;
            FUN_0044ced0((LPCSTR)local_80,local_80);
            FUN_00455fe0(local_80,0,0,0);
            piVar5 = (int *)((uint)extraout_var_00 << 0x10);
            piVar2 = (int *)DAT_00519524[1];
            if (piVar1 != piVar2) {
              if (piVar2 == (int *)0x0) {
                DAT_0051951c = (int *)*DAT_00519524;
              }
              else {
                *piVar2 = *DAT_00519524;
              }
              if (*DAT_00519524 != 0) {
                *(int *)(*DAT_00519524 + 4) = DAT_00519524[1];
              }
              if (piVar1 == (int *)0x0) {
                *DAT_00519524 = (int)DAT_0051951c;
                DAT_00519524[1] = 0;
                DAT_0051951c = DAT_00519524;
              }
              else {
                *DAT_00519524 = *piVar1;
                DAT_00519524[1] = (int)piVar1;
                *piVar1 = (int)DAT_00519524;
              }
              piVar5 = (int *)*DAT_00519524;
              if (piVar5 != (int *)0x0) {
                uVar9 = 1;
                piVar5[1] = (int)DAT_00519524;
                goto LAB_00460d68;
              }
            }
          }
          uVar9 = 1;
        }
        goto LAB_00460d68;
      }
LAB_00460d5c:
      piVar5 = DAT_00514398;
      *(short *)DAT_00514398 = -0x6c;
    }
    else {
      *(short *)DAT_00514398 = -199;
      piVar5 = piVar2;
    }
  }
  uVar9 = 0;
LAB_00460d68:
  uVar7 = (undefined2)((uint)piVar5 >> 0x10);
  if (local_86 != 0) {
    FUN_0044fb70(local_86);
    uVar7 = extraout_var;
  }
  return CONCAT22(uVar7,uVar9);
}


