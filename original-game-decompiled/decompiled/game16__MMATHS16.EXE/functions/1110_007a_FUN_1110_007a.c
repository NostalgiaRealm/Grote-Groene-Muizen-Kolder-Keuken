
/* ==== FUN_1110_007a @ 1110:007a ==== 
 * signature: undefined __stdcall16far FUN_1110_007a(void)
 * body: 1110:007a-1110:00da;1110:00dc-1110:01d1
 */

uint __stdcall16far
FUN_1110_007a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,int param_6,int param_7,undefined2 param_8)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uStack_c;
  
  uVar1 = 0;
  *param_1 = 0;
  if (0 < param_6) {
    param_7 = param_6 * 0x18 + param_7;
    if (*(int *)(param_7 + 0x5f0) != 0) {
      uVar1 = FUN_1110_0000(param_1,param_2,(undefined2)param_3,param_3._2_2_,param_4,param_5,
                            *(undefined2 *)(param_7 + 0x5ee),*(int *)(param_7 + 0x5f0));
      uVar2 = (ulong)uVar1;
      if ((char)uVar1 != '\0') goto LAB_1110_00d3;
    }
    if (*(char *)(param_7 + 0x5e8) == '\x10') {
      if (*(int *)(param_7 + 0x5ec) != 0) {
        uVar1 = FUN_1110_0000(param_1,param_2,(undefined2)param_3,param_3._2_2_,param_4,param_5,
                              *(undefined2 *)(param_7 + 0x5ea),*(int *)(param_7 + 0x5ec));
        uVar2 = (ulong)uVar1;
        if ((char)uVar1 != '\0') goto LAB_1110_00d3;
      }
    }
    uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    uVar1 = *(uint *)((int)DAT_1610_29f8 + 0x648);
    iVar3 = *(int *)((int)DAT_1610_29f8 + 0x64a);
    if (iVar3 != 0) {
      uVar1 = FUN_1110_0000(param_1,param_2,(undefined2)param_3,param_3._2_2_,param_4,param_5,uVar1,
                            iVar3);
      uVar2 = (ulong)uVar1;
      if ((char)uVar1 != '\0') {
LAB_1110_00d3:
        return (uint)CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
    iVar5 = 1;
    uStack_c = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (0 < *(int *)(iVar3 + 8)) {
      iVar4 = 0x18;
      do {
        iVar3 = *(int *)(iVar3 + iVar4 + 8) * 0x166 + *DAT_1610_0cc8;
        uVar1 = *(uint *)(iVar3 + -0x142);
        iVar3 = *(int *)(iVar3 + -0x140);
        if (iVar3 != 0 || uVar1 != 0) {
          uVar1 = FUN_1548_0068(param_1,param_2,param_3,param_4,param_5,uVar1,iVar3,DAT_1610_29fc);
          uVar2 = (ulong)uVar1;
          if ((char)uVar1 != '\0') goto LAB_1110_00d3;
        }
        iVar4 = iVar4 + 0x18;
        iVar5 = iVar5 + 1;
        uStack_c = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
      } while (iVar5 <= *(int *)(iVar3 + 8));
    }
  }
  return uVar1 & 0xff00;
}


