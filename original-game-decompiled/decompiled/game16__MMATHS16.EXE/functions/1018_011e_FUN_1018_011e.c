
/* ==== FUN_1018_011e @ 1018:011e ==== 
 * signature: undefined __stdcall16far FUN_1018_011e(void)
 * body: 1018:011e-1018:023a;1018:023c-1018:027e;1018:0280-1018:02cf
 */

void __stdcall16far FUN_1018_011e(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_c;
  int iStack_8;
  undefined4 local_6;
  
  if ((*(byte *)*(undefined4 *)&DAT_1610_07f2 & 2) == 0) {
    FUN_1360_0d16((int)((undefined4 *)&DAT_1610_2a00)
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
      FUN_1308_1016((int *)param_1,param_1._2_2_,0x1b);
    }
    uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
    if (((*(int *)(iVar1 + 0x2a) != *param_1) || (((int *)param_1)[1] != *(int *)(iVar1 + 0x2c))) ||
       (((int *)param_1)[2] != *(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x2e))) {
      if (((*(long *)*(undefined4 *)&DAT_1610_295c == 0) ||
          ((*(int *)&DAT_1610_0766 == 0 && (*(int *)&DAT_1610_07e6 == 0)))) ||
         (8 < *(int *)&DAT_1610_07fe)) {
        local_c = *(undefined4 *)param_1;
        iStack_8 = ((int *)param_1)[2];
      }
      else {
        local_6 = FUN_1048_0238((int *)param_1,param_1._2_2_);
        uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
        iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
        *(undefined2 *)(iVar1 + 0x54) = (int)local_6;
        *(undefined2 *)(iVar1 + 0x56) = (int)((ulong)local_6 >> 0x10);
        FUN_1028_0c54(0,0,0,0);
        FUN_1048_02ce(&local_c,unaff_SS,(int)local_6,(int)((ulong)local_6 >> 0x10));
      }
      uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined4 *)(iVar1 + 0x2a) = local_c;
      *(int *)(iVar1 + 0x2e) = iStack_8;
      if (*(char *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x108) == '\x01') {
        FUN_1360_0c26(0,0,0,&local_c,unaff_SS);
      }
      uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar1 = (int)*(undefined4 *)&DAT_1610_07f2;
      *(undefined4 *)(iVar1 + 0xdc) = local_c;
      *(int *)(iVar1 + 0xe0) = iStack_8;
      if (((*(int *)&DAT_1610_0766 == 0) && (*(int *)&DAT_1610_07e6 == 0)) ||
         (8 < *(int *)&DAT_1610_07fe)) {
        uVar3 = FUN_10f0_0e06(&local_c,unaff_SS);
      }
      else {
        uVar3 = FUN_1040_0f64((undefined2)local_6);
      }
      uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar1 = (int)*(undefined4 *)&DAT_1610_07f2;
      *(undefined2 *)(iVar1 + 0xfa) = (int)uVar3;
      *(undefined2 *)(iVar1 + 0xfc) = (int)((ulong)uVar3 >> 0x10);
      uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
      if ((*(long *)(iVar1 + 0x3a) != 0) &&
         ((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0 || (*(int *)&DAT_1610_2d3a != 0)))) {
        uVar3 = *(undefined4 *)*(undefined4 *)(iVar1 + 0x3a);
        FUN_1090_0a08((int)uVar3,(int)((ulong)uVar3 >> 0x10));
      }
    }
  }
  return;
}


