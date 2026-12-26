
/* ==== FUN_1188_0390 @ 1188:0390 ==== 
 * signature: undefined __stdcall16far FUN_1188_0390(void)
 * body: 1188:0390-1188:0496
 */

void __stdcall16far FUN_1188_0390(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar3 = *(undefined4 *)
           *(undefined4 *)
            ((int)*DAT_1610_0cc8 +
             *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_1 * 0x18 + 8) * 0x166 + -0x14a);
  if (0 < (int)param_2) {
    uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    if (((int)param_2 >> 0xf <= *(int *)(iVar5 + 10)) &&
       (((int)param_2 >> 0xf < *(int *)(iVar5 + 10) || (param_2 < *(uint *)(iVar5 + 8))))) {
      FUN_1048_05e2(param_1,param_2);
      uVar1 = *(uint *)(iVar5 + 0x1c + param_2 * 2);
      if (0 < (int)uVar1) {
        *(undefined2 *)(iVar5 + param_2 * 2 + 0x1c) = 0;
        iVar7 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166;
        uVar9 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
        iVar6 = (int)*DAT_1610_0cc8;
        uVar2 = *(uint *)(iVar6 + iVar7 + -0x152);
        iVar4 = uVar1 * 0x40 + uVar2;
        iVar6 = ((((((((int)uVar1 >> 0xf) * 2 + (uint)CARRY2(uVar1,uVar1)) * 2 +
                    (uint)CARRY2(uVar1 * 2,uVar1 * 2)) * 2 + (uint)CARRY2(uVar1 * 4,uVar1 * 4)) * 2
                  + (uint)CARRY2(uVar1 * 8,uVar1 * 8)) * 2 + (uint)CARRY2(uVar1 * 0x10,uVar1 * 0x10)
                 ) * 2 + (uint)CARRY2(uVar1 * 0x20,uVar1 * 0x20) + (uint)CARRY2(uVar1 * 0x40,uVar2))
                * 0x1000 + *(int *)(iVar6 + iVar7 + -0x150);
        *(undefined1 *)(iVar4 + 0xe) = 0;
        *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar5 + 0x18);
        *(uint *)(iVar5 + 0x18) = uVar1;
        FUN_1170_0000(param_1);
      }
    }
  }
  return;
}


