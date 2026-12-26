
/* ==== FUN_004ad930 @ 004ad930 ==== 
 * signature: undefined __stdcall FUN_004ad930(short param_1, short * param_2, uint * param_3, char param_4)
 * body: 004ad930-004adb0e
 */

void FUN_004ad930(short param_1,short *param_2,uint *param_3,char param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  ushort extraout_var;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint *puVar9;
  ushort local_1e;
  short sStack_1c;
  short sStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  uint *local_14;
  undefined4 local_10 [2];
  short local_8 [4];
  
  uVar1 = DAT_005125ba;
  DAT_005125ba = 0;
  FUN_0048f5d0(&sStack_1c,*(short *)((int)param_3 + 2) - param_2[1],(short)*param_3 - *param_2);
  FUN_00411ae0(DAT_005125d4,param_1);
  if (DAT_00512ab0 != '\0') {
    iVar3 = FUN_00402710(DAT_005125d4 + 0x4af);
    FUN_00468300(iVar3);
  }
  if (param_4 == '\0') {
    DAT_005125b9 = 0;
    DAT_005126c8 = 0;
    local_14 = (uint *)FUN_0040f800();
    FUN_0040e1f0((int *)local_14);
    FUN_00402650((undefined2 *)param_3);
    FUN_0040a780((short *)param_3);
  }
  else {
    FUN_00401700((undefined4 *)&local_18);
    FUN_0042c9b0(&DAT_00512ae6,param_2,local_10);
  }
  local_1e = (ushort)(param_4 == '\0');
  sVar8 = 6;
  do {
    if ((char)DAT_005125d4[sVar8 * 6 + 0x17a] != '\0') {
      piVar4 = DAT_005125d4 + sVar8 * 2 + 0x2b2;
      FUN_00418c30(sVar8,0xc);
      uVar2 = FUN_00401be0(param_2,(short *)piVar4,local_8);
      if ((char)uVar2 != '\0') {
        if (param_4 == '\0') {
          FUN_00402190((short *)piVar4,sStack_1a,sStack_1c);
        }
        FUN_00418c30(sVar8,local_1e);
        if (param_4 == '\0') {
          FUN_00402190((short *)piVar4,-sStack_1a,-sStack_1c);
        }
      }
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 0x36);
  DAT_005125b9 = 1;
  DAT_005126c8 = 1;
  if (param_4 == '\0') {
    FUN_0040e190(local_14);
    FUN_004100a0(local_14);
  }
  else {
    FUN_00402560(&DAT_00512ae6,local_10);
    uVar5 = (uint)extraout_var << 0x10;
    if (DAT_00512ab0 != '\0') {
      piVar4 = (int *)FUN_0042c9e0(&DAT_00512ae6);
      uVar5 = FUN_004c8630(piVar4);
    }
    puVar9 = (uint *)0x0;
    puVar6 = (uint *)(CONCAT22(uStack_16,local_18) + 2);
    puVar7 = (uint *)FUN_00410210(&DAT_00512ae6);
    FUN_00408a90(puVar7,puVar6,(undefined4 *)param_2,param_3,uVar5,puVar9);
  }
  DAT_005125ba = uVar1;
  return;
}


