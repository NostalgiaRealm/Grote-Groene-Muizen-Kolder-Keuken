
/* ==== FUN_1228_12b6 @ 1228:12b6 ==== 
 * signature: undefined __stdcall16far FUN_1228_12b6(void)
 * body: 1228:12b6-1228:12d6;1228:12d8-1228:13f6
 */

long __stdcall16far FUN_1228_12b6(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  long lVar8;
  undefined4 local_18;
  ulong local_10;
  undefined4 local_c;
  undefined2 local_6;
  
  if (*param_1 == 0xff) {
    uVar5 = 0xffff;
    pbVar7 = (byte *)param_1;
    do {
      pbVar7 = pbVar7 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar7 != 0);
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)*param_1;
  }
  uVar5 = uVar5 + 2 & 0xfffe;
  local_10 = (ulong)uVar5;
  puVar6 = *(uint **)param_2;
  local_6 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  iVar3 = puVar6[1] + (uint)CARRY2(uVar5,*puVar6);
  if (((int)puVar6[3] <= iVar3) && (((int)puVar6[3] < iVar3 || (puVar6[2] < uVar5 + *puVar6)))) {
    uVar5 = puVar6[2];
    uVar1 = puVar6[3];
    uVar2 = (uint)(CONCAT12((uVar1 & 1) != 0,uVar5) >> 1);
    uVar4 = uVar2 + uVar5;
    iVar3 = ((int)uVar1 >> 1) + uVar1 + (uint)CARRY2(uVar2,uVar5);
    local_c = CONCAT22(iVar3,uVar4);
    if ((-1 < iVar3) &&
       (((0 < iVar3 || (0xfff2 < uVar4)) &&
        (local_c = 0xfff2, 0xfff2 < (long)(*(long *)puVar6 + local_10))))) {
      return -1;
    }
    lVar8 = FUN_1078_0c6e();
    if (lVar8 == 0) {
      local_c = *(long *)((int)*param_2 + 4) + local_10;
      lVar8 = FUN_1078_0c6e();
      if (lVar8 == 0) {
        return -1;
      }
    }
    local_6 = (undefined2)((ulong)*param_2 >> 0x10);
    puVar6 = (uint *)(uint *)*param_2;
    *(long *)(puVar6 + 2) = local_c;
  }
  local_18 = (uint *)CONCAT22(local_6,puVar6);
  FUN_1120_0d42(local_10,(int)puVar6 + *puVar6 + 0xc,local_6,param_1);
  lVar8 = *(long *)local_18;
  *(ulong *)local_18 = *(long *)local_18 + local_10;
  return lVar8;
}


