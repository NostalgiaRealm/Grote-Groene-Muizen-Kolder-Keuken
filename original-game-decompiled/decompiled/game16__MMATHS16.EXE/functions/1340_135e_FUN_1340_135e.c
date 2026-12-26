
/* ==== FUN_1340_135e @ 1340:135e ==== 
 * signature: undefined __cdecl16far FUN_1340_135e(void)
 * body: 1340:135e-1340:13e8
 */

void __cdecl16far FUN_1340_135e(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  uVar2 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  local_6 = *(uint *)((int)DAT_1610_2944 + 0x12);
  local_4 = *(int *)((int)DAT_1610_2944 + 0x10);
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  if (*(int *)(iVar1 + 0x136) == 0) {
    CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  }
  else {
    local_6 = local_6 - *(int *)(iVar1 + 0x138);
    local_4 = local_4 - *(int *)(iVar1 + 0x13a);
  }
  local_6 = -local_6 & 7;
  local_4 = -local_4 & 7;
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  if ((*(uint *)(iVar1 + 0x132) != local_6) || (*(uint *)(iVar1 + 0x134) != local_4)) {
    *(uint *)(iVar1 + 0x132) = local_6;
    *(uint *)((int)DAT_1610_07f2 + 0x134) = local_4;
    FUN_1098_01cc();
  }
  return;
}


