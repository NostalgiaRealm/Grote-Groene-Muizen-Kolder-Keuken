
/* ==== FUN_13f8_13ba @ 13f8:13ba ==== 
 * signature: undefined __stdcall16far FUN_13f8_13ba(void)
 * body: 13f8:13ba-13f8:13e0;13f8:13e2-13f8:1415;13f8:1428-13f8:1432;13f8:1434-13f8:149a;13f8:149c-13f8:14c4;13f8:14c6-13f8:1508;13f8:150a-13f8:1530;13f8:1532-13f8:159a
 */

long __stdcall16far
FUN_13f8_13ba(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10 [2];
  undefined2 local_c;
  long local_a;
  long local_6;
  
  local_6 = 0;
  uVar6 = (undefined2)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  cVar1 = FUN_1040_0e20(&local_c,unaff_SS,uVar6,uVar7);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_a = *(long *)(iVar3 + 0x10);
  if (local_a == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 10) != 0) {
switchD_13f8_1411_caseD_26a:
    local_6 = -0x7ffbf821;
    goto LAB_13f8_1584;
  }
  switch(*(undefined2 *)(param_3 + 8)) {
  case 0x265:
    local_6 = FUN_14f0_0abe(local_10,unaff_SS,2,param_3,param_4);
    if (local_6 != 0) break;
    lVar5 = FUN_13f8_114e((int)local_a,(int)((ulong)local_a >> 0x10),local_10[0] + -1);
    goto LAB_13f8_145c;
  case 0x266:
    local_6 = FUN_14f0_0abe(local_10,unaff_SS,2,param_3,param_4);
    if (local_6 != 0) break;
    iVar3 = FUN_13f8_119e((int)local_a,(int)((ulong)local_a >> 0x10),local_10[0] + -1);
    goto LAB_13f8_1498;
  case 0x267:
    local_6 = FUN_14f0_0abe(local_10,unaff_SS,2,param_3,param_4);
    if (local_6 != 0) break;
    iVar3 = FUN_13f8_120a((int)local_a,(int)((ulong)local_a >> 0x10),local_10[0]);
    goto LAB_13f8_14c2;
  case 0x268:
    local_6 = FUN_14f0_0abe(local_10,unaff_SS,2,param_3,param_4);
    if (local_6 == 0) {
      puVar2 = (undefined4 *)
               FUN_13f8_1276(local_14,(int)local_a,(int)((ulong)local_a >> 0x10),local_10[0] + -1);
      FUN_13f8_1126(param_3 + 0xc,param_4,(int)*puVar2,(int)((ulong)*puVar2 >> 0x10));
    }
    break;
  case 0x269:
    local_6 = FUN_13f8_10a4(local_18,unaff_SS,2,param_3,param_4);
    if (local_6 != 0) break;
    iVar3 = FUN_13f8_12d6((int)local_a,(int)((ulong)local_a >> 0x10),local_18._0_2_,local_18._2_2_);
LAB_13f8_14c2:
    iVar3 = iVar3 + 1;
LAB_13f8_1498:
    lVar5 = (long)iVar3;
LAB_13f8_145c:
    FUN_11f8_1000(param_3 + 0xc,param_4,lVar5);
    break;
  default:
    goto switchD_13f8_1411_caseD_26a;
  case 0x26c:
    local_6 = FUN_14f0_0abe(local_10,unaff_SS,2,param_3,param_4);
    if (local_6 == 0) {
      FUN_13f8_1314(local_10[0],iVar3,uVar4,uVar6,uVar7);
    }
    break;
  case 0x26d:
    local_6 = FUN_14f0_0abe(local_10,unaff_SS,2,param_3,param_4);
    if (local_6 == 0) {
      FUN_13f8_136a(local_10[0],iVar3,uVar4,uVar6,uVar7);
    }
  }
LAB_13f8_1584:
  FUN_1040_0c48(local_c,uVar6,uVar7);
  return local_6;
}


