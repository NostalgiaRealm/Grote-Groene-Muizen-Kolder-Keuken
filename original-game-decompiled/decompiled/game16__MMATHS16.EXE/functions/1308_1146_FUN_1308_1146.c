
/* ==== FUN_1308_1146 @ 1308:1146 ==== 
 * signature: undefined __cdecl16far FUN_1308_1146(void)
 * body: 1308:1146-1308:1343
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __cdecl16far FUN_1308_1146(void)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar4 = (int)DAT_1610_2944;
  if (*(long *)(iVar4 + 0x5c) == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 6) < 0) {
    if (((*(int *)(iVar4 + 0x24) != *(int *)0x90da) || (*(int *)(iVar4 + 0x26) != *(int *)0x90dc))
       || (*(int *)(iVar4 + 0x28) != *(int *)0x90de)) {
      FUN_1308_0da0(6,0x1a);
      FUN_1308_0ef2((int)DAT_1610_2944 + 0x24,(int)((ulong)DAT_1610_2944 >> 0x10),6);
      FUN_1308_0e36();
      DAT_1608_90da = *(undefined4 *)((int)DAT_1610_2944 + 0x24);
      DAT_1608_90de = *(undefined2 *)((int)DAT_1610_2944 + 0x28);
    }
    uVar5 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
    iVar4 = (int)DAT_1610_2944;
    if (((*(int *)(iVar4 + 0x2a) != *(int *)0x90e0) || (*(int *)(iVar4 + 0x2c) != *(int *)0x90e2))
       || (*(int *)(iVar4 + 0x2e) != *(int *)0x90e4)) {
      FUN_1308_0da0(6,0x1b);
      FUN_1308_0ef2((int)DAT_1610_2944 + 0x2a,(int)((ulong)DAT_1610_2944 >> 0x10),6);
      FUN_1308_0e36();
      _DAT_1608_90e0 = *(undefined4 *)((int)DAT_1610_2944 + 0x2a);
      DAT_1608_90e4 = *(undefined2 *)((int)DAT_1610_2944 + 0x2e);
    }
  }
  local_a = (int *)CONCAT22(DAT_1610_1ec2,(int *)0x90b2);
  uVar5 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar4 = (int)DAT_1610_2944;
  if ((*(int *)(iVar4 + 0x10) != *(int *)0x90b2) || (*(int *)(iVar4 + 0x12) != *(int *)0x90b4)) {
    local_4 = *(int *)(iVar4 + 0x12) - *(int *)0x90b4;
    *(int *)0x90b4 = *(int *)0x90b4 + local_4;
    local_6 = *(int *)(iVar4 + 0x10) - *local_a;
    *local_a = *local_a + local_6;
    FUN_1308_0da0(4,0xc);
    FUN_1308_0ef2(&local_4,unaff_SS,2);
    FUN_1308_0ef2(&local_6,unaff_SS,2);
    FUN_1308_0e36();
  }
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_2944 + 0x1c);
  cVar3 = FUN_1048_07ca((int)uVar1 + 2,(int)((ulong)uVar1 >> 0x10),0x9070,0x1608);
  if (cVar3 == '\0') {
    piVar2 = (int *)*(undefined4 *)((int)DAT_1610_2944 + 0x1c);
    DAT_1608_9070 = *(undefined4 *)(*piVar2 + 2);
    DAT_1608_9074 = *(undefined4 *)(*piVar2 + 6);
    local_4 = 10;
    FUN_1308_0da0(10,1);
    FUN_1308_0ef2(&local_4,unaff_SS,2);
    FUN_1308_0ef2(0x9070,0x1608,8);
    FUN_1308_0e36();
  }
  return 1;
}


