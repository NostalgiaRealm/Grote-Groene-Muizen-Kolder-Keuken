
/* ==== FUN_004b1590 @ 004b1590 ==== 
 * signature: undefined4 __stdcall FUN_004b1590(int * param_1)
 * body: 004b1590-004b179e
 */

undefined4 FUN_004b1590(int *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  char local_27;
  undefined4 local_20;
  undefined4 local_1c;
  short local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = FUN_004010c0(*(undefined4 *)(*param_1 + 2));
  local_8 = CONCAT31(local_8._1_3_,*(int *)(*param_1 + 0x52) == 0);
  bVar10 = *(int *)(*param_1 + 0x3a) != 0;
  if (bVar10) {
    uVar2 = FUN_004f50f2();
    local_20 = CONCAT31(local_20._1_3_,uVar2);
  }
  cVar3 = (char)((*(uint *)(iVar6 + 0x20) & 0x40) >> 6);
  sVar4 = FUN_004b2560(param_1);
  _local_18 = CONCAT31(stack0xffffffe9,0 < sVar4);
  uVar7 = FUN_004992c0(param_1);
  if (bVar10) {
    FUN_004f5074();
  }
  local_27 = '\0';
  uVar1 = *(uint *)(iVar6 + 0x20);
  local_10 = *(undefined4 *)(*param_1 + 0x26);
  local_c = *(undefined4 *)(*param_1 + 0x2a);
  uVar5 = FUN_004016d0((ushort *)&local_10);
  if ((char)uVar5 == '\0') {
    if (*(char *)(*param_1 + 9) == '\0') goto LAB_004b166f;
    iVar9 = (int)(short)local_c;
    sVar4 = FUN_004c9be0();
    if (iVar9 - sVar4 != (int)(short)(ushort)local_10) goto LAB_004b166f;
  }
  local_27 = '\x01';
LAB_004b166f:
  uVar8 = *(uint *)(iVar6 + 0x20) & 0x200;
  if ((((char)local_8 == '\x01') && (bVar10)) && (local_27 == (char)('\x01' - (uVar8 == 0)))) {
    if ((char)uVar7 != (char)local_18) {
      FUN_004b2500(param_1,(char)uVar7);
    }
    uVar7 = 0;
    if ((uVar1 & 0x10) != 0) {
      uVar7 = FUN_004b2490(param_1);
    }
    if ((char)local_20 != cVar3) {
      local_20 = *(undefined4 *)(*param_1 + 0x26);
      local_1c = *(undefined4 *)(*param_1 + 0x2a);
      if (cVar3 != '\0') {
        _local_18 = CONCAT22((short)((uint)local_20 >> 0x10),(short)local_1c);
        local_14 = local_1c;
        local_8 = local_20;
        local_4 = local_1c;
        sVar4 = FUN_004c9be0();
        local_14 = CONCAT22(local_14._2_2_,local_18 + sVar4);
        local_4 = CONCAT22(local_4._2_2_,local_18 + sVar4);
        FUN_004b25e0(param_1,(short *)&local_20,&local_18,(short *)&local_8);
      }
      FUN_004f51ca();
      if (*(char *)(*param_1 + 6) != '\0') {
        FUN_004c9b70(*(int *)(*param_1 + 0x3a),1);
      }
      *(char *)(*param_1 + 10) = cVar3;
      local_20 = CONCAT22(local_20._2_2_,(short)local_1c);
      sVar4 = FUN_004c9be0();
      local_1c = CONCAT22(local_1c._2_2_,(short)local_1c + sVar4);
      uVar7 = FUN_00450900(&local_20);
    }
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return uVar8;
}


