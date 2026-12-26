
/* ==== FUN_13e8_10fc @ 13e8:10fc ==== 
 * signature: undefined __stdcall16far FUN_13e8_10fc(void)
 * body: 13e8:10fc-13e8:11a8;13e8:11aa-13e8:11ec;13e8:11ee-13e8:121e;13e8:1220-13e8:12a1
 */

long __stdcall16far FUN_13e8_10fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined4 local_16;
  undefined4 local_12;
  uint local_c;
  undefined1 *local_a;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  local_c = 0;
  iVar1 = piVar5[2];
  iVar2 = piVar5[3];
  local_a = &stack0x0008;
  iVar3 = *param_1;
  if (piVar5[1] == 0) {
    if (iVar3 == 0x4c) {
      if (*(long *)(piVar5 + 4) != 0) {
        lVar7 = FUN_11f8_0fcc(&local_12,unaff_SS,iVar1,iVar2);
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (lVar7 != 0) {
          return lVar7;
        }
        FUN_1558_0e0e(local_12,&stack0x0008,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      uVar8 = FUN_1558_0ddc(&stack0x0008,unaff_SS);
    }
    else {
      if (iVar3 != 0x62) {
        if (iVar3 == 0x227) {
          if (*(long *)(piVar5 + 4) == 0) {
            uVar8 = FUN_1558_0c4e(&stack0x0008,unaff_SS);
            lVar7 = FUN_14f0_0354(iVar1,iVar2,uVar8);
            return lVar7;
          }
          lVar7 = FUN_14f0_009e(&local_16,unaff_SS,iVar1,iVar2);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            return lVar7;
          }
          FUN_1558_0c9c(local_16,&stack0x0008,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        if (iVar3 == 0x228) {
          if (*(long *)(piVar5 + 4) == 0) {
            cVar4 = FUN_1558_0d72(&stack0x0008,unaff_SS);
            lVar7 = FUN_11f8_1000(iVar1,iVar2,(int)cVar4,(int)cVar4 >> 0xf);
            return lVar7;
          }
          lVar7 = FUN_11f8_0fcc(&local_12,unaff_SS,iVar1,iVar2);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            return lVar7;
          }
          FUN_1558_0da0();
          return (ulong)local_c << 0x10;
        }
        goto LAB_13e8_1145;
      }
      if (*(long *)(piVar5 + 4) != 0) {
        lVar7 = FUN_11f8_0fcc(&local_12,unaff_SS,iVar1,iVar2);
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (lVar7 != 0) {
          return lVar7;
        }
        FUN_1558_0d36(local_12,&stack0x0008,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      uVar8 = FUN_1558_0d06(&stack0x0008,unaff_SS);
    }
    FUN_11f8_1000(iVar1,iVar2,uVar8);
    lVar7 = (ulong)local_c << 0x10;
  }
  else {
LAB_13e8_1145:
    lVar7 = FUN_14f0_0020(*(undefined4 *)param_1,0x800407d5);
  }
  return lVar7;
}


