
/* ==== FUN_11e0_0288 @ 11e0:0288 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0288(void)
 * body: 11e0:0288-11e0:02b8;11e0:02ba-11e0:03f5
 */

uint __stdcall16far FUN_11e0_0288(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined4 in_stack_0000000c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined2 uStack_a;
  char *local_8;
  int local_4;
  
  uStack_a = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  local_8 = (char *)CONCAT22(uStack_a,(char *)((int)DAT_1610_29f8 + 0x678));
  local_c = (undefined4 *)((int)DAT_1610_29f8 + 0xaf8);
  uVar2 = FUN_1020_0e50(&stack0x0004,unaff_SS);
  if ((char)uVar2 != '\0') {
    return (uint)CONCAT31((uint3)(byte)((uint)uVar2 >> 8),1);
  }
  FUN_1010_0d48(0,0,&local_1c,unaff_SS);
  local_4 = 6;
  do {
    cVar1 = FUN_1020_0f0a();
    if (cVar1 != '\0') {
      uVar2 = (undefined2)((ulong)local_8 >> 0x10);
      if (*local_8 == '\x10') {
        iVar3 = *(int *)((char *)local_8 + 4);
        iVar3 = FUN_10a0_0a08(iVar3,*(uint *)((char *)local_8 + 2) | iVar3 >> 0xf,in_stack_0000000c)
        ;
        if (iVar3 != 0) {
          local_14 = *local_c;
          local_10 = local_c[1];
          cVar1 = FUN_1010_0518(&local_1c,unaff_SS);
          if (cVar1 == '\0') {
            FUN_1038_0cbc(&local_1c,unaff_SS,&local_14,unaff_SS,&local_1c,unaff_SS);
          }
          else {
            local_1c = local_14;
            local_18 = local_10;
          }
          FUN_10a0_1ee0(0xc,local_4);
          local_14 = *local_c;
          local_10 = local_c[1];
          uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          iVar3 = (int)DAT_1610_29f8;
          if (*(char *)(iVar3 + 0x1700) != '\0') {
            FUN_10b0_0a6a(iVar3 + 0x12e4,uVar2,iVar3 + 0x12dc,uVar2,&local_14,unaff_SS);
          }
          cVar1 = FUN_1010_0518(&local_1c,unaff_SS);
          if (cVar1 == '\0') {
            FUN_1038_0cbc(&local_1c,unaff_SS,&local_14,unaff_SS,&local_1c,unaff_SS);
          }
          else {
            local_1c = local_14;
            local_18 = local_10;
          }
        }
      }
    }
    local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 0x18);
    local_c = local_c + 2;
    local_4 = local_4 + 1;
  } while (local_4 < 0x36);
  uVar4 = FUN_1010_0518(&local_1c,unaff_SS);
  if ((char)uVar4 == '\0') {
    uVar4 = FUN_1258_02c4(&local_1c,unaff_SS);
  }
  return uVar4 & 0xff00;
}


