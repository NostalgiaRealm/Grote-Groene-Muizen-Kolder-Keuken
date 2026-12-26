
/* ==== FUN_00407480 @ 00407480 ==== 
 * signature: undefined __stdcall FUN_00407480(int * param_1)
 * body: 00407480-00407588
 */

void FUN_00407480(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_1[3];
  local_14 = *(undefined4 *)(iVar1 + 0x2e);
  iVar2 = *param_1;
  local_c = *(undefined4 *)(iVar1 + 0x22);
  local_10 = *(undefined4 *)(iVar1 + 0x1e);
  if ((*(byte *)(iVar2 + 1) & 0x80) == 0) {
    if ((*(byte *)(iVar2 + 1) & 0x3f) == 9) {
      cVar4 = '\x01';
      uVar6 = FUN_00401000(*(undefined2 *)(iVar2 + 2),*(short *)(iVar2 + 4) + 1);
      cVar4 = FUN_0040b7d0(uVar6,cVar4);
      if (cVar4 != '\0') {
        FUN_00447e50(*(undefined4 *)(iVar2 + 2),'\0',(ushort *)&local_10);
      }
    }
    *(ushort *)(iVar2 + 0x10) = (short)local_c - (ushort)local_10;
    *(short *)(iVar2 + 0x12) = local_c._2_2_ - local_10._2_2_;
  }
  else {
    uVar5 = FUN_004016d0((ushort *)&local_10);
    if ((char)uVar5 == '\0') {
      FUN_00401d90((undefined2 *)&local_8,0,0,*(undefined2 *)(iVar2 + 0x12),
                   *(undefined2 *)(iVar2 + 0x10));
      FUN_00415490((short *)&local_14,(short *)&local_10,(short *)&local_8);
      local_10 = local_8;
      local_c = local_4;
    }
  }
  sVar7 = *(short *)(iVar2 + 0xe) - local_14._2_2_;
  local_14._0_2_ = *(short *)(iVar2 + 0xc) - (short)local_14;
  local_10 = CONCAT22(local_10._2_2_ + sVar7,(ushort)local_10 + (short)local_14);
  local_c = CONCAT22(local_c._2_2_ + sVar7,(short)local_c + (short)local_14);
  puVar3 = (undefined4 *)param_1[2];
  *puVar3 = local_10;
  puVar3[1] = local_c;
  return;
}


