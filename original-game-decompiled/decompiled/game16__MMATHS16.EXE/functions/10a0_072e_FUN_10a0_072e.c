
/* ==== FUN_10a0_072e @ 10a0:072e ==== 
 * signature: undefined __stdcall16far FUN_10a0_072e(void)
 * body: 10a0:072e-10a0:076e;10a0:0770-10a0:07da;10a0:07dc-10a0:082d
 */

uint __stdcall16far
FUN_10a0_072e(undefined2 *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  undefined2 local_e [2];
  uint local_a;
  int iStack_8;
  long local_6;
  
  *param_1 = 0;
  puVar4 = (undefined4 *)FUN_1010_0024(&local_6,param_4);
  *param_2 = *puVar4;
  uVar5 = FUN_10a0_082e(param_4,param_5,param_6);
  if ((char)uVar5 == '\0') {
LAB_10a0_0767:
    return uVar5 & 0xff00;
  }
  piVar3 = (int *)*(undefined4 *)&DAT_1610_0cc8;
  iVar6 = *(int *)((int)*(undefined4 *)*param_5 + param_4 * 0x18 + 8) * 0x166 + *piVar3;
  iVar1 = ((int *)piVar3)[1];
  uVar5 = iVar6 - 0x152;
  _local_a = CONCAT22(iVar1,uVar5);
  if (iVar1 != 0 || uVar5 != 0) {
    local_6 = *(long *)(iVar6 + 10);
    uVar5 = 0;
    if (local_6 != 0) {
      *param_1 = *(undefined2 *)(iVar6 + 8);
      uVar8 = (undefined2)((ulong)param_3 >> 0x10);
      if (*param_3 == 0xff) {
        uVar5 = 0xffff;
        pbVar7 = (byte *)param_3;
        do {
          pbVar7 = pbVar7 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pbVar7 != 0);
        uVar5 = ~uVar5 - 1;
      }
      else {
        uVar5 = (uint)*param_3;
      }
      uVar5 = FUN_1088_0462(local_12,unaff_SS,local_e,unaff_SS,(long)(int)uVar5,(byte *)param_3 + 1,
                            uVar8,local_6);
      if ((char)uVar5 != '\0') {
        puVar4 = (undefined4 *)FUN_1010_0000(&local_6,local_e[0],param_4);
        uVar2 = *puVar4;
        *param_2 = uVar2;
        return (uint)CONCAT31((int3)((ulong)uVar2 >> 8),1);
      }
      goto LAB_10a0_0767;
    }
  }
  return uVar5 & 0xff00;
}


