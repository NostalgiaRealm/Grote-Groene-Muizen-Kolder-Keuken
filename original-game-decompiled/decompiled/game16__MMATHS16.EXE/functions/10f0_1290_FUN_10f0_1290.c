
/* ==== FUN_10f0_1290 @ 10f0:1290 ==== 
 * signature: undefined __stdcall16far FUN_10f0_1290(void)
 * body: 10f0:1290-10f0:1314;10f0:1316-10f0:140a;10f0:140c-10f0:1413
 */

uint __stdcall16far
FUN_10f0_1290(int *param_1,int *param_2,undefined2 param_3,int param_4,byte *param_5,
             undefined4 *param_6)

{
  char cVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_118 [262];
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*param_5 == 0xff) {
    uVar3 = 0xffff;
    pbVar6 = (byte *)param_5;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar6 != 0);
    uVar3 = ~uVar3 - 1;
    local_6 = CONCAT22(uVar3,(undefined2)local_6);
  }
  else {
    uVar3 = (uint)*param_5;
  }
  uVar3 = FUN_1088_0462(&local_12,unaff_SS,&local_e,unaff_SS,uVar3,(int)uVar3 >> 0xf,
                        (byte *)param_5 + 1,param_5._2_2_,param_6);
  uVar2 = (ulong)uVar3;
  if ((char)uVar3 == '\0') {
LAB_10f0_140c:
    return (uint)uVar2 & 0xff00;
  }
  if (local_e._2_2_ == param_4) {
    *param_2 = (int)local_e;
    if ((int)local_e == 1000) {
      *param_2 = 0;
    }
    goto LAB_10f0_1303;
  }
  local_a = local_12;
  iVar5 = (int)local_12 << 3;
  do {
    iVar5 = iVar5 + -8;
    local_a = local_a + -1;
    if (local_a < 0) {
LAB_10f0_1398:
      local_a = local_12;
      local_6 = *(ulong *)((int)*param_6 + 8);
      iVar5 = (int)local_12 << 3;
      goto LAB_10f0_13b4;
    }
    FUN_1180_090a(local_118,unaff_SS,local_a,(undefined4 *)param_6,param_6._2_2_);
    cVar1 = FUN_1178_1418(param_5,local_118,unaff_SS);
    if (cVar1 == '\0') goto LAB_10f0_1398;
    uVar7 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar4 = (int)*param_6;
    local_e = *(undefined4 *)(iVar4 + iVar5 + 0x20);
  } while (*(int *)(iVar4 + iVar5 + 0x22) != param_4);
LAB_10f0_1379:
  *param_2 = (int)local_e;
  if ((int)local_e == 1000) {
    *param_2 = 0;
  }
  local_12._2_2_ = local_a._2_2_;
  local_12._0_2_ = (int)local_a;
LAB_10f0_1303:
  *param_1 = (int)local_12;
  ((int *)param_1)[1] = local_12._2_2_;
  return (uint)CONCAT31((uint3)(byte)((uint)(int)local_12 >> 8),1);
  while( true ) {
    FUN_1180_090a(local_118,unaff_SS,local_a,(undefined4 *)param_6,param_6._2_2_);
    uVar3 = FUN_1178_1418(param_5,local_118,unaff_SS);
    uVar2 = (ulong)uVar3;
    if ((char)uVar3 == '\0') goto LAB_10f0_140c;
    uVar7 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar4 = (int)*param_6;
    local_e = *(undefined4 *)(iVar4 + iVar5 + 0x20);
    if (*(int *)(iVar4 + iVar5 + 0x22) == param_4) break;
LAB_10f0_13b4:
    iVar5 = iVar5 + 8;
    local_a = local_a + 1;
    uVar2 = local_6;
    if ((long)local_6 <= local_a) goto LAB_10f0_140c;
  }
  goto LAB_10f0_1379;
}


