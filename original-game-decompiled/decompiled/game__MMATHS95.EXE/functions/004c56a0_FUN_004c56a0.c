
/* ==== FUN_004c56a0 @ 004c56a0 ==== 
 * signature: undefined __stdcall FUN_004c56a0(uint * param_1, int * param_2, short param_3, int * param_4, char param_5, char param_6)
 * body: 004c56a0-004c58b0
 */

void FUN_004c56a0(uint *param_1,int *param_2,short param_3,int *param_4,char param_5,char param_6)

{
  char cVar1;
  undefined1 uVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  short sStack_118;
  undefined1 uStack_115;
  undefined4 local_114;
  uint local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined2 local_104;
  undefined4 local_100 [8];
  code *local_e0;
  code *local_d4;
  undefined4 local_cc [8];
  code *local_ac;
  code *local_a0;
  int *local_7c [31];
  
  local_114 = *(undefined4 *)(*param_1 + 6);
  uStack_115 = (undefined1)((uint)*(undefined4 *)(*param_1 + 2) >> 0x18);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  FUN_00408120((int)param_1);
  FUN_00421c40((int)param_1);
  FUN_004c54b0(param_2,(undefined4 *)&sStack_118,param_3,param_4,(short *)local_7c,'\x01');
  if (DAT_005125be == 0) {
    DVar3 = FUN_00402540(*param_2);
    cVar1 = FUN_004253d0(DVar3);
    if (cVar1 != '\0') {
      FUN_0043ebe0(param_2);
      if (param_3 < 2) {
        local_110 = *(uint *)(DAT_00510f1a + 2);
        local_10c = *(undefined4 *)(DAT_00510f1a + 6);
        local_108 = *(undefined4 *)(DAT_00510f1a + 10);
        local_104 = *(undefined2 *)(DAT_00510f1a + 0xe);
        cVar1 = FUN_0048f6a0((uint *)(param_2 + 1));
        piVar6 = local_7c[0];
        if (cVar1 == '\0') {
          FUN_0048f6a0(&local_110);
          goto LAB_004c5787;
        }
      }
      else {
        iVar4 = FUN_0040b7c0();
        piVar6 = *(int **)(iVar4 + 2);
        FUN_00455cf0((int *)param_2[1]);
      }
      FUN_00458f20(DAT_00510f1a,(undefined2 *)((int)param_2 + 10));
      if (param_3 < 2) {
        FUN_0048f620(local_100);
        DAT_0050fc44 = local_e0;
        if (param_5 != '\0') {
          local_d4 = FUN_004cb9c0;
        }
        puVar5 = local_100;
        local_e0 = FUN_004c55e0;
      }
      else {
        FUN_0048f5f0(local_cc);
        DAT_0050fc44 = local_ac;
        if (param_5 != '\0') {
          local_a0 = FUN_004cb9c0;
        }
        puVar5 = local_cc;
        local_ac = FUN_004c55e0;
      }
      *(undefined4 **)(DAT_00510f1a + 0x68) = puVar5;
      DAT_0050fc54 = 0x40;
      if (param_6 == '\0') {
        DAT_0050fc54 = 0;
      }
      uVar2 = FUN_00411670(0);
      FUN_00453e60((int *)param_1,&sStack_118);
      FUN_00411670(uVar2);
      if (param_3 < 2) {
        FUN_0048f6a0(&local_110);
        FUN_0043ed00();
      }
      else {
        FUN_00455cf0(piVar6);
        FUN_0043ed00();
      }
      goto LAB_004c5796;
    }
LAB_004c5787:
    DAT_005125be = -0x6c;
  }
  FUN_004c8890(param_2);
LAB_004c5796:
  FUN_00414330(param_1);
  FUN_004c5590((short *)local_7c);
  return;
}


