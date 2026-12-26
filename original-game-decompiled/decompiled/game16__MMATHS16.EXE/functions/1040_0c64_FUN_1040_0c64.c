
/* ==== FUN_1040_0c64 @ 1040:0c64 ==== 
 * signature: undefined __stdcall16far FUN_1040_0c64(void)
 * body: 1040:0c64-1040:0e1f
 */

void __stdcall16far FUN_1040_0c64(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 local_c;
  int iStack_8;
  undefined4 local_6;
  
  if ((*(byte *)*(undefined4 *)&DAT_1610_07f2 & 2) == 0) {
    FUN_1368_0000((int)((undefined4 *)&DAT_1610_2a00)
                       [-(uint)((*(byte *)((int)(int *)param_1 + 3) & 0x80) != 0) & 2 |
                        (uint)((*(byte *)((int)(int *)param_1 + 5) & 0x80) != 0) |
                        -(uint)((*(byte *)((int)(int *)param_1 + 1) & 0x80) != 0) & 4],
                  (int)((ulong)((undefined4 *)&DAT_1610_2a00)
                               [-(uint)((*(byte *)((int)(int *)param_1 + 3) & 0x80) != 0) & 2 |
                                (uint)((*(byte *)((int)(int *)param_1 + 5) & 0x80) != 0) |
                                -(uint)((*(byte *)((int)(int *)param_1 + 1) & 0x80) != 0) & 4] >>
                       0x10));
  }
  else {
    if (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) != 0) {
      FUN_1308_1016((int *)param_1,param_1._2_2_,0x1a);
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
    if (((*(int *)(iVar2 + 0x24) != *param_1) || (((int *)param_1)[1] != *(int *)(iVar2 + 0x26))) ||
       (((int *)param_1)[2] != *(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x28))) {
      if (((*(long *)*(undefined4 *)&DAT_1610_295c == 0) ||
          ((*(int *)&DAT_1610_0766 == 0 && (*(int *)&DAT_1610_07e6 == 0)))) ||
         (8 < *(int *)&DAT_1610_07fe)) {
        local_c = *(undefined4 *)param_1;
        iStack_8 = ((int *)param_1)[2];
      }
      else {
        local_6 = FUN_1048_0238((int *)param_1,param_1._2_2_);
        uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
        iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
        *(undefined2 *)(iVar2 + 0x50) = (int)local_6;
        *(undefined2 *)(iVar2 + 0x52) = (int)((ulong)local_6 >> 0x10);
        FUN_1028_0c54(0,0,0,0);
        FUN_1048_02ce(&local_c,unaff_SS,(int)local_6,(int)((ulong)local_6 >> 0x10));
      }
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined4 *)(iVar2 + 0x24) = local_c;
      *(int *)(iVar2 + 0x28) = iStack_8;
      if (*(char *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x108) == '\x01') {
        FUN_1360_0c26(0,0,1,&local_c,unaff_SS);
      }
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
      *(undefined4 *)(iVar2 + 0xd6) = local_c;
      *(int *)(iVar2 + 0xda) = iStack_8;
      if (((*(int *)&DAT_1610_0766 == 0) && (*(int *)&DAT_1610_07e6 == 0)) ||
         (8 < *(int *)&DAT_1610_07fe)) {
        uVar4 = FUN_10f0_0e06(&local_c,unaff_SS);
      }
      else {
        uVar4 = FUN_1040_0f64((undefined2)local_6);
      }
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
      *(undefined2 *)(iVar2 + 0xf2) = (int)uVar4;
      *(undefined2 *)(iVar2 + 0xf4) = (int)((ulong)uVar4 >> 0x10);
      pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x40);
      *pbVar1 = *pbVar1 | 1;
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
      if ((*(long *)(iVar2 + 0x3a) != 0) &&
         ((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0 || (*(int *)&DAT_1610_2d3a != 0)))) {
        uVar4 = *(undefined4 *)*(undefined4 *)(iVar2 + 0x3a);
        FUN_1090_0a08((int)uVar4,(int)((ulong)uVar4 >> 0x10));
      }
    }
  }
  return;
}


