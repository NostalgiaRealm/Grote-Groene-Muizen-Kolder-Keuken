
/* ==== FUN_004b0a20 @ 004b0a20 ==== 
 * signature: undefined __stdcall FUN_004b0a20(int * param_1, char param_2, int * param_3)
 * body: 004b0a20-004b0c19
 */

void FUN_004b0a20(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short *psVar6;
  uint *puVar7;
  int local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  FUN_004b0c20(param_1);
  FUN_00498c30(param_3[3],(short *)param_3[2],&local_8);
  FUN_0040a300((char *)&local_8,(char *)(*param_1 + 0x26));
  if ((*(byte *)(param_3[3] + 0x20) & 0x20) != 0) {
    FUN_0049dd00(param_1,DAT_00512ac6,&local_8,(short *)param_3[2]);
  }
  if (param_3[3] != 0) {
    if ((param_2 == '\0') && ((*(byte *)(param_3[3] + 0x20) & 0x20) == 0)) {
      param_2 = '\0';
    }
    else {
      param_2 = '\x01';
    }
  }
  if (*(char *)(*param_1 + 6) == '\0') {
    if (param_2 == '\0') {
      piVar4 = (int *)FUN_0042c9e0(&DAT_00512ae6);
      FUN_0049dba0(param_1,piVar4);
    }
    else {
      FUN_004b0c50(param_1);
    }
  }
  if (param_2 == '\0') {
    iVar1 = *param_3;
    local_10 = CONCAT11(local_10._1_1_,(*(uint *)(param_3[3] + 0x20) & 2) == 0);
    if (((*(int **)(*param_1 + 0x48) != (int *)0x0) &&
        (iVar5 = FUN_00486780(*(int **)(*param_1 + 0x48)), iVar5 != 0)) &&
       (*(char *)(*param_1 + 0x5a) != '\x02')) {
      *(char *)(*param_1 + 0x5a) = '\0';
      puVar2 = (uint *)**(undefined4 **)(*param_1 + 0x48);
      FUN_00410230();
      FUN_004080b0((ushort)*(byte *)(iVar1 + 10));
      FUN_00402490((ushort)*(byte *)(iVar1 + 0xb));
      FUN_00401700(&local_14);
      if ((char)local_10 == '\0') {
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
        puVar7 = (uint *)param_3[2];
        uVar3 = CONCAT22(extraout_var_00,(ushort)*(byte *)(iVar1 + 1));
        psVar6 = (short *)((int)puVar2 + 6);
      }
      else {
        psVar6 = (short *)param_3[2];
        local_e = ((short)puVar2[2] - local_6) + psVar6[1];
        local_10 = (*(short *)((int)puVar2 + 6) - local_8) + *psVar6;
        local_a = (psVar6[3] - psVar6[1]) + local_e;
        local_c = (psVar6[2] - *psVar6) + local_10;
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
        puVar7 = (uint *)param_3[2];
        uVar3 = CONCAT22(extraout_var,(ushort)*(byte *)(iVar1 + 1));
        psVar6 = &local_10;
      }
      FUN_004c6160(puVar2,(uint *)(local_14 + 2),(undefined4 *)psVar6,puVar7,uVar3 & 0xffff003f,
                   (uint *)0x0);
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
      FUN_00408070();
      FUN_00410180();
      *(undefined1 *)(*param_1 + 0x5a) = 1;
    }
  }
  return;
}


