
/* ==== FUN_10b0_0b2e @ 10b0:0b2e ==== 
 * signature: undefined __stdcall16far FUN_10b0_0b2e(void)
 * body: 10b0:0b2e-10b0:0d3d
 */

int * __stdcall16far FUN_10b0_0b2e(long param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int *piVar8;
  undefined4 local_16;
  int local_12;
  undefined1 local_f;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  local_12 = *(int *)(iVar5 + 0x18);
  local_16 = *(undefined4 *)(iVar5 + 0x10);
  local_8 = *(undefined2 *)(iVar5 + 0x12);
  iVar4 = (int)local_16 + local_12 * 0x18;
  local_4 = local_8;
  local_e = (int *)FUN_1018_0dfe(2,local_12,(int)local_16,local_8);
  piVar6 = (int *)local_e;
  local_f = local_e == (int *)0x0;
  if ((((*(char *)(iVar4 + 0xc18) != *(char *)(iVar4 + 0x5e8)) ||
       (*(int *)(iVar4 + 0xc1a) != *(int *)(iVar4 + 0x5ea))) ||
      (*(int *)(iVar4 + 0xc1c) != *(int *)(iVar4 + 0x5ec))) ||
     (((bool)local_f || (*(long *)((int)*(undefined4 *)local_e + 8) != param_1)))) {
    if (local_e == (int *)0x0) {
      piVar8 = (int *)FUN_1068_082c();
      piVar6 = (int *)piVar8;
      local_e = (int *)CONCAT22((int)((ulong)piVar8 >> 0x10),(int *)local_e);
      if (piVar8 == (int *)0x0) {
        return (int *)0x0;
      }
      FUN_1258_035c(piVar8,2,local_12,local_16);
    }
    FUN_1010_0446(0,piVar6,(int)((ulong)local_e >> 0x10));
    iVar4 = *piVar6;
    local_4 = piVar6[1];
    FUN_1188_07d6();
    *(long *)(iVar4 + 8) = param_1;
    cVar1 = FUN_1050_2096();
    *(bool *)(iVar4 + 0x1702) = cVar1 == '\0';
    *(undefined1 *)(iVar4 + 0x1703) = 0;
    *(undefined1 *)(iVar4 + 0x1701) = 1;
    uVar2 = FUN_1050_2096();
    *(undefined1 *)(iVar4 + 0x16fa) = uVar2;
    *(undefined1 *)(iVar4 + 0x1704) = 0;
    FUN_1020_0e90();
    FUN_1020_0e90();
    FUN_1020_0e76(iVar4 + 0x1424,local_4);
    FUN_1078_0000();
    if (*(char *)((int)*(undefined4 *)(iVar5 + 0xc) + 0xe) == '\x02') {
      FUN_10b8_1356();
    }
    puVar3 = (undefined4 *)FUN_1010_0024(&local_12,0);
    iVar5 = local_4;
    local_a = iVar4 + 0xc78;
    local_8 = local_4;
    *(undefined4 *)(iVar4 + 0xc7c) = *puVar3;
    puVar3 = (undefined4 *)FUN_1010_0024(&local_16,0);
    *(undefined4 *)(iVar4 + 0xc80) = *puVar3;
  }
  else {
    FUN_1010_0446(0,local_e);
    piVar6 = (int *)local_e;
  }
  return piVar6;
}


