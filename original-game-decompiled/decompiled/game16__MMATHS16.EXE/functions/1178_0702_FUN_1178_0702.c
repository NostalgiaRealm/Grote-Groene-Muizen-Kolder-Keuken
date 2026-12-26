
/* ==== FUN_1178_0702 @ 1178:0702 ==== 
 * signature: undefined __stdcall16far FUN_1178_0702(void)
 * body: 1178:0702-1178:0816;1178:0818-1178:0a11
 */

void __stdcall16far
FUN_1178_0702(undefined2 param_1,undefined4 param_2,undefined4 *param_3,long param_4,long param_5,
             long *param_6,int param_7)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  long *plVar5;
  uint uVar6;
  undefined2 *puVar7;
  char cVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint extraout_DX;
  int iVar11;
  undefined2 uVar12;
  undefined4 local_12;
  undefined4 local_e;
  long local_a;
  
  local_a = 0;
  local_e = (undefined4 *)0x0;
  local_12 = 0;
  if (param_4 == 0) goto LAB_1178_09d7;
  if ((param_7 == 0 && param_6 == (long *)0x0) || (*param_6 == 0)) {
    if (param_5 == 0) goto LAB_1178_09d7;
code_r0x11780834:
    FUN_1178_06be(param_5);
    uVar10 = extraout_DX;
  }
  else {
    if (*(int *)*param_6 != 1) {
      param_5 = CONCAT22((int)((ulong)*param_6 >> 0x10),(int)*param_6 + 0x14);
      goto code_r0x11780834;
    }
    uVar12 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar11 = (int)*param_6;
    plVar5 = (long *)*(uint *)(iVar11 + 2);
    uVar6 = *(uint *)(iVar11 + 4);
    uVar10 = uVar6 | (uint)plVar5;
    if ((uVar10 == 0) || (*plVar5 == 0)) goto LAB_1178_09d7;
    *(undefined4 *)0x9126 = *(undefined4 *)*plVar5;
    *(uint *)0x912a = *(uint *)((int)*plVar5 + 4) & 0x3fff;
    *(undefined2 *)0x912c = *(undefined2 *)((int)*plVar5 + 0x1e);
    *(undefined2 *)0x912e = *(undefined2 *)((int)*plVar5 + 0x20);
    *(undefined2 *)0x9130 = *(undefined2 *)((int)*plVar5 + 0x22);
    *(undefined2 *)0x9132 = *(undefined2 *)((int)*plVar5 + 0x24);
    *(undefined4 *)0x9134 = *(undefined4 *)((int)*plVar5 + 0x2a);
    uVar12 = (undefined2)((ulong)*plVar5 >> 0x10);
    iVar11 = (int)*plVar5;
    *(int *)0x9138 = *(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8);
    uVar12 = (undefined2)((ulong)*plVar5 >> 0x10);
    iVar11 = (int)*plVar5;
    *(int *)0x913a = *(int *)(iVar11 + 10) - *(int *)(iVar11 + 6);
  }
  puVar9 = (undefined4 *)FUN_1138_03ea();
  local_e = (undefined4 *)CONCAT22(uVar10,puVar9);
  local_12 = *(undefined4 *)((int)*puVar9 + 0x2a);
  if (local_e != (undefined4 *)0x0) {
    local_a = FUN_1138_03fa(1);
    if (local_a != 0) {
      puVar7 = (undefined2 *)*local_e;
      *puVar7 = (int)local_a;
      ((undefined2 *)puVar7)[1] = (int)((ulong)local_a >> 0x10);
      uVar12 = (undefined2)((ulong)*local_e >> 0x10);
      iVar11 = (int)*local_e;
      *(undefined4 *)(iVar11 + 6) = *param_3;
      *(undefined4 *)(iVar11 + 10) = ((undefined4 *)param_3)[1];
      uVar12 = (undefined2)((ulong)*local_e >> 0x10);
      iVar11 = (int)*local_e;
      *(int *)(iVar11 + 8) = (*(int *)(iVar11 + 8) / *(int *)0x9138) * *(int *)0x9138;
      uVar12 = (undefined2)((ulong)*local_e >> 0x10);
      iVar11 = (int)*local_e;
      *(int *)(iVar11 + 6) = (*(int *)(iVar11 + 6) / *(int *)0x913a) * *(int *)0x913a;
      uVar12 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      bVar3 = *(byte *)((int)DAT_1610_07f2 + 0x12);
      bVar4 = *(byte *)((int)DAT_1610_07f2 + 0x14);
      if ((bVar3 & 7) != 0) {
        piVar1 = (int *)((int)*local_e + 8);
        *piVar1 = *piVar1 + ((bVar3 & 7) - 8);
      }
      if ((bVar4 & 7) != 0) {
        piVar1 = (int *)((int)*local_e + 6);
        *piVar1 = *piVar1 + ((bVar4 & 7) - 8);
      }
      cVar8 = FUN_1010_0518(CONCAT22((int)((ulong)*local_e >> 0x10),(int)*local_e + 6));
      if (cVar8 == '\0') {
        *(undefined2 *)((int)*local_e + 0x1e) = *(undefined2 *)0x912c;
        *(undefined2 *)((int)*local_e + 0x20) = *(undefined2 *)0x912e;
        *(undefined2 *)((int)*local_e + 0x22) = *(undefined2 *)0x9130;
        *(undefined2 *)((int)*local_e + 0x24) = *(undefined2 *)0x9132;
        uVar12 = (undefined2)((ulong)*local_e >> 0x10);
        iVar11 = (int)*local_e;
        FUN_1080_0d80(iVar11 + 4,uVar12,*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8),
                      *(undefined2 *)(iVar11 + 0x20));
        pbVar2 = (byte *)((int)*local_e + 5);
        *pbVar2 = *pbVar2 | 0x80;
        *(undefined4 *)((int)*local_e + 0x2a) = *(undefined4 *)0x9134;
        DAT_1610_07d0 = 1;
        FUN_1128_094e(param_1,param_2,param_3,param_3,param_4,*local_e);
      }
    }
  }
LAB_1178_09d7:
  if (local_a != 0) {
    FUN_1138_005a(local_a);
  }
  if (local_e != (undefined4 *)0x0) {
    *(undefined4 *)((int)*local_e + 0x2a) = local_12;
    FUN_1080_09e4(local_e);
  }
  DAT_1610_07d0 = 0;
  return;
}


