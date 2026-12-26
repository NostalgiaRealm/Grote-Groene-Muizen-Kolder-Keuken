
/* ==== FUN_1300_0b30 @ 1300:0b30 ==== 
 * signature: undefined __stdcall16far FUN_1300_0b30(void)
 * body: 1300:0b30-1300:0c62;1300:0c64-1300:0c6b
 */

undefined2 __stdcall16far FUN_1300_0b30(int *param_1,int param_2,undefined2 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_26 [8];
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined1 local_16 [4];
  undefined2 local_12;
  undefined4 *local_10;
  undefined2 local_a;
  int local_8;
  int *local_6;
  int iStack_4;
  
  local_12 = 0;
  iVar3 = FUN_1220_05fa(0,0,local_16,unaff_SS,param_3);
  if (iVar3 != 0) {
    uVar7 = local_16._2_2_;
    iVar3 = local_16._0_2_;
    if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x82) + 0x13) & 0x80) != 0) {
      local_10 = (undefined4 *)*(undefined4 *)(iVar3 + 0x9c);
      piVar1 = (int *)*(undefined4 *)local_10;
      piVar4 = (int *)piVar1;
      iStack_4 = (int)((ulong)piVar1 >> 0x10);
      local_6 = piVar4 + 1;
      local_8 = 1;
      if (0 < *piVar4 + 1) {
        do {
          uVar7 = (undefined2)((ulong)param_1 >> 0x10);
          if (local_8 == param_2) {
            if (param_1 == (int *)0x0) {
              piVar4 = local_6 + 2;
              iVar3 = iStack_4;
            }
            else {
              iVar3 = ((int *)param_1)[1];
              piVar4 = (int *)(*param_1 + 2);
            }
            local_1e = *(undefined4 *)piVar4;
            uStack_1a = *(undefined4 *)(piVar4 + 2);
          }
          if ((param_2 < local_8) &&
             (cVar2 = FUN_1010_0b22(local_26,unaff_SS,&local_1e,unaff_SS,
                                    (int *)CONCAT22(iStack_4,local_6 + 2)), cVar2 != '\0')) {
            local_12 = 1;
            if (param_1 == (int *)0x0) {
              return 1;
            }
            uVar6 = extraout_DX;
            uVar5 = FUN_1060_0590();
            local_a = uVar6;
            FUN_1138_05fe(local_26,unaff_SS,uVar5,uVar6);
            FUN_1270_02a8((int *)param_1,uVar7,uVar5,uVar6,param_1);
            FUN_1060_0d6e(uVar5,uVar6);
          }
          local_6 = (int *)((int)local_6 + (*(byte *)((int)local_6 + 0xd) + 1 & 0xfffe) + 0xe);
          local_8 = local_8 + 1;
        } while (local_8 <= *(int *)*local_10 + 1);
      }
      return local_12;
    }
  }
  return 0;
}


