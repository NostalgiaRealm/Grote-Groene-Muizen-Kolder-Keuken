
/* ==== FUN_004d6db0 @ 004d6db0 ==== 
 * signature: undefined4 __stdcall FUN_004d6db0(short param_1, int param_2, int param_3)
 * body: 004d6db0-004d6f05
 */

undefined4 FUN_004d6db0(short param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar7;
  undefined2 extraout_var_01;
  int iVar8;
  short local_a;
  
  sVar5 = 0;
  piVar4 = *(int **)(*DAT_0051089c + 0x1e + param_1 * 0x16);
  if ((*(int *)(*piVar4 + 0x20) == -1) || (param_3 == 1)) {
    iVar6 = FUN_00495d20(param_2,0x4c6e616d);
    sVar5 = FUN_004142f0(param_2);
    iVar8 = CONCAT22(extraout_var,sVar5);
    if (sVar5 != 0) goto LAB_004d6ef9;
    *(int *)(*piVar4 + 0x20) = iVar6;
    *(byte *)(*piVar4 + 0x26) = *(byte *)(*piVar4 + 0x26) | 4;
  }
  if (((*(byte *)(*piVar4 + 0x26) & 0x40) != 0) &&
     ((*(int *)(*piVar4 + 0x1c) == -1 || (param_3 == 1)))) {
    iVar6 = FUN_00495d20(param_2,0x4c76616c);
    sVar5 = FUN_004142f0(param_2);
    iVar8 = CONCAT22(extraout_var_00,sVar5);
    if (sVar5 != 0) goto LAB_004d6ef9;
    *(int *)(*piVar4 + 0x1c) = iVar6;
    *(byte *)(*piVar4 + 0x26) = *(byte *)(*piVar4 + 0x26) | 4;
  }
  iVar8 = *piVar4;
  local_a = 0;
  iVar6 = *(int *)(iVar8 + 8);
  if (0 < iVar6) {
    do {
      piVar3 = (int *)(*piVar4 + 0x60 + local_a * 0xc);
      iVar2 = local_a * 0xc;
      iVar8 = piVar3[1];
      piVar3 = (int *)*piVar3;
      if (piVar3 != (int *)0x0) {
        if ((*(byte *)(*piVar3 + 0x26) & 0x81) == 0) {
          if ((iVar8 == -1) || (param_3 == 1)) {
            iVar7 = FUN_00495d20(param_2,0x4c736372);
            sVar5 = FUN_004142f0(param_2);
            iVar8 = CONCAT22(extraout_var_01,sVar5);
            if (sVar5 != 0) break;
            iVar8 = *piVar4;
            *(int *)(iVar8 + 100 + iVar2) = iVar7;
            pbVar1 = (byte *)(iVar8 + iVar2 + 0x68);
            *pbVar1 = *pbVar1 | 4;
          }
        }
        else if (iVar8 != -1) {
          FUN_00496060(param_2,iVar8);
          *(undefined4 *)(*piVar4 + 100 + iVar2) = 0xffffffff;
        }
      }
      local_a = local_a + 1;
      iVar8 = (int)local_a;
    } while (iVar8 < iVar6);
  }
LAB_004d6ef9:
  return CONCAT22((short)((uint)iVar8 >> 0x10),sVar5);
}


