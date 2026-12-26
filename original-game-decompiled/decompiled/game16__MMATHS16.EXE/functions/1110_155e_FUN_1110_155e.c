
/* ==== FUN_1110_155e @ 1110:155e ==== 
 * signature: undefined __cdecl16far FUN_1110_155e(void)
 * body: 1110:155e-1110:1711
 */

void __cdecl16far FUN_1110_155e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_58 [14];
  int local_4a;
  undefined1 local_34 [14];
  int local_26;
  long local_24;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_26 = -1;
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  uVar1 = *(undefined4 *)((int)DAT_1610_29f8 + 0x1478);
  local_4 = FUN_1110_1a3c(local_34,unaff_SS,
                          *(undefined4 *)((int)(undefined2 *)&DAT_1610_1474 + (int)DAT_1610_29f8),
                          (int)uVar1,(int)((ulong)uVar1 >> 0x10),(int)*(undefined4 *)0x70de,
                          (int)((ulong)*(undefined4 *)0x70de >> 0x10),DAT_1610_29f8);
  if (0 < local_26) {
    local_4 = local_26;
  }
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar2 = (int)DAT_1610_29f0;
  if ((*(int *)(iVar2 + 0x37a) != local_4) || (*(long *)(iVar2 + 0x380) != local_24)) {
    if (5 < *(int *)(iVar2 + 0x37a)) {
      local_4a = -1;
      uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      uVar1 = *(undefined4 *)((int)DAT_1610_29f8 + 0x1478);
      local_6 = FUN_1110_1a3c(local_58,unaff_SS,
                              *(undefined4 *)
                               ((int)(undefined2 *)&DAT_1610_1474 + (int)DAT_1610_29f8),(int)uVar1,
                              (int)((ulong)uVar1 >> 0x10),(int)*(undefined4 *)(iVar2 + 0x37c),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0x37c) >> 0x10),DAT_1610_29f8);
      iVar2 = local_6;
      if (0 < local_4a) {
        iVar2 = local_4a;
      }
      if (*(int *)((int)DAT_1610_29f0 + 0x37a) == iVar2) {
        FUN_1110_0b52(&local_c,unaff_SS,&local_8,unaff_SS,local_10,unaff_SS,local_58,unaff_SS);
        FUN_1110_01d2(0,9,local_8,local_c);
        if (*(char *)((int)DAT_1610_29f0 + 0x393) != '\0') {
          return;
        }
        FUN_1168_0844(local_58,unaff_SS);
      }
      *(undefined2 *)((int)DAT_1610_29f0 + 0x37a) = 0;
    }
    if (5 < local_4) {
      FUN_1110_0b52(&local_c,unaff_SS,&local_8,unaff_SS,local_10,unaff_SS,local_34,unaff_SS);
      FUN_1110_01d2(0,8,local_8,local_c);
      if (*(char *)((int)DAT_1610_29f0 + 0x393) != '\0') {
        return;
      }
      FUN_1168_0844(local_34,unaff_SS);
      *(undefined2 *)((int)DAT_1610_29f0 + 0x37a) = local_8;
      *(undefined4 *)((int)DAT_1610_29f0 + 0x37c) = *(undefined4 *)0x70de;
      *(long *)((int)DAT_1610_29f0 + 0x380) = local_24;
    }
  }
  if (5 < local_4) {
    FUN_1110_0b52(&local_c,unaff_SS,&local_8,unaff_SS,local_10,unaff_SS,local_34,unaff_SS);
    FUN_1110_01d2(0,10,local_8,local_c);
    if (*(char *)((int)DAT_1610_29f0 + 0x393) == '\0') {
      FUN_1168_0844(local_34,unaff_SS);
    }
  }
  return;
}


